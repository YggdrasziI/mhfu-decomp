/* unit_08844390: 0x08844390-0x088443EC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern u8 func_088443EC(char *, UnkObj_A *);

void func_08844390(char *arg0, UnkObj_A *arg1) {
    if ((func_088443EC(arg0, arg1) & 0xFF) && (*(u8 *)(arg0 + 0x52D) == 0) && (*(u8 *)(arg0 + 0x5DD) == 0) && (*(u8 *)(arg0 + 0x5DB) == 0)) {
        *(s8 *)(arg0 + 0x577) = 0x1A;
    }
}
