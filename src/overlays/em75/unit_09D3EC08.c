/* unit_09D3EC08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3EC08_em75.
 * Owns the jump table at 0x09D62E60 (9 words, then one word of padding).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);

static inline s32 is_flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) ? 1 : 0;
}

void func_09D3EC08_em75(Unk09AC46B0 *p, s32 kind) {
    s32 n;
    u8 *idx;
    s32 i;
    UnkObj_A_50_8 *e;
    Unk089BB69C_790 *sub;
    Unk089BB69C_790 *q;

    n = (u8)func_08862748(p->unk50.unk0, kind);
    idx = func_08862768(p->unk50.unk0, kind, 0);
    sub = (Unk089BB69C_790 *)p->unk790;
    for (i = 0; i < n; i++, idx++) {
        e = &p->unk50.unk8[*idx];
        e->unk0[3] = p->unk230;
        switch (kind) {
        case 0:
            if (!(p->unk2B8 & 1)) e->unk0[3] = 0;
            break;
        case 1:
            if (p->unk2B8 & 1) e->unk0[3] = 0;
            break;
        case 2:
        case 8:
            switch (i) {
            case 0:
                if (is_flag20(p) == 0 && (s8)sub->unk9 == 0) e->unk0[3] = 0;
                break;
            case 1:
                if ((u8)func_09AD7708((UnkObj_A *)p, 3) == 1 || (is_flag20(p) == 0 && (s8)sub->unk9 == 0)) {
                    e->unk0[3] = 0;
                }
                break;
            }
            break;
        case 7:
            switch (i) {
            case 0:
                if (p->unk57C[0].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 2:
                if (p->unk57C[2].unk6 > 0) e->unk0[3] = 0;
                break;
            case 3:
                if (p->unk57C[2].unk6 <= 0) e->unk0[3] = 0;
                break;
            case 4:
                if (p->unk57C[6].unk6 > 0) e->unk0[3] = 0;
                break;
            case 5:
                if (p->unk57C[6].unk6 <= 0) e->unk0[3] = 0;
                break;
            case 6:
                if (p->unk57C[0].unk6 >= 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 2:
                if (!(p->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            case 3:
                if ((u8)func_09AD7708((UnkObj_A *)p, 3) == 1) e->unk0[3] = 0;
                break;
            case 4:
                if ((u8)func_09AD7708((UnkObj_A *)p, 3) == 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 0:
                if (is_flag20(p) == 1) e->unk0[3] = 0;
                break;
            case 1:
                if (is_flag20(p) == 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 6:
            switch (i) {
            case 1:
                if (p->unk57C[0].unk6 >= 2) {
                    e->unk0[3] = 0;
                    break;
                }
                /* fall through */
            case 0:
                q = (Unk089BB69C_790 *)p->unk790;
                if (is_flag20(p) == 1) {
                    if ((s8)q->unk8 < 30) *(s8 *)&q->unk8 += 1;
                } else {
                    if ((s8)q->unk8 > 0) *(s8 *)&q->unk8 -= 1;
                }
                e->unk0[3] = (u16)(255.0f * ((s8)q->unk8 / 30.0f));
                break;
            }
            break;
        }
    }
}
