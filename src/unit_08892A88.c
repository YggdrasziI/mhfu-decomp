/* unit_08892A88: 0x08892A88-0x08892E7C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_text.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u32 unk10;
    u32 unk14;
} Tex;

extern Unk09A0B540 *D_09A0B540;
extern Unk08A62C40 *D_08A62C40;
extern u8 D_08931BFC[];
extern s32 func_08898898(Unk09A0B540 *, s32);
extern u8 func_08859848(Unk08A62C40 *, s32, s32, s32, s32, Tex *);
extern u32 *func_088597FC(Unk08A62C40 *);
extern s32 func_0885981C(Unk08A62C40 *, u32);
extern int func_088596C8(Unk08A62C40 *, u32 *, s32, s32);
extern void func_0885980C(Unk08A62C40 *, u32 *);

void func_08892A88(Unk08A631A8 *arg0, Unk08A631A8_22B18 *arg1, u8 arg2, s32 arg3) {
    Tex tex;
    u32 *p;
    u32 hi;
    u8 *t;
    u8 t0, t1, t2, t3;
    u32 col;

    func_08859848(D_08A62C40, func_08898898(D_09A0B540, 0), 1, 0, 0, &tex);
    p = func_088597FC(D_08A62C40);
    p[0] = 0x23000000;
    p[1] = 0xDE000000;
    p[2] = 0x21000001;
    p[3] = 0xDF000032;
    p[4] = 0x22000001;
    p[5] = 0xDBFF0003;
    p[6] = 0xC9000100;
    p[7] = 0xC0000000;
    p[8] = 0xC7000101;
    p[9] = 0xC6000101;
    p[10] = 0xC2000001;
    p[11] = tex.unk4 | 0xC3000000;
    p[12] = (tex.unk0 & 0xFFFFFF) | 0xA0000000;
    p[13] = ((tex.unk0 & 0xFF000000) >> 8) | 0xA8000000 | tex.unk8;
    hi = (func_0885981C(D_08A62C40, tex.unkA) << 8) | 0xB8000000;
    p[14] = hi | func_0885981C(D_08A62C40, tex.unk8);
    p[15] = tex.unk10 | 0xC500FF00;
    p[16] = (tex.unkC & 0xFFFFFF) | 0xB0000000;
    p[17] = ((tex.unkC & 0xFF000000) >> 8) | 0xB1000000;
    p[18] = (tex.unk14 >> 3) | 0xC4000000;
    p[19] = 0xCB000000;
    p[20] = 0x10000000;
    p[21] = 0x08000000;
    func_088596C8(D_08A62C40, p, 0x16, arg3);
    func_0885980C(D_08A62C40, p + 22);

    if (arg2 <= 0) {
        return;
    }
    for (; arg2 > 0; arg2--, arg1++) {
        t = &D_08931BFC[arg1->unk6 * 4];
        t0 = t[0];
        t1 = t[1];
        t2 = t[2];
        t3 = t[3];
        if ((u32)(arg1->unk6 - 10) < 2) {
            if (arg1->unk7 >= 0x30) {
                arg1->unk7 = 0;
            }
            if (arg1->unk7 < 0) {
                col = arg0->unk164;
            } else {
                col = (u32)arg0->unk168[arg1->unk7];
            }
            col |= 0xFF000000;
        } else {
            col = -1;
        }
        p = func_088597FC(D_08A62C40);
        p[0] = (t1 << 16) | t0;
        p[1] = col;
        p[2] = (arg1->unk2 << 16) | (u16)arg1->unk0;
        p[3] = arg0->unk12A;
        p[4] = ((t1 + t3) << 16) | (t0 + t2);
        p[5] = col;
        p[6] = ((arg1->unk2 + arg1->unk4) << 16) | (u16)(arg1->unk0 + arg1->unk4);
        p[7] = arg0->unk12A;
        p[8] = (((u32)p & 0xFF000000) >> 8) | 0x10000000;
        p[9] = ((u32)p & 0xFFFFFF) | 0x01000000;
        p[10] = 0x1E000001;
        p[11] = 0x50000001;
        p[12] = 0x1280011E;
        p[13] = 0x04060002;
        p[14] = 0x10000000;
        p[15] = 0x08000000;
        func_088596C8(D_08A62C40, p + 8, 8, arg3);
        func_0885980C(D_08A62C40, p + 16);
    }
}
