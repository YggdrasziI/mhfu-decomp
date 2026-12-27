/* unit_09C1ADC0: 0x09C1ADC0-0x09C1AE10, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1ADC0_demo_sub.
 */
#include "unk_demo.h"

/* func_09C1ADC0_demo_sub: destructor-shaped function: clears D_09C1C0C8_demo_sub,
 * frees the object when the flag is positive, returns it. */

typedef short s16;
typedef int s32;

extern Unk09C1C0C8 *D_09C1C0C8_demo_sub;
extern void func_0890BFA4(void *p);

void *func_09C1ADC0_demo_sub(void *p, s16 f) {
    if (p != 0) {
        if (p != 0) {
            D_09C1C0C8_demo_sub = 0;
        }
        if (f > 0) {
            func_0890BFA4(p);
        }
    }
    return p;
}
