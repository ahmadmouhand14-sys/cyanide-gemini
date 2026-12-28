//
//  remote_objc.h
//  Thin Objective-C runtime helpers built on pc136_do_remote_call_stable.
//

#ifndef pc136_remote_objc_h
#define pc136_remote_objc_h

#import <stdint.h>
#import <stdbool.h>
#import <stddef.h>
#ifdef __OBJC__
#import "RemoteCall.h"
#endif

#define R_TIMEOUT 5

uint64_t pc136_r_alloc_str(const char *s);
void     pc136_r_free(uint64_t ptr);
uint64_t pc136_r_sel(const char *name);
uint64_t pc136_r_class(const char *name);
uint64_t pc136_r_msg(uint64_t obj, uint64_t sel,
               uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_msg2(uint64_t obj, const char *selName,
                uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_msg_main(uint64_t obj, uint64_t sel,
                    uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_msg2_main(uint64_t obj, const char *selName,
                     uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
void     pc136_r_msg2_main_async(uint64_t obj, const char *selName,
                           uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_msg_main_raw(uint64_t obj, uint64_t sel,
                        const void *a0, size_t a0Size,
                        const void *a1, size_t a1Size,
                        const void *a2, size_t a2Size,
                        const void *a3, size_t a3Size);
uint64_t pc136_r_msg2_main_raw(uint64_t obj, const char *selName,
                         const void *a0, size_t a0Size,
                         const void *a1, size_t a1Size,
                         const void *a2, size_t a2Size,
                         const void *a3, size_t a3Size);
bool     pc136_r_msg2_main_struct_ret(uint64_t obj, const char *selName,
                                void *outBuf, size_t outSize,
                                const void *a0, size_t a0Size,
                                const void *a1, size_t a1Size,
                                const void *a2, size_t a2Size,
                                const void *a3, size_t a3Size);
uint32_t pc136_r_settle_us(uint32_t usec);
uint64_t pc136_r_perform_main(uint64_t obj, uint64_t sel, uint64_t object, bool wait);
uint64_t pc136_r_cfstr(const char *s);
uint64_t pc136_r_nsstr_retained(const char *s);
bool     pc136_r_responds(uint64_t obj, const char *selName);
bool     pc136_r_responds_main(uint64_t obj, const char *selName);
bool     pc136_r_is_objc_ptr(uint64_t ptr);
uint64_t pc136_r_ivar_value(uint64_t obj, const char *ivarName);
uint64_t pc136_r_dlsym_call(int timeout, const char *fnName,
                      uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3,
                      uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

// Copies the UTF-8 bytes of a remote NSString into a local C buffer (NUL
// terminated, truncated to outLen-1). Returns true only if at least one
// byte was copied.
bool     pc136_r_read_nsstring(uint64_t str, char *out, size_t outLen);

#ifdef __OBJC__
uint64_t pc136_r_session_alloc_str(pc136_RemoteCallSession *session, const char *s);
void     pc136_r_session_free(pc136_RemoteCallSession *session, uint64_t ptr);
uint64_t pc136_r_session_sel(pc136_RemoteCallSession *session, const char *name);
uint64_t pc136_r_session_class(pc136_RemoteCallSession *session, const char *name);
uint64_t pc136_r_session_msg(pc136_RemoteCallSession *session, uint64_t obj, uint64_t sel,
                       uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_session_msg2(pc136_RemoteCallSession *session, uint64_t obj, const char *selName,
                        uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_session_msg_main(pc136_RemoteCallSession *session, uint64_t obj, uint64_t sel,
                            uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_session_msg2_main(pc136_RemoteCallSession *session, uint64_t obj, const char *selName,
                             uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
void     pc136_r_session_msg2_main_async(pc136_RemoteCallSession *session, uint64_t obj, const char *selName,
                                   uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3);
uint64_t pc136_r_session_msg_main_raw(pc136_RemoteCallSession *session, uint64_t obj, uint64_t sel,
                                const void *a0, size_t a0Size,
                                const void *a1, size_t a1Size,
                                const void *a2, size_t a2Size,
                                const void *a3, size_t a3Size);
uint64_t pc136_r_session_msg2_main_raw(pc136_RemoteCallSession *session, uint64_t obj, const char *selName,
                                 const void *a0, size_t a0Size,
                                 const void *a1, size_t a1Size,
                                 const void *a2, size_t a2Size,
                                 const void *a3, size_t a3Size);
bool     pc136_r_session_msg2_main_struct_ret(pc136_RemoteCallSession *session, uint64_t obj, const char *selName,
                                        void *outBuf, size_t outSize,
                                        const void *a0, size_t a0Size,
                                        const void *a1, size_t a1Size,
                                        const void *a2, size_t a2Size,
                                        const void *a3, size_t a3Size);
uint64_t pc136_r_session_perform_main(pc136_RemoteCallSession *session, uint64_t obj, uint64_t sel, uint64_t object, bool wait);
uint64_t pc136_r_session_cfstr(pc136_RemoteCallSession *session, const char *s);
uint64_t pc136_r_session_nsstr_retained(pc136_RemoteCallSession *session, const char *s);
bool     pc136_r_session_responds(pc136_RemoteCallSession *session, uint64_t obj, const char *selName);
bool     pc136_r_session_responds_main(pc136_RemoteCallSession *session, uint64_t obj, const char *selName);
uint64_t pc136_r_session_ivar_value(pc136_RemoteCallSession *session, uint64_t obj, const char *ivarName);
uint64_t pc136_r_session_dlsym_call(pc136_RemoteCallSession *session, int timeout, const char *fnName,
                              uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3,
                              uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
#endif

#endif
