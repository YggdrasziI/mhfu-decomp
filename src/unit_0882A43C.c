/* unit_0882A43C: 0x0882A43C-0x0882A660 (ULES01213)
 *
 * Bounds (hypothesis): 1 small state machine drawing a square and a diamond.
 *
 * The globals read in states 0 and 1 are declared const: it lets their loads
 * move above the byte stores, as in the original.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern const s16 D_089386FC;
extern const s16 D_089386FE;
extern s16 D_08938700;
extern const s16 D_08938702;
extern const s16 D_08938704;
extern s16 D_08938706;

extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32);
extern void func_0882CC9C(Unk089CBBEC *, s16 *, u8, u8, u8, s32);

void func_0882A43C(Unk089CBBEC *arg0, Unk089CBBEC_112A *o) {
    s16 pts[8];
    u16 w;

    switch (o->unk0) {
    case 0:
        if (o->unk8 <= 0) {
            o->unk0++;
            o->unk9 = D_089386FC;
            o->unkA = D_089386FE;
            o->unkB = D_08938702;
        } else {
            o->unk8--;
        }
        break;
    case 1:
        o->unk0++;
        o->unk8 = D_08938704;
        o->unkB += D_08938702;
        pts[0] = o->unk4 - (o->unkB >> 1);
        pts[1] = o->unk6;
        pts[2] = o->unk4;
        pts[3] = o->unk6 - (o->unkB >> 1);
        pts[4] = o->unk4;
        pts[5] = o->unk6 + (o->unkB >> 1);
        pts[6] = o->unk4 + (o->unkB >> 1);
        pts[7] = o->unk6;
        func_0882CC9C(arg0, pts, 0xF0, 0xF0, 0x80, 0x7F);
        break;
    case 2:
        if (o->unkA - D_08938700 <= 0) {
            o->unk0++;
        } else {
            o->unkA -= D_08938700;
            w = o->unk9;
            func_0882C11C(arg0, o->unk4 - (w >> 1), o->unk6 - (w >> 1), (s16)w, w,
                          0xF0, 0xF0, 0x80, o->unkA, 0x81);
            pts[0] = o->unk4 - (o->unkB >> 1);
            pts[1] = o->unk6;
            pts[2] = o->unk4;
            pts[3] = o->unk6 - (o->unkB >> 1);
            pts[4] = o->unk4;
            pts[5] = o->unk6 + (o->unkB >> 1);
            pts[6] = o->unk4 + (o->unkB >> 1);
            pts[7] = o->unk6;
            func_0882CC9C(arg0, pts, 0xF0, 0xF0, 0x80, 0x7F);
            if (o->unkB > D_08938706) {
                o->unkB -= D_08938706;
            }
        }
        break;
    case 3:
        o->unk0++;
        o->unk2 = 0;
        break;
    }
}
