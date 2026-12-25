/* unit_09A77DF8: 0x09A77DF8-0x09A78D38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A77DF8_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_sound.h"

/* func_09A77DF8_game_task: state machine on the byte at +0x120C (14 states,
 * jump table jtbl_09C0C500_game_task, 14 words, owned by this function):
 * start-up checks, history replay of the positions at +0x13F0 (count at
 * +0x15C4), return to the parent at +0x1214 (VFPU rotation by the angle at
 * +0x1F4, flat distance tests), landing and the final animation steps. Names
 * and structures are hypotheses read from the code.
 *
 * Speed setting. Stack slots: the rotation (mtx_from_ang) and the flat
 * distance (dist_xz) are inline helpers so that their temporaries sit below
 * the function's own locals; the entity search reads the slot again through
 * slot_get (operand order of the id compare). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct V4 {
    f32 x, y, z, w;
};

struct Obj {
    void * vtbl;
    char pad4[0x7C];
    u8 u80[16];
    f32 f90;
    char pad94[0x8];
    f32 f9C;
    char padA0[0x1C];
    u16 uBC;
    char padBE[0x128];
    u16 u1E6;
    char pad1E8[0xC];
    s32 u1F4;
    char pad1F8[0x8];
    V4 pos;
    V4 prev;
    f32 f220;
    char pad224[0x1C];
    f32 f240;
    f32 f244;
    f32 f248;
    char pad24C[0x8];
    f32 f254;
    char pad258[0x1E];
    u8 u276;
    char pad277[0x9];
    u8 u280;
    char pad281[0xF];
    u8 u290[8];
    u8 u298;
    u8 u299;
    u16 u29A;
    char pad29C[0x4];
    u8 u2A0[4];
    char pad2A4[0x16];
    s16 u2BA;
    char pad2BC[0x10];
    f32 f2CC;
    char pad2D0[0x14];
    s16 u2E4;
    char pad2E6[0x78];
    s16 u35E;
    char pad360[0xBE];
    s16 u41E;
    char pad420[0x8C];
    s16 u4AC;
    char pad4AE[0xC6E];
    u32 u111C;
    char pad1120[0xB0];
    f32 f11D0;
    char pad11D4[0xC];
    u64 flags;
    char pad11E8[0x24];
    u8 state;
    char pad120D[0x7];
    struct Obj * parent;
    s16 u1218;
    char pad121A[0x19A];
    s16 u13B4;
    char pad13B6[0x13];
    u8 u13C9;
    u8 u13CA;
    u8 u13CB;
    char pad13CC[0x24];
    V4 hist[26];
    u16 u1590[26];
    s32 u15C4;
    char pad15C8[0x6];
    u8 u15CE;
    u8 u15CF;
    u8 u15D0;
    char pad15D1[0x2B];
    s16 timer;
};
struct VObj {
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
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68(s32);
};
extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09D1A060 *D_09D1A060;
extern char *func_09A83318_game_task(Obj *, s32, s32, s32);
extern void func_09A75930_game_task(Obj *, s32, s32, s32);
extern u8 func_09A85200_game_task(Obj *, V4 *, s32, u8);
extern s32 func_08866284(Obj *);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A86FF0_game_task(Obj *);
extern void func_09A85C98_game_task(Obj *);
extern void func_09A87030_game_task(Obj *);
extern void func_09A85BD8_game_task(Obj *);
extern void func_09A871E8_game_task(Obj *);
extern u8 func_09A872D8_game_task(Obj *);
extern void func_09A85718_game_task(Obj *);
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, V4 *, u8 *, f32 *, u8 *, s32 *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern void func_09A77750_game_task(Obj *, u8);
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

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    f32 r;
    f32 *pr;
    Vec *pa;
    Vec *pb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    pa = &ta;
    pb = &tb;
    pr = &r;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline Obj *slot_get(Unk09C121B0 *g, s32 i) {
    return (Obj *)g->unk1220[i];
}

static inline Obj *find_by_id(Unk09C121B0 *g, s16 id) {
    s32 i;
    Obj *p;

    for (i = 0; i < 20; i++) {
        p = (Obj *)g->unk1220[i];
        if (p != 0 && p->u4AC == id) {
            return slot_get(g, i);
        }
    }
    return 0;
}

static inline void mtx_from_ang(Mtx *m, s32 ax, s32 ay, s32 az) {
    Vec fv;

    fv.x = a2r(ax);
    fv.y = a2r(ay);
    fv.z = a2r(az);
    fv.w = 0.0f;
    mtx_identity(m);
    mtx_euler(m, fv.x, fv.y, fv.z);
}

#define FLAG(o, m) ((s32)(((o)->flags & (m)) != 0) == 1)
#define SND(o, n) func_08883988(D_08A62D8C, (o)->u1E6 + 2, (n), 0, 0, 0, 0, 0, 0)

extern "C" void func_09A77DF8_game_task(Obj *o) {
    s32 res;
    f32 d5;
    f32 d7;
    Vec in5;
    Vec out5;
    IVec ang5;
    Mtx m5;
    Vec in7;
    Vec out7;
    IVec ang7;
    Mtx m7;
    Obj *e;
    V4 *pp;
    s32 i;
    s32 j;

    switch (o->state) {
    case 0:
        o->u35E = 30000;
        if (func_09A83318_game_task(o, 1000, 1000, 300) != 0) {
            func_09A75930_game_task(o, 0x3F4, 4, 0);
            o->timer = 60;
            o->state = 1;
        } else {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->u2BA = 30000;
            o->state = 2;
        }
        break;
    case 1:
        e = find_by_id(D_09C121B0_game_task, o->u1218);
        if (e != 0 && e->u29A == o->u29A) {
            func_09A85200_game_task(o, &e->pos, (s32)(1536.0f * o->f11D0), 1);
        }
        if (--o->timer <= 0 || o->u13B4 > 0 || o->u15C4 > 0) {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->u2BA = 30000;
            o->state = 2;
        }
        break;
    case 2:
        if ((s32)((o->uBC & 1) != 0) != 0 && o->u15C4 <= 0) {
            break;
        }
        if (o->u2E4 == 0) {
            if (FLAG(o, 0x20)) {
                o->timer = 14;
            } else {
                o->timer = 20;
            }
            o->f90 = o->f9C;
            func_08885494(D_08A62D8C, o->u1E6 + 2, func_08866284(o), 0, 0);
            if (FLAG(o, 0x100000000LL)) {
                o->timer = 30;
                o->state = 13;
            } else {
                SND(o, 0x6E);
                o->u15CE = 2;
                o->u15D0 = 1;
                o->state = 4;
            }
            func_09A86FF0_game_task(o);
            func_09A85C98_game_task(o);
        } else {
            if (FLAG(o, 0x20)) {
                o->timer = 7;
            } else {
                o->timer = 10;
            }
            o->f90 = o->f9C;
            func_08885494(D_08A62D8C, o->u1E6 + 2, func_08866284(o), 0, 0);
            SND(o, 0x6F);
            o->u15CE = 1;
            o->state = 3;
        }
        o->u276 = 1;
        o->u13C9 = 0;
        o->u13CA = 0;
        o->u111C |= 0x200;
        o->u111C |= 0x400;
        func_09A87030_game_task(o);
        func_09A85BD8_game_task(o);
        func_09A871E8_game_task(o);
        break;
    case 3:
        if (o->u15C4 > 0) {
            o->state = 5;
            break;
        }
        if (--o->timer <= 0) {
            if (FLAG(o, 0x20)) {
                o->timer = 7;
            } else {
                o->timer = 10;
            }
            if (o->parent->u298 == 0 && (u32)(o->parent->u299 - 0x33) < 2) {
                ((VObj *)o)->vfunc_68(3);
            } else {
                ((VObj *)o)->vfunc_68(1);
            }
        }
        if (o->u2E4 == o->u41E) {
            o->state = 7;
        }
        break;
    case 4:
        if (o->u15C4 > 0) {
            o->state = 6;
            break;
        }
        if (--o->timer <= 0) {
            if (FLAG(o, 0x20)) {
                o->timer = 14;
            } else {
                o->timer = 20;
            }
            if (o->parent->u298 == 0 && (u32)(o->parent->u299 - 0x33) < 2) {
                ((VObj *)o)->vfunc_68(3);
            } else {
                ((VObj *)o)->vfunc_68(1);
            }
        }
        if (o->u2E4 == o->u41E) {
            o->state = 7;
        }
        break;
    case 5:
    case 6:
        if (o->u15C4 == 0) {
            if (o->u2E4 == o->u41E) {
                o->state = 7;
            } else if (o->state == 5) {
                o->state = 3;
            } else if (o->state == 6) {
                o->state = 4;
            }
            break;
        }
        if (o->u29A != o->u1590[0]) {
            o->u29A = o->u1590[0];
            o->pos.x = o->hist[0].x;
            o->pos.y = o->hist[0].y;
            o->pos.z = o->hist[0].z;
            o->pos.w = o->hist[0].w;
            ((VObj *)o)->vfunc_40();
            for (i = 1; i < o->u15C4; i++) {
                o->hist[i - 1].x = o->hist[i].x;
                o->hist[i - 1].y = o->hist[i].y;
                o->hist[i - 1].z = o->hist[i].z;
                o->hist[i - 1].w = o->hist[i].w;
                o->u1590[i - 1] = o->u1590[i];
            }
            if (--o->u15C4 == 0) {
                if (o->u2E4 == o->u41E) {
                    o->state = 7;
                } else if (o->state == 5) {
                    o->state = 3;
                } else if (o->state == 6) {
                    o->state = 4;
                }
            }
            break;
        }
        func_09A85200_game_task(o, &o->hist[0], (s32)(4096.0f * o->f11D0), 0);
        ang5.x = 0;
        ang5.y = o->u1F4;
        ang5.z = 0;
        ang5.w = 0;
        mtx_from_ang(&m5, ang5.x, ang5.y, ang5.z);
        in5.x = 0.0f;
        in5.y = 0.0f;
        in5.z = 40.0f * o->f11D0;
        vec_xform(&in5, &m5, &out5);
        o->f240 = out5.x;
        o->f248 = out5.z;
        d5 = dist_xz((Vec *)&o->pos, (Vec *)&o->hist[0]);
        if (d5 <= 160.0f) {
            for (j = 1; j < o->u15C4; j++) {
                o->hist[j - 1].x = o->hist[j].x;
                o->hist[j - 1].y = o->hist[j].y;
                o->hist[j - 1].z = o->hist[j].z;
                o->hist[j - 1].w = o->hist[j].w;
                o->u1590[j - 1] = o->u1590[j];
            }
            o->u15C4--;
        }
        break;
    case 7:
        if (o->u15C4 > 0) {
            o->state = 5;
            break;
        }
        func_09A85200_game_task(o, &o->parent->pos, (s32)(4096.0f * o->f11D0), 0);
        if (func_09A872D8_game_task(o) == 1) {
            o->f240 = 0.0f;
            o->f248 = 0.0f;
            break;
        }
        ang7.x = 0;
        ang7.y = o->u1F4;
        ang7.z = 0;
        ang7.w = 0;
        mtx_from_ang(&m7, ang7.x, ang7.y, ang7.z);
        in7.x = 0.0f;
        in7.y = 0.0f;
        in7.z = 40.0f * o->f11D0;
        vec_xform(&in7, &m7, &out7);
        o->f240 = out7.x;
        o->f248 = out7.z;
        pp = &o->parent->pos;
        d7 = dist_xz((Vec *)&o->pos, (Vec *)pp);
        if (d7 <= 160.0f - 48.0f * o->f220) {
            o->prev.x = pp->x;
            o->prev.y = pp->y;
            o->prev.z = pp->z;
            o->prev.w = pp->w;
            o->pos.y = o->parent->pos.y;
            o->f240 = o->pos.x - o->prev.x;
            o->f248 = o->pos.z - o->prev.z;
            o->u13CA = 1;
            func_09A85718_game_task(o);
            o->f240 = 0.0f;
            o->f248 = 0.0f;
            func_09C3E598(D_09D1A060, o, &o->pos, o->u290, &o->f2CC, o->u2A0, &res);
            if (res == 0) {
                o->u13CA = 0;
                break;
            }
            if (res >= 2) {
                o->pos.x = o->parent->pos.x;
                o->pos.y = o->parent->pos.y;
                o->pos.z = o->parent->pos.z;
                o->prev.x = o->pos.x;
                o->prev.y = o->pos.y;
                o->prev.z = o->pos.z;
                o->prev.w = o->pos.w;
                func_09C3E598(D_09D1A060, o, &o->pos, o->u290, &o->f2CC, o->u2A0, 0);
            } else if (o->parent->f2CC - o->f2CC >= 150.0f) {
                o->pos.x = o->parent->pos.x;
                o->pos.y = o->parent->pos.y;
                o->pos.z = o->parent->pos.z;
                o->prev.x = o->pos.x;
                o->prev.y = o->pos.y;
                o->prev.z = o->pos.z;
                o->prev.w = o->pos.w;
                func_09C3E598(D_09D1A060, o, &o->pos, o->u290, &o->f2CC, o->u2A0, 0);
            }
            o->pos.y = o->f2CC - 78.0f;
            o->u13CB = 0;
            o->u13CA = 0;
            o->f244 = 0.0f;
            o->f254 = 0.0f;
            o->state = 8;
        }
        break;
    case 8:
        if (o->u29A != o->parent->u29A) {
            o->state = 5;
            break;
        }
        o->f244 = 28.0f;
        o->f254 = -2.0f;
        func_09A75930_game_task(o, 0x44C, 0, 0);
        o->u276 = 0;
        o->u111C &= ~0x200;
        o->u111C &= ~0x400;
        o->u15CE = 0;
        SND(o, 0x70);
        o->u13C9 = 1;
        o->u280 = 2;
        o->state = 9;
        break;
    case 9:
        if (func_08864408((UnkObj_A_80 *)o->u80, 0, 28.0f)) {
            o->u13CB = 1;
        }
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        o->f254 = -5.0f;
        o->u2BA = 0;
        o->u13CA = 1;
        o->u280 = 0;
        func_09A75930_game_task(o, 0x44D, 0, 0);
        o->state = 10;
        break;
    case 10:
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44E, 4, 0);
        o->state = 11;
        break;
    case 11:
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44F, 0, 0);
        o->state = 12;
        break;
    case 12:
    default:
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        o->u35E = 0;
        func_09A77750_game_task(o, 0x11);
        break;
    case 13:
        if (o->timer == 30) {
            ((VObj *)o->parent)->vfunc_68(0x32);
            func_09C60CA0(o->parent, 0, 0, 10, 0, 4.0f);
        }
        if (--o->timer <= 0) {
            SND(o, 0x6E);
            o->u15CE = 2;
            o->u15CF = 1;
        }
        break;
    }
}
