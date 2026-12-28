//
//  Exception.h
//  Cyanide
//
//  Created by seo on 4/4/26.
//

#import <mach/mach.h>
#import "RemoteCall.h"

// from pe_main.js
typedef struct {
    mach_msg_header_t       Head;
    uint64_t                NDR;
    uint32_t                exception;
    uint32_t                codeCnt;
    uint64_t                codeFirst;
    uint64_t                codeSecond;
    uint32_t                flavor;
    uint32_t                old_stateCnt;
    pc136_arm_thread_state64_internal    threadState;
    uint64_t                padding[2];
} pc136_ExceptionMessage;

typedef struct {
    mach_msg_header_t   Head;
    uint64_t            NDR;
    uint32_t            RetCode;
    uint32_t            flavor;
    uint32_t            new_stateCnt;
    pc136_arm_thread_state64_internal threadState;
} __attribute__((packed)) pc136_ExceptionReply;

mach_port_t pc136_create_exception_port(void);
void pc136_destroy_exception_port(mach_port_t exceptionPort);
bool pc136_wait_exception(mach_port_t exceptionPort, pc136_ExceptionMessage *excBuffer, int timeout, bool debug);
void pc136_reply_with_state(pc136_ExceptionMessage *exc, pc136_arm_thread_state64_internal *state);
