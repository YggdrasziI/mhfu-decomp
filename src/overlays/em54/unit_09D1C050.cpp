/* unit_09D1C050: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C050_em54.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_lists.h"

extern "C" {
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern char *D_09D34F88_em54[];
extern char *D_09D34FE8_em54[];
extern f32 D_09D350B0_em54[];

extern void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);
extern void func_08852200(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BEB90::func_09D1C050_em54(Unk089BEB90_E0_20 *p) {
    f32 a;
    u16 idx;
    char *k;
    Unk089BEB90_E0 *sub = &this->unkE0;

    switch (p->unk42) {
    case 1:
        idx = 0;
        break;
    case 0:
        idx = 1;
        break;
    case 2:
        idx = 2;
        break;
    }
    k = D_09D34FE8_em54[idx];
    func_08852618(D_089CC438, p->unk3E, k, &a);
    p->unk44 = (u32)(255.0f * a);
    switch (p->unk42) {
    case 1:
        if (p->unk30 != 0) {
            idx = (s16)p->unk30->unk10 + 1;
        } else {
            return;
        }
        break;
    case 0:
        idx = 4;
        break;
    case 2:
        idx = 5;
        break;
    }
    k = D_09D34F88_em54[idx];
    switch (p->unk42) {
    case 1:
        func_08852200(D_089CC438, p->unk3E, k, &p->unk10);
        break;
    case 0:
    case 2:
        func_08852114(D_089CC438, p->unk3E, k, &p->unk10);
        break;
    }
    p->unk10.x *= D_09D350B0_em54[sub->unk18];
    p->unk10.y *= D_09D350B0_em54[sub->unk18];
    p->unk10.z *= D_09D350B0_em54[sub->unk18];
    switch (this->unkD) {
    case 0:
    case 2:
        if (p->unk30 != 0) {
            vec_copy(&p->unk30->unk20, &p->unk0);
            p->unk30->unk4 &= ~4;
        }
        break;
    case 1:
        break;
    }
}

}
