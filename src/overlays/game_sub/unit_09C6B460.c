/* unit_09C6B460: 0x09C6B460-0x09C6BA04, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B460_game_sub.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09C6B460_game_sub (game_sub.ovl, ULES01213): creates an effect object
 * for an owner (kind 3 skips the func_08865BAC test), links it at the head of
 * the list at D_09D19760_game_sub + 0x19030 and places it by kind: 6 between
 * two owner points, 4 from a record of func_09C343B0_game_sub with a scaled,
 * rotated matrix, 3 at an offset rotated about Y. Names are hypotheses. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[5];
    u8 b2A;
    char pad2B[0xF];
    s16 h3A;
    char pad3C[4];
    u8 b40;
    char pad41[7];
    s32 flags;
    char pad4C[0x14];
    Mtx mtx;
    char padA0[0x10];
    u16 hB0;
    char padB2[0x14E];
    u16 h200;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Unk089CC438 *D_089CC438;

extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2E478_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern char *func_09C343B0_game_sub(char *, u16);
extern char *func_08865F68(UnkObj_A *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C6EDF0_game_sub(Obj *, Vec *, char *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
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

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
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

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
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

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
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

void func_09C6B460_game_sub(Unk09A652A0 *owner, s32 kind) {
    Vec off;
    Vec scale;
    Vec ang;
    Mtx *mt;
    Obj *o;
    char *w;
    char *m;
    Unk089CC438 *g;
    u8 k;

    if (owner == 0) {
        return;
    }
    k = kind;
    if (k != 3 && func_08865BAC((UnkObj_A *)owner) == 0) {
        return;
    }
    o = func_09C2E478_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub(o);
    o->b24 = kind;
    o->owner = (char *)owner;
    o->h200 = owner->unk29A;
    o->h3A = owner->unk1F4;
    w = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (((List *)(w + 0x19030))->head != 0) {
        o->next = ((List *)(w + 0x19030))->head;
        ((List *)(w + 0x19030))->head->prev = o;
    }
    ((List *)(w + 0x19030))->head = o;
    ((List *)(w + 0x19030))->count++;
    switch (k) {
    case 3:
        vec_copy((Vec *)&owner->unk200, &o->pos);
        o->b2A = 0;
        off.y = 13.0f;
        off.z = 50.0f;
        off.x = 0.0f;
        rot_yp(&off, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
        o->pos.x += off.x;
        o->pos.y += off.y;
        o->pos.z += off.z;
        o->flags |= 4;
        o->b40 = *(u16 *)(o->owner + 0x1E6);
        g = D_089CC438;
        if ((s32)(owner->unk1E6 == g->unk28) == 1) {
            g->unk38D++;
        }
        break;
    case 4:
        o->hB0 = owner->unk113A;
        mt = &o->mtx;
        switch (((u8 *)func_09C343B0_game_sub(D_09D19760_game_sub, o->hB0))[2]) {
        case 0:
            scale.x = 1.0f;
            scale.y = 1.3f;
            scale.z = 1.0f;
            ang.x = -0.94247788f;
            ang.y = -3.281219f;
            ang.z = 2.0594885f;
            off.x = 5.5f;
            off.y = -28.0f;
            off.z = 12.0f;
            break;
        case 1:
            scale.x = 1.0f;
            scale.y = 1.0f;
            scale.z = 1.0f;
            ang.x = -0.94247788f;
            ang.y = -3.281219f;
            ang.z = 2.0594885f;
            off.x = 8.9f;
            off.y = -25.0f;
            off.z = 4.6f;
            break;
        case 2:
            scale.x = 2.5f;
            scale.y = 3.0f;
            scale.z = 2.0f;
            ang.x = -0.24434611f;
            ang.y = 2.86234f;
            ang.z = 1.2566371f;
            off.x = 3.3f;
            off.y = -24.0f;
            off.z = 4.0f;
            break;
        }
        m = func_08865F68((UnkObj_A *)owner, 0xE);
        func_09C6EDF0_game_sub(o, &o->pos, m, &off);
        mtx_scale(mt, scale.x, scale.y, scale.z);
        rot_xyz(mt, ang.x, ang.y, ang.z);
        mul33(mt, mt, m);
        break;
    case 6:
        func_08865F24((UnkObj_A *)owner, &o->pos, 0xE);
        func_08865F24((UnkObj_A *)owner, &off, 0x12);
        o->pos.x += off.x;
        o->pos.y += off.y;
        o->pos.z += off.z;
        o->pos.x *= 0.5f;
        o->pos.y *= 0.5f;
        o->pos.z *= 0.5f;
        o->pos.y += 15.0f;
        break;
    default:
        vec_copy((Vec *)&owner->unk200, &o->pos);
        break;
    }
}
