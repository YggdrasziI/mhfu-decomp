/* unit_09D22450: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22450_em82.
 * Same code as func_09D22238_em20 (src/overlays/em20/unit_09D22238.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22450_em82 (em20.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v;
} Key;

extern "C" {
extern Key *D_09D32428_em82[];
extern void func_09AC8CF8(UnkObj_A *o, char *ang);
void func_09D22450_em82(Unk089BB5A0 *p, s32 idx);
}

void func_09D22450_em82(Unk089BB5A0 *p, s32 idx) {
    Key *k;
    Unk089BB5A0_790 *s;
    f32 t;
    f32 v;
    s32 i;

    s = &p->unk790;
    k = D_09D32428_em82[idx];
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
    s->unk10 = 0;
    s->unk14 = p->unk1F4;
    s->unk18 = 0;
    func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk10);
}
