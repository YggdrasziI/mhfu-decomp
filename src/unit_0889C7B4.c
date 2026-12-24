/* unit_0889C7B4: 0x0889C7B4-0x0889C81C (ULES01213) */

#include "unk_net.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern s32 func_088B3A3C(void *);
extern void func_0889C66C(Unk09A0B544 *, s32, u8 *, s32, u8 *, u8 *, u8 *);
extern void func_0889C524(Unk09A0B544 *, s32, u8 *, s32, u8 *, u8 *);

void func_0889C7B4(Unk09A0B544 *arg0) {
    u8 tmp[0xC8];
    u8 buf[0x64];

    func_088B3A3C(buf);
    func_0889C66C(arg0, arg0->unkEE1, (u8 *)arg0->unk25C, 0xC8, (u8 *)arg0->unk25C, tmp, buf);
    func_0889C524(arg0, arg0->unkEE1 - 1, (u8 *)&arg0->unk25C[1], 0xC8, (u8 *)&arg0->unk25C[1], tmp);
}
