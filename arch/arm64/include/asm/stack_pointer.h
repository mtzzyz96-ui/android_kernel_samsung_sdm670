#ifndef __ASM_STACK_POINTER_H
#define __ASM_STACK_POINTER_H

#ifdef __clang__
#define current_stack_pointer ({ \
    unsigned long __sp; \
    __asm__ __volatile__("mov %0, sp" : "=r" (__sp)); \
    __sp; \
})
#else
register unsigned long current_stack_pointer asm ("sp");
#endif

#endif /* __ASM_STACK_POINTER_H */
