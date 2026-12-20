/* unit_09B89318: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B89318_game_task.
 */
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

typedef struct V3 {
    f32 x, y, z;
} V3;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Obj *self; /* 0x30 */
    PMF draw;       /* 0x34 */
} Part;

typedef struct Obj {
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
    struct Obj *next; /* 0x04 */
    struct Obj *prev; /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    u8 bE;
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
    char pad3C[4];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char pad68[0xF];
    u8 b77;
    PMF step;       /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88[2];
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
    s16 hC4;
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    u8 bE0;
} Obj;

typedef struct List {
    char pad0[0x502C];
    Obj *head;      /* 0x502C */
    Obj *last;      /* 0x5030 */
    s32 count;      /* 0x5034 */
} List;

extern "C" {

extern V3 D_09C04F80_game_task[];
extern V3 D_09C04F98_game_task[];
extern V3 D_09C04FB8_game_task[];
extern u16 D_09C04FB0_game_task[];
extern u16 D_09C04FD0_game_task[];
extern u16 D_09C18FD8_game_task[];
extern List *D_09C18FD0_game_task;
extern s32 func_088D6A1C(char *, s32);

static inline void link_obj(List *l, Obj *o) {
    if (l->head == 0) {
        l->head = o;
    } else {
        o->next = l->head;
        o->prev = 0;
        l->head->prev = o;
        l->head = o;
    }
    l->last = o;
    l->count++;
}

static inline void vec_rot_x(Vec *v, f32 a) {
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

/* Angle in 1/65536 turns to radians. */
#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

/* Degrees to 1/65536 turns, rounded. */
#define DEG(a) ((u16)(s32)(0.5f + 65536.0f * (a) / 360.0f))

static inline void set_step(Obj *o) {
    PMF pm = &Obj::v12;

    if (pm) {
        o->step = pm;
    }
}

void func_09B89318_game_task(Obj *o, char *owner, u8 kind, s16 side) {
    Vec v;
    V3 *p;
    V3 *e;
    u16 *a;
    s8 b;

    o->bC = 0x16;
    o->kind = kind;
    o->b15 = *(u16 *)(owner + 0x1E6);
    o->bF = *(u8 *)(owner + 0x1E9);
    o->owner = owner;
    o->id = *(u16 *)(owner + 0x29A);
    o->b8A = *(u16 *)(owner + 0x322);
    o->hD0 = (*(u16 *)(owner + 0x322) & 0xFF00) >> 8;
    o->state = 0;
    o->timer = 0;
    switch (kind) {
    case 0:
        o->pos.x = *(f32 *)(owner + 0x200);
        o->pos.y = *(f32 *)(owner + 0x204);
        o->pos.z = *(f32 *)(owner + 0x208);
        b = *(s8 *)(owner + 0x1149);
        if (b >= 0) {
            o->rx = -DEG(0.01f * (45.0f * (f32)b));
        } else {
            o->rx = -DEG(0.01f * (35.0f * (f32)b));
        }
        o->ry = *(s32 *)(owner + 0x1F4);
        if (side == 0) {
            v.x = 36.2f;
        } else {
            v.x = -36.2f;
            o->timer = -3;
        }
        v.y = 100.0f;
        v.z = 75.0f;
        v.w = 0.0f;
        vec_rot_y(&v, RAD(o->ry));
        o->pos.x += v.x;
        o->pos.y += v.y;
        o->pos.z += v.z;
        break;
    case 1:
        switch (o->id) {
        case 0xC:
            p = D_09C04F80_game_task;
            a = D_09C18FD8_game_task;
            break;
        case 0x19:
            p = D_09C04F98_game_task;
            a = D_09C04FB0_game_task;
            break;
        case 0xB0:
            p = D_09C04FB8_game_task;
            a = D_09C04FD0_game_task;
            break;
        default:
            set_step(o);
            link_obj(D_09C18FD0_game_task, o);
            return;
        }
        e = &p[o->b8A];
        o->pos.x = e->x;
        o->pos.y = e->y;
        o->pos.z = e->z;
        o->rx = 0xF05C;
        o->ry = a[o->b8A];
        v.x = 0.0f;
        v.y = 50.0f;
        v.z = 255.0f;
        vec_rot_x(&v, RAD(o->rx));
        vec_rot_y(&v, RAD(o->ry));
        o->pos.x += v.x;
        o->pos.y += v.y;
        o->pos.z += v.z;
        break;
    case 7:
        o->timer = -45;
        break;
    }
    o->h66 = o->ry;
    switch (kind) {
    case 0:
    case 1:
        if ((u8)func_088D6A1C(owner, 0xB8) == 1) {
            o->b77 = 0x6E;
        } else if ((u8)func_088D6A1C(owner, 0xB9) == 1) {
            o->b77 = 0x78;
        }
        break;
    }
    link_obj(D_09C18FD0_game_task, o);
}

}
