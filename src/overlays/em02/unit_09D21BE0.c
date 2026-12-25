/* unit_09D21BE0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21BE0_em02.
 */
#include "unk_objects.h"

/* func_09D21BE0_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern s8 *D_09D29F64_em02[];

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(Ent *e, s32 a1, f32 t);
extern void func_09D1FA08_em02(Unk09AC46B0 *p, s32 a);
extern void func_09D1FA78_em02(Unk09AC46B0 *p);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D21BE0_em02(Unk09AC46B0 *p, s32 arg) {
    s32 kind;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        break;
    case 1:
        kind = (u8)arg;
        if (kind != 0) {
            if (func_08864348((Ent *)p->unk80, 0, 80.0f) ||
                func_08864348((Ent *)p->unk80, 0, 140.0f) ||
                func_08864348((Ent *)p->unk80, 0, 200.0f) ||
                func_08864348((Ent *)p->unk80, 0, 260.0f) ||
                func_08864348((Ent *)p->unk80, 0, 320.0f)) {
                func_09D1FA08_em02(p, D_09D29F64_em02[kind][p->unk1D6]);
                p->unk1D6++;
            }
        }
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1FA78_em02((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
