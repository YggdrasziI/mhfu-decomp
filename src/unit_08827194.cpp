/* unit_08827194: 0x08827194-0x0882747C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_classes.h"
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C54 *D_08A62C54;
extern "C" bool func_0882747C(Unk089CBBEC *, UnkObj_A *, Unk089CBBEC_684 *, Unk088CE05C *);
extern "C" s8 func_0885CF9C(Unk08A62C54 *, Unk089CC438_4C0 *, u8);
extern "C" s32 func_0885D1D4(Unk08A62C54 *, Unk088CE05C *, u8);
extern "C" u8 func_088D6AC8(UnkObj_A *, s32);

extern "C" bool func_08827194(Unk089CBBEC *arg0, Unk088CE05C *arg1, Unk089CBBEC_684 *r, Unk088CE05C *arg3) {
    Unk089CBBEC_684 *e;
    s32 n;
    u32 i;

    if (r->unk3 == 1) {
        return func_0882747C(arg0, arg1, r, arg3);
    }
    r->unk4.unk0[0] = func_0885CF9C(D_08A62C54, &arg1->unk4E8, r->unk3);
    r->unk4.unk0[1] = func_0885CF9C(D_08A62C54, &arg1->unk4F4[1], r->unk3);
    r->unk4.unk0[2] = func_0885D1D4(D_08A62C54, arg1, r->unk3);
    r->unk4.unk0[3] = func_0885CF9C(D_08A62C54, &arg1->unk4F4[3], r->unk3);
    r->unk4.unk0[4] = func_0885CF9C(D_08A62C54, &arg1->unk4F4[4], r->unk3);
    r->unk4.unk0[5] = func_0885CF9C(D_08A62C54, &arg1->unk4F4[0], r->unk3);
    if ((r->unk4.unk0[0] | r->unk4.unk0[1] | r->unk4.unk0[2] | r->unk4.unk0[3] | r->unk4.unk0[4] | r->unk4.unk0[5]) == 0) {
        return 0;
    }
    r->unk2 = 0x80;
    r->unkA = r->unk4.unk0[0] + r->unk4.unk0[1] + r->unk4.unk0[2] + r->unk4.unk0[3] + r->unk4.unk0[4] + r->unk4.unk0[5];
    r->unk0 = 0;
    if (func_088D6AC8(arg1, r->unk3) != 0) {
        r->unk2 |= 1;
        r->unk0 += 0x8000;
        r->unkB.unk0[0] = r->unkB.unk0[1] = r->unkB.unk0[2] = r->unkB.unk0[3] = r->unkB.unk0[4] = r->unkB.unk0[5] = r->unkB.unk0[6] = 3;
    } else {
        r->unkB.unk0[0] = r->unkB.unk0[1] = r->unkB.unk0[2] = r->unkB.unk0[3] = r->unkB.unk0[4] = r->unkB.unk0[5] = r->unkB.unk0[6] = 0;
    }
    if (r->unkA >= 0) {
        r->unk0 += (u16)((r->unkA << 7) + 0x4000);
    } else {
        r->unk0 += (u16)(-r->unkA << 7);
    }
    r->unk0 += r->unk3;
    if (arg3 != 0) {
        e = arg0->unkA50;
        n = 0x36;
        do {
            if (e->unk2 == 0) {
                break;
            }
            if (r->unk3 == e->unk3) {
                for (i = 0; i < 6; i++) {
                    if (r->unk4.unk0[i] > e->unk4.unk0[i]) {
                        r->unkB.unk0[i] = 4;
                    } else if (e->unk4.unk0[i] > r->unk4.unk0[i]) {
                        r->unkB.unk0[i] = 2;
                    }
                }
                return 1;
            }
            e++;
        } while (--n != 0);
        for (i = 0; i < 6; i++) {
            if (r->unk4.unk0[i] > 0) {
                r->unkB.unk0[i] = 4;
            } else if (r->unk4.unk0[i] < 0) {
                r->unkB.unk0[i] = 2;
            }
        }
    }
    return 1;
}
