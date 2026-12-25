/* unit_09C19838: 0x09C19838-0x09C19B10, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19838_demo_sub.
 */
#include "unk_demo.h"
#include "unk_heap.h"
#include "unk_draw.h"

/* func_09C19838_demo_sub (demo_sub.ovl, ULES01213)
 *
 * Builds two GE display-list packets in the list of D_08A62C40: a 22-word
 * texture packet from func_08859848 (texture 3 of resource 6, base offset
 * unk8 * 0x90 + 0x280) and a 6-vertex sprite packet, each submitted on layer 2
 * then closed with func_0885980C. arg0 is unused (callers pass one argument).
 * The offset must be computed just before p[10] for the load order.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u32 unk10;
    u32 unk14;
} Tex;

extern Unk08A62C40 *D_08A62C40;
extern Unk09A0B540 *D_09A0B540;
extern u32 *func_088597FC(Unk08A62C40 *);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern u8 func_08859848(Unk08A62C40 *, s32, s32, s32, s32, Tex *);
extern s32 func_0885981C(Unk08A62C40 *, u32);
extern int func_088596C8(Unk08A62C40 *, u32 *, s32, s32);
extern void func_0885980C(Unk08A62C40 *, u32 *);

void func_09C19838_demo_sub(Unk09C1B720 *arg0) {
    Tex tex;
    u32 *p;
    u32 off;
    u32 hi;

    func_08859848(D_08A62C40, func_08898898(D_09A0B540, 6), 3, 0, 0, &tex);
    p = func_088597FC(D_08A62C40);
    p[0] = 0x23000000;
    p[1] = 0xDE000000;
    p[2] = 0x21000001;
    p[3] = 0xDF000032;
    p[4] = 0x22000000;
    p[5] = 0xDBFF0003;
    p[6] = 0xC9000100;
    p[7] = 0xC0000000;
    p[8] = 0xC7000000;
    p[9] = 0xC6000000;
    off = tex.unk8 * 0x90 + 0x280;
    p[10] = 0xC2000001;
    p[11] = tex.unk4 | 0xC3000000;
    p[12] = ((tex.unk0 + off) & 0xFFFFFF) | 0xA0000000;
    p[13] = tex.unk8 | ((((tex.unk0 + off) & 0xFF000000) >> 8) | 0xA8000000);
    hi = (func_0885981C(D_08A62C40, 8) << 8) | 0xB8000000;
    p[14] = hi | func_0885981C(D_08A62C40, 16);
    p[15] = tex.unk10 | 0xC500FF00;
    p[16] = (tex.unkC & 0xFFFFFF) | 0xB0000000;
    p[17] = ((tex.unkC & 0xFF000000) >> 8) | 0xB1000000;
    p[18] = 0xC4000020;
    p[19] = 0xCB000000;
    p[20] = 0x10000000;
    p[21] = 0x08000000;
    func_088596C8(D_08A62C40, p, 0x16, 2);
    func_0885980C(D_08A62C40, p + 0x16);

    p = func_088597FC(D_08A62C40);
    p[0] = 0;
    p[1] = 0xFFFF;
    p[2] = 0x28;
    p[3] = 0x801E0;
    p[4] = 0x1E0FFFF;
    p[5] = 0x30;
    p[6] = (((u32)p & 0xFF000000) >> 8) | 0x10000000;
    p[7] = ((u32)p & 0xFFFFFF) | 0x01000000;
    p[8] = 0x1E000001;
    p[9] = 0x50000001;
    p[10] = 0x12800116;
    p[11] = 0x04060002;
    p[12] = 0x10000000;
    p[13] = 0x08000000;
    func_088596C8(D_08A62C40, p + 6, 8, 2);
    func_0885980C(D_08A62C40, p + 14);
}
