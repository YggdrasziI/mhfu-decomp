/* unit_09D1DE08: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DE08_em59.
 */
#include "unk_objects.h"

/* func_09D1DE08_em59: monster state init: clears three flag bits, sets up the
 * slot from func_0887276C / func_088727CC, the block at +0x790 and the
 * +0x300 / +0x638 flags from bit 1 of func_09AD7708. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern char *D_08A62C7C;

extern u8 func_0887276C(char *, u8);
extern void func_088727CC(char *arg0, UnkObj_A *arg1);
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);
extern void func_09AD3108(UnkObj_A *p, s32 bit);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(UnkObj_A *o, s16 a1);
extern void func_09D1D8A8_em59(UnkObj_A *arg0);

void func_09D1DE08_em59(UnkObj_A *p) {
    char *q = p->unk790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    func_09AC8EE0(p, 1, 0, 0);
    p->unk280 = 0;
    if ((u8)func_0887276C(D_08A62C7C, p->unk1E8) == 0xFF) {
        r = func_09AC9020(p, 0);
        p->unk2E4 = r;
        p->unk41E = r;
    } else {
        func_088727CC(D_08A62C7C, p);
    }
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    *(s16 *)((char *)p + 0x76A) = 0x4000;
    *(s32 *)(q + 0x40) = 0x100;
    *(s32 *)(q + 0x44) = 0x200;
    *(s32 *)(q + 0x48) = 0x100;
    *(s32 *)(q + 0x18) = 0x2000;
    func_09D1D8A8_em59(p);
    *(u8 *)(q + 0x8) = 0;
    *(u8 *)(q + 0x9) = 0;
    *(s32 *)(q + 0x14) = 0;
    *(u16 *)(q + 0x5C) = 0xFFFF;
    *(s16 *)(q + 0x5E) = 900;
    *(u8 *)(q + 0x13) = 2;
    if ((u8)func_09AD7708(p, 1) == 0) {
        *(u8 *)((char *)p + 0x300) = 1;
        *(s32 *)((char *)p + 0x638) &= ~0x4000;
    } else {
        *(u8 *)((char *)p + 0x300) = 0;
        *(s32 *)((char *)p + 0x638) |= 0x4000;
        p->unk2B8 |= 1;
        *(u8 *)((char *)p + 0x579) = 1;
    }
}
