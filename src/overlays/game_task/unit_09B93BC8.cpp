/* unit_09B93BC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B93BC8_game_task.
 */
#include "unk_nodes.h"
#include "unk_ground.h"
#include "unk_main.h"

/* Start of an object by kind (+0xD): velocity and acceleration, first position
 * (node of the owner, table or random offset), sub-objects, then the handler
 * at +0x78. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;
typedef struct V3 {
    f32 x, y, z;
} V3;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

struct Owner {
    char pad0[0x200];
    Vec pos;        /* 0x200 */
    char pad210[0x112];
    u16 h322;       /* 0x322 */
};

/* Angle in 1/65536 turns to radians. */
#define ANG(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D1A060 *D_09D1A060;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern s32 D_09C08DB8_game_task[];
extern Vec D_09C09860_game_task[];
extern Vec D_09C09890_game_task[];
extern Vec D_09C098D0_game_task[];
extern Vec D_09C09910_game_task[];
extern Vec D_09C09E80_game_task[];
extern Vec D_09C0A2D0_game_task[];
extern f32 D_09C0AA10_game_task[];
extern f32 D_09C0AA60_game_task[];
extern u8 D_09C0AAB0_game_task[];
extern V3 D_09C0AAC8_game_task[];
extern V3 D_09C0AACC_game_task[]; /* D_09C0AAC8_game_task + 4: the y column */
extern V3 D_09C0AAD0_game_task[]; /* D_09C0AAC8_game_task + 8: the z column */
extern F2 D_09C0ABD0_game_task;
extern f32 D_09C0ABD8_game_task;

extern s32 __ptmf_test(f32 *);
extern Mtx *func_08865F68(Owner *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B92BC0_game_task(Unk09C18FD0_502C *, Owner *);
extern void func_09B92C20_game_task(Unk09C18FD0_502C *);
extern void func_09B939E8_game_task(Unk09C18FD0_502C *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy_to(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void rot_y(Vec *v, f32 a) {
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

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline void vec_add(Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline void vec_sum(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == true) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

static inline void set_handler(Unk09C18FD0_502C *self) {
    F3 pm;

    pm.a = D_09C0ABD0_game_task.a;
    pm.b = D_09C0ABD0_game_task.b;
    pm.c = D_09C0ABD8_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        self->unk78 = *(PMF *)&pm;
    }
}

void func_09B93BC8_game_task(Unk09C18FD0_502C *self) {
    Vec v;
    Owner *owner = ((Owner *)self->unk10);
    Mtx *m;
    Vec *tbl;
    s16 n;

    self->unk89 = 0;
    self->unk8A = 0;
    self->unkC2 = 0;
    switch (self->unkD) {
    case 0:
    case 1:
    case 18:
    case 6:
    case 7:
        func_09B67638_game_task((Unk09C18FD0_502C *)self, 0);
        break;
    default:
        func_09B67638_game_task((Unk09C18FD0_502C *)self, 0x200);
        break;
    }
    self->unk3C = 0;
    self->unkA0[0] = 0.0f;
    self->unkA0[1] = 0.0f;
    self->unkA0[2] = D_09C0AA10_game_task[self->unkD];
    rot_x((Vec *)self->unkA0, ANG(self->unk90[0]));
    rot_y((Vec *)self->unkA0, ANG(self->unk90[1]));
    self->unkB0[0] = 0.0f;
    self->unkB0[1] = D_09C0AA60_game_task[self->unkD];
    self->unkB0[2] = 0.0f;
    if (D_09C0AAB0_game_task[self->unkD] != 0xFF) {
        m = func_08865F68(owner, D_09C0AAB0_game_task[self->unkD]);
        v.x = D_09C0AAC8_game_task[self->unkD].x;
        v.y = D_09C0AACC_game_task[self->unkD].x;
        v.z = D_09C0AAD0_game_task[self->unkD].x;
        vec_xform(&v, m, &v);
        self->unk40[0] = m->r[3].x;
        self->unk40[1] = m->r[3].y;
        self->unk40[2] = m->r[3].z;
        vec_add((Vec *)self->unk40, &v);
    } else {
        switch (self->unkD) {
        case 8:
            switch (conv_id(self->unk18)) {
            case 12:
            default:
                n = 3;
                tbl = D_09C09860_game_task;
                break;
            case 0xB1:
                n = 4;
                tbl = D_09C09890_game_task;
                break;
            case 0xB2:
                n = 4;
                tbl = D_09C098D0_game_task;
                break;
            case 0xB3:
                n = 4;
                tbl = D_09C09910_game_task;
                break;
            }
            self->unk8A = self->unkD0 % n;
            self->unk40[0] = tbl[self->unk8A].x - 60.0f * self->unkA0[0];
            self->unk40[1] = tbl[self->unk8A].y - (60.0f * self->unkA0[1] + 0.5f * self->unkB0[1] * 60.0f * 60.0f);
            self->unk40[2] = tbl[self->unk8A].z - 60.0f * self->unkA0[2];
            break;
        case 12:
            self->unk8A = func_088900C4(D_08A631A0, 1) % 3;
            vec_copy(&v, &D_09C09E80_game_task[self->unk8B]);
            rot_y(&v, ANG(self->unk90[1]));
            vec_sum(&owner->pos, &v, (Vec *)self->unk40);
            self->unk40[1] = func_09C3FB70(D_09D1A060, (Vec *)self->unk40, 0);
            break;
        case 14: {
            s8 cnt;
            s8 i;
            u32 seed;

            self->unk8A = func_088900C4(D_08A631A0, 1) % 3;
            vec_copy((Vec *)self->unk40, &D_09C0A2D0_game_task[self->unk8B]);
            cnt = self->unk8B & 7;
            seed = owner->h322;
            for (i = 0; i < cnt; i++) {
                if (seed == 0) {
                    seed = 1;
                }
                seed = seed * 176 % 65363;
            }
            vec_set(&v, 0.0f, 0.0f, 3.0f * (f32)(seed & 0xFF), 0.0f);
            rot_y(&v, ANG(seed));
            self->unk40[0] += v.x;
            self->unk40[2] += v.z;
            break;
        }
        }
    }
    vec_copy_to((Vec *)self->unk40, (Vec *)self->unk50);
    *(s32 *)&self->unk84 = 0;
    switch (self->unkD) {
    case 15:
    case 16:
        func_09B939E8_game_task(self);
        break;
    default:
        func_09B92C20_game_task((Unk09C18FD0_502C *)self);
        break;
    }
    func_09B92BC0_game_task(self, ((Owner *)self->unk10));
    self->unk34 = D_09C08DB8_game_task[self->unk26];
    self->unk38 = 0;
    switch (self->unkD) {
    case 12:
        if (self->unk8B <= 23) {
            self->unk1C += 0x1E;
        }
        break;
    case 14:
        self->unk1C += 0x1E;
        break;
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)self);
    self->vfunc_24();
    set_handler(self);
}

}
