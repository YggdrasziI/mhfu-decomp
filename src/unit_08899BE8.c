/* unit_08899BE8: 0x08899BE8-0x08899D00 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern int memcpy(void *, void *, s32);
extern int memset(void *, s32, s32);
extern void func_0889A614(Unk088B7078_4);
extern int func_088B3778(char *, Unk088B7078_Fn, void *);

void func_08899BE8(Unk09A0B544 *arg0, char *arg1, char *arg2, s32 arg3, u8 arg4, char *arg5, s32 arg6) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x80);
    if (arg1 != 0) {
        memcpy(arg0->unkEE8, arg1, 0x12);
    } else {
        memset(arg0->unkEE8, 0, 0x12);
    }
    arg0->unkEFA = 0x12;
    if (arg2 != 0) {
        memcpy(arg0->unkF00, arg2, 0x42);
    } else {
        memset(arg0->unkF00, 0, 0x42);
    }
    arg0->unkF42 = 0x42;
    if (arg5 != 0) {
        memcpy(arg0->unkF50, arg5, arg6);
    } else {
        memset(arg0->unkF50, 0, 8);
    }
    arg0->unkF48 = arg3;
    arg0->unkF4C = arg4;
    func_088B3778(arg0->unkEE8, func_0889A614, arg0);
    arg0->unk146C = 0;
}
