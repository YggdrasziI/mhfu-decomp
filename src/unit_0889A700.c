/* unit_0889A700: 0x0889A700-0x0889A828 (ULES01213)
 *
 * Bounds (hypothesis): 1 function. func_0889A700: takes a 0x14-byte record
 * by value.
 */
#include "unk_net.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 unk0;
    s32 unk4;
    char *unk8;
    s8 unkC;
    u8 padD[3];
    u16 unk10;
} Arg_0889A700;

typedef struct {
    u8 pad[0x5D];
    u8 unk5D;
    u8 pad2[0x64 - 0x5E];
} Buf_0889A700;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern void func_0889D244(Unk09A0B544 *, u8);
extern s32 func_088B3A3C(Buf_0889A700 *);
extern void func_0889D318(Unk09A0B544 *, Buf_0889A700 *);
extern void func_0889D008(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A700(Arg_0889A700 arg) {
    Unk09A0B544 *p;
    Buf_0889A700 buf;

    p = (Unk09A0B544 *)arg.unk8;
    p->unk12C0 &= ~0x100;
    p->unk1AF4 = arg.unkC == 0;
    p->unk1AF8 = arg.unk10;
    if (p->unk1AF8 == 0x8006 || p->unk1AF8 == 0x8031) {
        p->unk1AF8 = 0x8014;
    }
    if (p->unk1AF8 == 0x8007) {
        p->unk1AF8 = 0x8001;
    }
    if (p->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)p, 3);
        func_0889D244((Unk09A0B544 *)p, 0);
        func_088B3A3C(&buf);
        func_0889D318((Unk09A0B544 *)p, &buf);
        func_0889D008((Unk09A0B544 *)p, buf.unk5D);
        func_0889D6EC((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    } else if (p->unk1AF8 == 0x8014) {
        p->unk12C4 &= ~0x200;
    }
}
