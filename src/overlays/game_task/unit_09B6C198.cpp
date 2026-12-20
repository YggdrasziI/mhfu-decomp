/* unit_09B6C198: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6C198_game_task.
 * Owns the pointer(s) to member at 0x09BFE100 (virtual, +0x28).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Obj *self;      /* 0x30 */
    PMF draw;       /* 0x34 */
};

struct Ent {
    s16 idx;        /* 0x00 */
    Part *part;     /* 0x04 */
    s16 h8;
    s16 hA;
    s16 hC;
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    char pad4[9];
    u8 kind;        /* 0x0D */
    char padE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    u8 b3C;
    char pad3D[3];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char *target;   /* 0x68 */
    char pad6C[0xC];
    PMF step;       /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88;
    u8 b89;
    u8 b8A;
    u8 state;       /* 0x8B */
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 timer;      /* 0xC2 */
    s16 life;       /* 0xC4 */
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    Ent ent[2];     /* 0xE0 */
};

extern "C" {

extern char *D_089CC438;
extern char *D_08A62D8C;
extern char *D_09C18FD0_game_task;
extern s32 func_08883B54(char *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, s32);
extern s32 func_09B67BE8_game_task(Obj *);
extern void func_09B642D0_game_task(char *, char *, Vec *, s32, u16, u8);
extern void func_09B67BB8_game_task(Obj *);
extern f32 func_09B6C5C8_game_task(f32);
extern f32 func_09B6C5F0_game_task(f32, f32);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C6F4B8(Vec *, s32, f32);
extern void func_09C752D0(Vec *, s32, f32);

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline void set_step(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

#define IS_LOCAL(o) ((o)->id == *(u16 *)(D_089CC438 + 0x6AF0E))

#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define TO_ANG(x) ((u16)(s32)(0.5f + 65536.0f * (x) / 6.2831855f))

void func_09B6C198_game_task(Obj *o) {
    Vec v;
    s32 ry;
    s32 rx;

    o->timer++;
    func_09B67BB8_game_task(o);
    switch (o->state) {
    case 0:
        if (o->timer >= 0x1A) {
            o->state++;
            o->timer = 0;
            o->vel.y = 50.0f;
            o->acc.y = -0.2f;
            if (o->kind == 0x18) {
                o->vel.z = 30.0f;
                vec_rot_y(&o->vel, RAD(o->ry));
            }
            if (IS_LOCAL(o)) {
                v.x = o->pos.x;
                v.y = o->pos.y - 20.0f;
                v.z = o->pos.z;
                v.w = 0.0f;
                func_09C6F4B8(&v, 7, 0.5f);
            }
        }
        break;
    case 1:
        if (o->timer >= 7) {
            o->state++;
            o->b14 = 1;
        }
    case 2:
        o->rx += 0x2000;
        o->ry += 0x2000;
        if (IS_LOCAL(o)) {
            if (o->timer == 1) {
                func_08883B54(D_08A62D8C, 1, 0x24, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
            }
            if (o->timer != 0 && o->timer % 15 == 0) {
                func_08883B54(D_08A62D8C, 1, 0x25, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
            }
            if (o->timer & 1) {
                ry = TO_ANG(func_09B6C5F0_game_task(o->vel.x, o->vel.z));
                rx = TO_ANG(-func_09B6C5F0_game_task(o->vel.y, func_09B6C5C8_game_task(o->vel.x * o->vel.x + o->vel.z * o->vel.z)));
                func_09C58C50((u16)(rx + 0x8000), ry, 2, &o->pos, 1.0f);
            }
        }
        if (o->timer >= 0x12) {
            if (IS_LOCAL(o)) {
                func_09C752D0(&o->pos, 0x10, 1.0f);
                if (o->kind == 0x18) {
                    func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x26, o->id, o->b8A);
                } else {
                    func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0, o->id, o->b8A);
                }
            }
            set_step(o);
        }
        break;
    }
}

}
