//
//  Thread.h
//  Cyanide
//
//  Created by seo on 4/4/26.
//

#import <stdbool.h>
#import <stdint.h>

#import "RemoteCall.h"

bool pc136_inject_guard_exception(uint64_t thread, uint64_t code);
void pc136_clear_guard_exception(uint64_t thread);
bool pc136_thread_get_state_wrapper(mach_port_t machThread, pc136_arm_thread_state64_internal *outState);
bool pc136_thread_set_state_wrapper(mach_port_t machThread, uint64_t threadAddr, pc136_arm_thread_state64_internal *state);
bool pc136_thread_resume_wrapper(mach_port_t machThread);
void pc136_thread_set_pac_keys(uint64_t threadAddr, uint64_t keyA, uint64_t keyB);
