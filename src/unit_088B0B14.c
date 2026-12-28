/* unit_088B0B14: 0x088B0B14-0x088B0C3C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B0A58 and unit_088B0C3C.
 *
 * Starts a session with the settings arg0 (0x16 bytes, then 0xA4 bytes at
 * +0x18), kept twice (D_09A1FDE0.unk410.unk8 / D_09A1FDE0.unk410.unk20 and D_09A28884 /
 * D_09A2889C) with the console address (D_09A1FDE0.unk410, D_09A2887C). The
 * state D_09A1FDE0 goes from 0 to 1 (timer started, func_088AAED0 with
 * 10000, func_088AFC28) or from 2 to 3 (func_088B7A5C). Returns 0.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_09A2851C[];
extern Unk09A1FDE0 D_09A1FDE0;
extern u8 D_09A2887C[];
extern Unk09A291BC D_09A28884;
extern Unk09A2889C D_09A2889C;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern s32 func_088B0554(u8 *);
extern s32 func_088AAED0(Unk088AAED0_0 *);
extern void func_088AFC28(void);
extern void func_088B7A5C(void);

s32 func_088B0B14(char *arg0) {
    Unk088AAED0_0 t;

    memset(D_09A2851C, 0, 0x1C740);
    func_088B0554((u8 *) &D_09A1FDE0.unk410);
    memcpy(&D_09A1FDE0.unk410.unk8, arg0, 0x16);
    memcpy(&D_09A1FDE0.unk410.unk20, arg0 + 0x18, 0xA4);
    switch (D_09A1FDE0.unk0) {
    case 0:
        D_09A1FDE0.unk0 = 1;
        t.unk12 = 10000;
        D_09A1FDE0.unk4F0 = func_088AAED0(&t);
        func_088AFC28();
        D_09A1FDE0.unk408 = 60;
        break;
    case 1:
    case 3:
        break;
    case 2:
        D_09A1FDE0.unk0 = 3;
        func_088B7A5C();
        break;
    }
    D_09A1FDE0.unk4E8 = 1;
    func_088B0554(D_09A2887C);
    memcpy(&D_09A28884, arg0, 0x16);
    memcpy(&D_09A2889C, arg0 + 0x18, 0xA4);
    return 0;
}
