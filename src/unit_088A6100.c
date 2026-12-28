/* unit_088A6100: 0x088A6100-0x088A658C (ULES01213)
 *
 * Bounds (hypothesis): 1 function after func_088A6088 (now in C)
 * and before unit_088A658C. The record type switch
 * (cases 0-12) uses a jump table, the original's jtbl_08931F68.
 */

#include "unk_sound.h"
#include "unk_msg.h"

typedef struct {
    u32 flags;
    s32 unk4;
    s32 v8;
    s32 vC;
    s32 v10;
    s32 v14;
    s32 v18;
    s32 v1C;
    s32 v20;
    s32 v24;
    s32 v28;
    s32 v2C;
    s32 v30;
    s32 v34;
    s32 v38;
} Ovr;

extern Unk088A6088_0 *func_088A6040(s32, u32);
extern s32 func_088A6088(Unk088A6088_0 *, Unk088A6088_1 *, s32);
extern s32 func_088A678C(Unk088A6088_1 *);
extern s32 func_088A6780(Unk088A6088_1 *);

s32 func_088A6100(u16 arg0, u16 arg1, Ovr *arg2) {
    Unk088A6088_1 b = { 0 };
    Unk088A6088_0 *rec;
    s32 ret;
    s32 t;
    u32 mask;
    u32 bit;
    s8 mode;

    ret = 0;
    for (;;) {
        rec = func_088A6040(arg0, arg1);
        if (rec == 0) {
            return 0;
        }
        b.unk0 = rec->unk4;
        b.unk4 = arg0;
        b.unk5 = rec->unk7;
        b.unk8 = rec->unkC;
        b.unkA = rec->unkD;
        b.unkC = rec->unkE;
        b.unk3 = rec->unk9;
        b.unk6 = rec->unkA;
        b.unk7 = rec->unkB;
        b.unk14 = rec->unk10;
        b.unk2 = rec->unk8;
        b.unk10 = rec->unk14;
        b.unk11 = rec->unk18;
        b.unk5 += arg2->v8;
        b.unk6 += arg2->vC;
        b.unk7 += arg2->v10;
        b.unk3 += arg2->v1C;
        b.unk8 += arg2->v20;
        b.unkA += arg2->v24;
        b.unkC += arg2->v28;
        b.unk14 += arg2->v14;
        b.unk10 += arg2->v18;
        b.unk13 += arg2->v30;
        b.unk2 |= arg2->v34;
        t = b.unk11 + arg2->v38;
        if (t < 0) {
            b.unk11 = 0;
        } else if (t > 0xFF) {
            b.unk11 = 0xFF;
        } else {
            b.unk11 = t;
        }
        mode = (arg2->flags & 0x80000000) != 0;
        mask = arg2->flags & 0x7FFFFFFF;
        bit = 1;
        if (mask != 0) do {
            switch (mask & bit) {
            case 2:
                b.unk5 = (mode == 1) ? arg2->v8 : b.unk5;
                break;
            case 4:
                b.unk6 = (mode == 1) ? arg2->vC : b.unk6;
                break;
            case 8:
                b.unk7 = (mode == 1) ? arg2->v10 : b.unk7;
                break;
            case 0x40:
                b.unk3 = (mode == 1) ? arg2->v1C : b.unk3;
                break;
            case 0x80:
                b.unk8 = (mode == 1) ? arg2->v20 : b.unk8;
                break;
            case 0x100:
                b.unkA = (mode == 1) ? arg2->v24 : b.unkA;
                break;
            case 0x200:
                b.unkC = (mode == 1) ? arg2->v28 : b.unkC;
                break;
            case 0x10:
                b.unk14 = (mode == 1) ? arg2->v14 : b.unk14;
                break;
            case 0x20:
                b.unk10 = (mode == 1) ? arg2->v18 : b.unk10;
                break;
            case 0x800:
                b.unk13 = (mode == 1) ? arg2->v30 : b.unk13;
                break;
            case 0x1000:
                b.unk2 = (mode == 1) ? arg2->v34 : b.unk2;
                break;
            case 0x2000:
                if (mode == 1) {
                    t = arg2->v38;
                }
                if (t < 0) {
                    b.unk11 = 0;
                } else if (t > 0xFF) {
                    b.unk11 = 0xFF;
                } else {
                    b.unk11 = t;
                }
                break;
            }
            mask &= ~bit;
            bit <<= 1;
        } while (mask != 0);
        switch (rec->unk0) {
        case 1:
            ret = func_088A6088(rec, &b, rec->unk6 + arg2->unk4);
            break;
        case 2:
            ret = func_088A678C(&b);
            break;
        case 3:
            ret = func_088A6780(&b);
            break;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
            break;
        }
        if (rec->unk16 == 0xFFFF) {
            break;
        }
        if (rec->unk16 == arg1) {
            break;
        }
        arg1 = rec->unk16;
    }
    return ret;
}
