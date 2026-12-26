/* unit_09C5D138: 0x09C5D138-0x09C5D9E4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5D138_game_sub.
 * Owns its jump table at 0x09CF99D0 (14 words) and a pointer to a
 * virtual member at 0x09CE6EA8.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C5D138_game_sub, overlay game_sub.ovl (ULES01213)
 * Initialises the D_09CE6DF0_game_sub[mode] 0x60-byte entries at +0x60
 * by mode (jump table at 0x09CF99D0, 14 words), allocates a record per
 * entry, calls virtual slot 6 and stores a pointer to virtual member
 * {0, 0x20, 0} (&C::v6, the unit's .data at 0x09CE6EA8, 12 bytes) at
 * +0x4C. C, v0..v6 and the field names are placeholders.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE6DF0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDC10::func_09C5D138_game_sub() {
    UnkObj_A *owner;
    Unk089BDC10_60 *e;
    s16 n;
    s16 i;
    f32 f;
    Vec v;

    owner = this->unkC;
    this->unk29 = 0;
    this->unk2A = 0;
    this->unk38 = 0;
    n = D_09CE6DF0_game_sub[this->unk24];
    e = this->unk60;
    switch (this->unk24) {
    case 4:
        v.x = 0.0f;
        v.y = -25.0f;
        v.z = 100.0f;
        this->func_09C5F120_game_sub(&this->unk10, &v, 0x22);
        break;
    case 9:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 80.0f;
        this->func_09C5F120_game_sub(&this->unk10, &v, 0x22);
        break;
    }
    i = 0;
    if (n > 0) do {
        e->unk42 = 0;
        e->unk40 = i;
        *(f32 *)&e->unk20 = 1.0f;
        e->unk20.y = 1.0f;
        e->unk20.z = 1.0f;
        e->unk4C = this->unk3C;
        switch (this->unk24) {
        case 0:
        case 10:
        case 11:
        case 12:
        case 13:
            f = (f32)(u32)owner->unk274 / 100.0f;
            if (i == 0) {
                e->unk40 = 0;
                *(s16 *)&e->unk44 = func_088900C4(D_08A631A0, 1);
                *(s16 *)&e->unk46 = func_088900C4(D_08A631A0, 1);
                *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
                e->unk4C = 6.0f * f;
                e->unk50 = 0;
                e->unk54 = 0;
            } else {
                e->unk40 = 1;
                *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
                e->unk4C = 2.0f * f;
                e->unk50 = 1;
            }
            break;
        case 1:
            *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
            e->unk50 = 1;
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 2:
            e->unk42 = -2 - i * 2;
            *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
            e->unk50 = 1;
            e->unk10.x = this->unk10.x + 0.010000000707805157f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->unk10.y = this->unk10.y + 0.010000000707805157f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->unk10.z = this->unk10.z + 0.010000000707805157f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            vec_copy(&this->unk10, &e->unk10);
            e->unk4C *= 1.2f - 0.2f * (f32)i;
            e->unk53 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x4B;
            break;
        case 3:
            if (i == 4) {
                e->unk40 = 3;
                e->unk42 = -5;
            }
            *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
            if (e->unk40 == 2) {
                e->unk50 = 0;
            } else {
                e->unk50 = 1;
            }
            break;
        case 4:
            switch (i) {
            case 0:
                *(s16 *)&e->unk44 = 0;
                *(s16 *)&e->unk46 = owner->unk1F4;
                break;
            case 1:
                *(s16 *)&e->unk44 = 0;
                *(s16 *)&e->unk46 = owner->unk1F4;
                e->unk4C *= 0.75f;
                break;
            case 2:
                *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
                break;
            case 4:
                e->unk42 = -1;
                *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
                break;
            case 5:
                e->unk42 = -4;
                *(s16 *)&e->unk46 = owner->unk1F4 + 0x8000;
                e->unk4C *= 0.5f;
                break;
            }
            e->unk50 = 1;
            vec_copy(&this->unk10, &e->unk10);
            e->unk4C *= 2.0f;
            break;
        case 5:
            if (i == 1) {
                e->unk40 = 0;
                e->unk42 = -2;
            } else if (i == 2) {
                e->unk40 = 1;
            }
            *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
            e->unk50 = 1;
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 6:
            e->unk42 = -i * 3;
            *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
            e->unk50 = 1;
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 7:
            e->unk42 = -4;
            vec_copy(&this->unk10, &e->unk10);
            switch (e->unk40) {
            case 0:
                *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
                break;
            case 2:
                *(s16 *)&e->unk46 = func_088900C4(D_08A631A0, 1);
                e->unk10.y += 5.0f;
                break;
            case 3:
                *(s16 *)&e->unk46 = func_088900C4(D_08A631A0, 1);
                break;
            }
            e->unk50 = 1;
            break;
        case 8:
            switch (e->unk40) {
            case 0:
                *(s16 *)&e->unk44 = func_088900C4(D_08A631A0, 1);
                *(s16 *)&e->unk46 = func_088900C4(D_08A631A0, 1);
                *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
                e->unk4C *= 0.5f;
                e->unk50 = 0;
                break;
            default:
                *(s16 *)&e->unk48 = func_088900C4(D_08A631A0, 1);
                e->unk4C *= 3.0f;
                e->unk50 = 1;
                break;
            }
            break;
        case 9:
            e->unk20.y *= 0.33f;
            e->unk30 = 0.0f;
            e->unk34 = 0.0f;
            e->unk38 = 0.0f;
            vec_copy(&this->unk10, &e->unk10);
            e->unk10.x += 30.0f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0.5f);
            e->unk10.y += 30.0f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0.5f);
            e->unk10.z += 30.0f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0.5f);
            e->unk50 = 1;
            break;
        }
        e->unk0 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 4, 0);
        if (e->unk0 != 0) {
            e->unk0->unk20 = i;
            func_09C56DF8_game_sub(e->unk0, this);
        }
        i++;
        e++;
    } while (i < n);
    this->unk48 |= 0x10;
    ((Unk09D19760_19030_0 *)this)->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}
}
