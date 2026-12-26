/* unit_09CB05B0: 0x09CB05B0-0x09CB0920, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB05B0_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09CB05B0_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of an effect model selected by the part index byte (+0x20)
 * of the second argument: parts 0-5 and 6-9 pick their key tables; the
 * scale comes from func_08852114, the rotation from the record angles, the
 * colour from func_088522CC, then func_08861D7C draws it. Names are
 * hypotheses read from the code.
 * Matching notes: rec as a byte sum on o->unk6C.unk0 (addu operand order); k = 1
 * before s = 1.0f; declaration order of the locals sets the registers.
 * Owns jtbl_09CFB270_game_sub (10 words).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern char D_09CF69C8_game_sub[];
extern char D_09CF6A00_game_sub[];
extern char D_09CF6A20_game_sub[];
extern char D_09CF6A40_game_sub[];
extern char D_09CF6A78_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, Vec *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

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

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void Unk089BE098::func_09CB05B0_game_sub(Unk09D19760_19BC0 *arg1) {
    Col col;
    f32 fa;
    Mtx m;
    Vec scale;
    Vec rot;
    Unk089BE098_6C_0 *rec;
    u8 idx;
    char *keys2;
    u16 k;
    s16 mode;
    char *keys;
    f32 s;

    idx = arg1->unk20;
    rec = (Unk089BE098_6C_0 *)((char *)this->unk6C.unk0 + idx * sizeof(Unk089BE098_6C_0));
    k = 1;
    s = 1.0f;
    switch (idx) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        switch (this->unk24) {
        case 0:
            mode = 7;
            keys2 = D_09CF6A00_game_sub;
            break;
        case 1:
            if (this->unkC->unk1E9 == 0) {
                mode = 8;
            } else {
                mode = 7;
            }
            keys2 = D_09CF6A20_game_sub;
            break;
        case 2:
            s = 2.0f;
            mode = 8;
            keys2 = D_09CF6A00_game_sub;
            break;
        }
        k = 2;
        keys = D_09CF69C8_game_sub;
        fa = (f32)(rec->unk0 / 30);
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        s = this->unk64;
        keys = D_09CF6A40_game_sub;
        keys2 = D_09CF6A78_game_sub;
        mode = 1;
        fa = 0.0f;
        break;
    }
    func_08852114(D_089CC438, (f32)rec->unk0, keys, &scale);
    vec_scale(&scale, &scale, s);
    vec_set(&rot, ANG(rec->unk8), ANG(rec->unkA), ANG(rec->unkC), 0.0f);
    func_08861E9C(&scale, &rot, &arg1->unk10, 6, &m);
    if (arg1->unk20 >= 3) {
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    }
    func_088522CC(D_089CC438, keys2, rec->unk0, &col);
    *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    func_08861D7C(this->unk2C, this->unk30, &m, mode, k, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

}
