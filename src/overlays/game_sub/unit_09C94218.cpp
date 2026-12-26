/* unit_09C94218: 0x09C94218-0x09C945A8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C94218_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09C94218_game_sub (game_sub.ovl, ULES01213)
 *
 * Picks a row of D_09CF2460_game_sub from the kind at +0x324 (minus 1000
 * when bit 0 of the flags at D_089CC438 + 0x6AF14 is set) and the animation
 * frame tests of func_08864408, then writes to out the position of the matrix
 * at (*(obj + 0x190)) + 0x2A70 plus a fixed offset and the table offset
 * turned a quarter turn about Z.
 * Structure and member names are hypotheses read from the code.
 * Speed setting. Matching notes: opt_common_subs off keeps the kind load
 * ahead of the flag test (and the loaded 1 of the `== 1` test); with it,
 * opt_propagation off and pointer locals assigned just before their first
 * use keep each stack address in one register across the VFPU helpers.
 * Each final if/else of the frame tests is written with the arms swapped
 * relative to the branch sense.
 */
#pragma optimize_for_size off
#pragma opt_common_subs off
#pragma opt_propagation off
typedef short s16;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Vec D_09CF2460_game_sub[];

extern u8 func_08864408(float, char *, s32);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(Mtx *out, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(out)
        sv.s S001, 4(out)
        sv.s S002, 8(out)
        sv.s S010, 0x10(out)
        sv.s S011, 0x14(out)
        sv.s S012, 0x18(out)
        sv.s S020, 0x20(out)
        sv.s S021, 0x24(out)
        sv.s S022, 0x28(out)
    }
}

void Unk089BDEE0::func_09C94218_game_sub(Vec *out, UnkObj_A *obj) {
    Mtx m;
    Mtx rot;
    Vec tmp;
    Vec ofs;
    s16 kind;
    s16 row;
    Mtx *pm;
    Mtx *pr;
    Vec *pt;
    Vec *po;

    kind = *(s16 *)&obj->unk324;
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 1) {
        kind -= 1000;
    }
    switch (kind) {
    case 0x327:
        if (!func_08864408(20.0f, (char *)obj + 0x80, 0)) {
            row = 0;
        } else if (!func_08864408(30.0f, (char *)obj + 0x80, 0)) {
            row = 1;
        } else {
            row = 2;
        }
        break;
    case 0x328:
        if (!func_08864408(20.0f, (char *)obj + 0x80, 0)) {
            row = 1;
        } else if (!func_08864408(26.0f, (char *)obj + 0x80, 0)) {
            row = 2;
        } else if (!func_08864408(28.0f, (char *)obj + 0x80, 0)) {
            row = 1;
        } else {
            row = 0;
        }
        break;
    case 0x329:
        if (!func_08864408(36.0f, (char *)obj + 0x80, 0)) {
            row = 1;
        } else if (!func_08864408(40.0f, (char *)obj + 0x80, 0)) {
            row = 2;
        } else if (!func_08864408(42.0f, (char *)obj + 0x80, 0)) {
            row = 1;
        } else {
            row = 0;
        }
        break;
    case 0x32A:
        if (!func_08864408(20.0f, (char *)obj + 0x80, 0)) {
            row = 1;
        } else if (func_08864408(22.0f, (char *)obj + 0x80, 0)) {
            row = 2;
        } else if (func_08864408(24.0f, (char *)obj + 0x80, 0)) {
            row = 1;
        } else {
            row = 0;
        }
        break;
    default:
        row = 0;
        break;
    }
    pm = &m;
    mtx_copy(pm, (Mtx *)(*(char **)((char *)obj + 0x190) + 0x2A70));
    tmp.x = -9.2f;
    tmp.y = -1.7f;
    tmp.z = 12.0f;
    pt = &tmp;
    vec_xform(pm, pt, pt);
    pr = &rot;
    mtx_identity(pr);
    rot_z(pr, -1.5707964f);
    mtx_mul3(pr, pr, pm);
    po = &ofs;
    vec_copy(&D_09CF2460_game_sub[row], po);
    vec_xform(pr, po, po);
    out->x = ofs.x + (m.r[3].x + tmp.x);
    out->y = ofs.y + (m.r[3].y + tmp.y);
    out->z = ofs.z + (m.r[3].z + tmp.z);
}

}
