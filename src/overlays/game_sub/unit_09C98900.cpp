/* unit_09C98900: 0x09C98900-0x09C990A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C98900_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C98900_game_sub: 0x09C98900-0x09C990A8, overlay game_sub.ovl (ULES01213)
 * Places an object relative to a node of its owner by mode, then sets up a
 * table-given number of child records and creates one child for each, then
 * stores a pointer to member read from data.
 * Field names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Rec {
    char *p0;
    char pad04[0xC];
    f32 f10, f14, f18;
    char pad1C[0x4];
    Vec v20;
    char pad30[0x4];
    f32 f34;
    s16 h38;
    char pad3A[0x4];
    s16 h3E;
    s16 h40;
    s16 h42;
    s16 h44;
    char pad46[0xA];
} Rec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CF3348_game_sub[];
extern s16 D_09CF2AC8_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *p, s32 n);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Unk09D19760_19030_0 *v);

void Unk089BDF58::func_09C98900_game_sub() {
    Vec off;
    Mtx *m;
    Rec *r;
    s16 i;
    s16 n;

    this->unk29 = 0;
    this->unk2A = 0;
    this->unk38 = 0;
    n = D_09CF3348_game_sub[this->unk24];
    r = (Rec *)((char *)this + 0x60);
    switch (this->unk24) {
    case 0:
        this->unk3A = func_088900C4(D_08A631A0, 1);
    case 1:
        m = func_08865F68((UnkObj_A *)this->unkC, 10);
        off.y = 50.0f;
        off.z = 25.0f;
        off.x = 0.0f;
        vec_xform(&off, m, &off);
        this->unk10[0] = m->r[3].x + off.x;
        this->unk10[1] = m->r[3].y + off.y;
        this->unk10[2] = m->r[3].z + off.z;
        break;
    case 2:
        if ((this->unkC) == 0) {
            break;
        }
        m = func_08865F68((UnkObj_A *)this->unkC, 11);
        off.x = -26.4f;
        off.y = 2.8f;
        off.z = 7.7f;
        vec_xform(&off, m, &off);
        this->unk10[0] = m->r[3].x + off.x;
        this->unk10[1] = m->r[3].y + off.y;
        this->unk10[2] = m->r[3].z + off.z;
        break;
    case 3:
    case 4:
    case 7:
        break;
    case 5:
        m = func_08865F68((UnkObj_A *)this->unkC, 0x14);
        off.y = 40.0f;
        off.x = 0.0f;
        off.z = 0.0f;
        vec_xform(&off, m, &off);
        this->unk10[0] = m->r[3].x + off.x;
        this->unk10[1] = m->r[3].y + off.y;
        this->unk10[2] = m->r[3].z + off.z;
        this->unk29 = (u16)func_088900C4(D_08A631A0, 1) & 3;
        this->unk2A = (u16)func_088900C4(D_08A631A0, 1) & 3;
        break;
    case 6:
        m = func_08865F68((UnkObj_A *)this->unkC, 0x12);
        off.x = -8.0f;
        off.z = 70.0f;
        off.y = 0.0f;
        vec_xform(&off, m, &off);
        this->unk10[0] = m->r[3].x + off.x;
        this->unk10[1] = m->r[3].y + off.y;
        this->unk10[2] = m->r[3].z + off.z;
        break;
    case 8:
        m = func_08865F68((UnkObj_A *)this->unkC, 0x14);
        off.y = 40.0f;
        off.x = 0.0f;
        off.z = 0.0f;
        vec_xform(&off, m, &off);
        this->unk10[0] = m->r[3].x + off.x;
        this->unk10[1] = m->r[3].y + off.y;
        this->unk10[2] = m->r[3].z + off.z;
        break;
    }
    for (i = 0; i < n; i++, r++) {
        r->h42 = 0;
        r->f34 = this->unk3C;
        vec_copy((Vec *)this->unk10, &r->v20);
        r->h38 = i;
        switch (this->unk24) {
        case 0:
            r->h42 = D_09CF2AC8_game_sub[i] - 10;
            switch (r->h38) {
            case 0:
                r->h3E = 0;
                r->h40 = 0;
                break;
            case 1:
                r->h3E = 0;
                r->h40 = 0;
                r->f34 *= 3.0f;
                break;
            case 2:
                r->h3E = func_088900C4(D_08A631A0, 1);
                r->h40 = ((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200;
                break;
            case 3:
                r->h3E = func_088900C4(D_08A631A0, 1);
                r->h40 = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
                r->f34 *= 3.0f;
                break;
            case 4:
            case 5:
            case 6:
                r->h3E = func_088900C4(D_08A631A0, 1);
                r->h40 = ((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200;
                r->f34 *= 0.5f + 0.0003f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
                break;
            }
            break;
        case 1:
            r->h3E = 0;
            r->h40 = ((u16)func_088900C4(D_08A631A0, 1) & 0x7FF) - 0x400;
            r->f34 *= 0.8f + 0.00040000002f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
            r->h44 = func_088900C4(D_08A631A0, 1);
            break;
        case 2:
            r->h3E = func_088900C4(D_08A631A0, 1);
            r->h40 = ((u16)func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
            r->h44 = func_088900C4(D_08A631A0, 1);
            break;
        case 3:
            switch (r->h38) {
            case 0:
                r->h3E = 0x2000;
                break;
            case 1:
            default:
                r->h3E = 0;
                break;
            }
            r->h40 = 0;
            break;
        case 4:
            switch (r->h38) {
            case 0:
            case 1:
                r->h3E = 0;
                break;
            case 2:
            case 3:
            default:
                r->h3E = func_088900C4(D_08A631A0, 1);
                break;
            }
            r->h40 = 0;
            break;
        case 5:
            r->h3E = 0;
            r->h40 = 0;
            break;
        case 6:
            switch (r->h38) {
            case 3:
                r->h3E = 0x4000;
                break;
            case 1:
            default:
                r->h3E = 0;
                break;
            }
            r->h40 = 0;
            break;
        case 7:
            r->h42 = -i * 5 - 10;
            r->h3E = 0x2000;
            r->h40 = 0;
            break;
        case 8:
            r->h42 = 0;
            r->h3E = 0;
            r->h40 = 0;
            r->f10 = 0.3f;
            r->f14 = 0.3f;
            r->f18 = 0.3f;
            break;
        }
        r->p0 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x19, 0);
        if (r->p0 != 0) {
            r->p0[0x20] = i;
            func_09C56DF8_game_sub(r->p0, this);
        }
    }
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
