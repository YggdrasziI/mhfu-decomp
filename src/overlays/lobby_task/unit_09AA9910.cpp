/* unit_09AA9910: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9910_lobby_task.
 */
#include "unk_classes.h"
#include "unk_lobby_parts.h"
#include "unk_stage.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;

    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef union Color {
    u32 word;
    struct {
        u8 r, g, b, a;
    } c;
} Color;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760;
extern Unk09B22D70_12BA8 *D_09B23938_lobby_task;
extern Vec D_09B23A00_lobby_task;
extern Vec D_09B07B90_lobby_task;

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865044(UnkObj_A *, f32 *, s32, Vec *, Vec *, Vec *);
extern void func_08862354(f32 *, f32 *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void Unk089BAF3C::func_09AA9910_lobby_task() {
    Color col;
    Vec rot;
    Vec pos;
    Vec scale;
    f32 mtx[16] __attribute__((aligned(16)));
    s32 alt;
    u8 bone;
    u8 tint;
    UnkObj_A_50 *mdl;
    s16 id;
    UnkObj_A_70 *tex;
    s32 k;

    alt = 0;
    id = -1;
    tint = 0;
    *D_089CC000++ = 0x17000000;
    vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
    switch (D_089CC438->unk6AF0E) {
    case 0x55:
        if (this->unk280 == 1 && this->unk324 != 0x260) {
            id = 8;
            bone = 0x12;
            vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&pos, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        break;
    case 0xD:
        switch (this->unk324) {
        case 0x726:
        case 0x727:
            mdl = (UnkObj_A_50 *)D_09A4F060->unk0->unk1D0;
            tex = &D_09A4F060->unk0->unk70;
            id = 0xB;
            vec_set(&rot, 0.0f, -0.5f, 0.0f, 0.0f);
            vec_set(&pos, -8.0f, -1.0f, 0.0f, 0.0f);
            k = 0x12;
            func_08865044(this, mtx, k, &pos, &rot, &scale);
            func_088629DC(mdl, id, 0xFF, 0xFF, 0xFF);
            func_08862354(mtx, mdl->unk10);
            func_0886171C(mdl, 0, tex, (u8)id);
            bone = 0xE;
            id = 0xC;
            vec_set(&rot, 0.0f, 0.5f, 0.0f, 0.0f);
            vec_set(&pos, 8.0f, -1.0f, 0.0f, 0.0f);
            func_088629DC(mdl, id, 0xFF, 0xFF, 0xFF);
            break;
        }
        break;
    case 0x2E:
        switch (this->unk324) {
        case 0x730:
        case 0x731:
        case 0x732:
        case 0x733:
        case 0x734:
        case 0x735:
        case 0x736:
        case 0x737:
        case 0x738:
            id = D_09B23938_lobby_task->unk3 + 0x18;
            bone = 0xE;
            vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&pos, 12.0f, -4.0f, 0.0f, 0.0f);
            break;
        default:
            *D_089CC000++ = 0x17000001;
            this->func_088D168C();
            return;
        }
        break;
    case 0x11:
        switch (this->unk324) {
        case 0xFA:
            if ((u8)func_08864408(228.0f, &this->unk80, 0) == 0) {
                id = 0x46;
                bone = 0xE;
                vec_set(&rot, 0.36651915f, 0.17453294f, 1.3613569f, 0.0f);
                vec_set(&pos, 17.0f, 0.9f, 22.0f, 0.0f);
            } else if ((u8)func_08864408(320.0f, &this->unk80, 0) == 1) {
                alt = 1;
                id = 0x29;
                bone = 0x12;
                vec_copy(&D_09B23A00_lobby_task, &rot);
                vec_copy(&D_09B07B90_lobby_task, &pos);
                vec_set(&scale, 0.5f, 0.5f, 0.5f, 0.0f);
                tint = 1;
                col.word = 0xFF303030;
            }
            break;
        default:
            *D_089CC000++ = 0x17000001;
            this->func_088D168C();
            return;
        }
        break;
    }
    if (id != -1) {
        if (alt == 0) {
            mdl = (UnkObj_A_50 *)D_09A4F060->unk0->unk1D0;
            tex = &D_09A4F060->unk0->unk70;
        } else {
            mdl = &D_09D19760->unk19040[0];
            tex = &D_09D19760->unk19460[0];
        }
        func_08865044(this, mtx, bone, &pos, &rot, &scale);
        func_08862354(mtx, mdl->unk10);
        if (tint == 1) {
            func_08862800(mdl, id, col.c.r, col.c.g, col.c.b);
            func_088629DC(mdl, id, col.c.r, col.c.g, col.c.b);
        }
        func_0886171C(mdl, 0, tex, (u8)id);
    }
    *D_089CC000++ = 0x17000001;
}

}
