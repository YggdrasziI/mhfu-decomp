/* unit_09B855A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B855A0_game_task.
 * C++ for the virtual call.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44(char *);
    Obj *next;      /* 0x04 */
    Obj *prev;      /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[0x26];
    Vec pos;        /* 0x40 */
    char pad50[0x25];
    u8 b75;
};

typedef struct Mgr {
    char pad0[0x502C];
    Obj *head;      /* 0x502C */
    Obj *tail;      /* 0x5030 */
    s32 count;      /* 0x5034 */
} Mgr;

extern "C" {

extern Mgr *D_09C18FD0_game_task;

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

static inline void link(Mgr *m, Obj *o) {
    if (m->head == 0) {
        m->head = o;
    } else {
        o->next = m->head;
        o->prev = 0;
        m->head->prev = o;
        m->head = o;
    }
    m->tail = o;
    m->count++;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09B855A0_game_task(Obj *o, char *owner, s32 kind) {
    Vec v;

    o->bC = 0xC;
    o->kind = kind;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 80.0f;
    v.w = 0.0f;
    vec_rot_y(&v, ANG(*(s32 *)(owner + 0x1F4)));
    o->pos.x = *(f32 *)(owner + 0x200) + v.x;
    o->pos.y = *(f32 *)(owner + 0x204) + v.y;
    o->pos.z = *(f32 *)(owner + 0x208) + v.z;
    o->owner = owner;
    o->b15 = *(u16 *)(owner + 0x1E6);
    o->id = *(u16 *)(owner + 0x29A);
    o->b75 = 1;
    o->vfunc_44(owner);
    link(D_09C18FD0_game_task, o);
}

}
