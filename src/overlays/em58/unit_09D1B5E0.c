/* unit_09D1B5E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B5E0_em58.
 */
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_objects.h"

/* em58 0x09D1B5E0: monster state init. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Vec D_09CE10A0[];
extern f32 D_09D27480_em58;
extern f32 D_09D27484_em58;
extern f32 D_09D27488_em58;

extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1AE70_em58(Unk09AC46B0 *);

void func_09D1B5E0_em58(Unk09AC46B0 *p) {
    char *q = p->unk790;
    s16 r;

    if (D_089CC438->unk6AF12 == 0) {
        Vec *v = &D_09CE10A0[D_09A4F060->unk288];
        p->unk200 = v->x;
        p->unk204 = v->y;
        p->unk208 = v->z;
    }
    if (p->unk1E8 == 0x48) {
        p->unk200 = D_09D27480_em58;
        p->unk204 = D_09D27484_em58;
        p->unk208 = D_09D27488_em58;
        p->unk4B6 = 2;
        p->unk4B9 = 1;
        *(u8 *)(q + 0x47) = 0;
        *(s8 *)(q + 0x46) = -1;
        *(u8 *)(q + 0x48) = 1;
    } else {
        p->unk4B9 = 1;
        p->unk4BA = 0xF;
        p->unk4B6 = 0;
        *(u8 *)(q + 0x48) = 0;
        *(u8 *)(q + 0x47) = 0x63;
        func_09D1AE70_em58(p);
    }
    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    func_09AC8EE0((UnkObj_A *)p, 1, 0, 0);
    func_09AC8630((UnkObj_A *)p, 2, 0);
    *(u8 *)(q + 0x3E) = 0;
    *(u8 *)(q + 0x0) = 0;
    *(u8 *)(q + 0x43) = 0xF;
    *(u8 *)(q + 0x44) = 2;
    *(u8 *)(q + 0x45) = 0;
    *(f32 *)(q + 0x30) = 1.0f;
    *(f32 *)(q + 0x34) = 1.0f;
    *(f32 *)(q + 0x38) = 1.0f;
    *(s16 *)(q + 0x2) = 0x96;
    p->unk280 = 2;
}
