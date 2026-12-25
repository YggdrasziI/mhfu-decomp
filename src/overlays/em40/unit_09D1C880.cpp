/* unit_09D1C880: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C880_em40.
 * Same code as func_09D2EB80_em01 (src/overlays/em01/unit_09D2EB80.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1C880_em40 (em01.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v;
} Key;

extern "C" {
extern Key *D_09D387C0_em40[];
extern void func_09AC8CF8(UnkObj_A *o, char *ang);
void func_09D1C880_em40(Unk089BB798 *p, s32 idx);
}

void func_09D1C880_em40(Unk089BB798 *p, s32 idx) {
    Key *k;
    Unk089BB798_790 *s;
    f32 t;
    f32 v;
    s32 i;

    s = &p->unk790;
    k = D_09D387C0_em40[idx];
    if (k == 0) {
        return;
    }
    if (p->unk80.unk10[0].unk2E != 0) {
        return;
    }
    t = p->unk80.unk10[0].unk0;
    if (0.0f == t || 1.0f == t) {
        p->unk244 = k[0].v;
    } else {
        i = 1;
        do {
            v = k[i].t;
            if (t > v && !(0.0f == v)) {
                i++;
                continue;
            }
            if (0.0f == v) {
                break;
            }
            p->unk244 = (k[i].v - k[i - 1].v) / ((v - k[i - 1].t) / p->unk80.unk10[0].unk4);
            i = 0;
        } while (i != 0);
    }
    s->unk30 = 0;
    s->unk34 = p->unk1F4;
    s->unk38 = 0;
    func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk30);
}
