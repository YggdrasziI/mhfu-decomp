/* unit_09A77DF8: 0x09A77DF8-0x09A78D38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A77DF8_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_sound.h"
#include "unk_mtx.h"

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

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern char *func_09A83318_game_task(Unk089BB330 *, s32, s32, s32);
extern void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern u8 func_09A85200_game_task(Unk089BB330 *, Vec *, s32, u8);
extern s32 func_08866284(Unk089BB330 *);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A86FF0_game_task(Unk089BB330 *);
extern void func_09A85C98_game_task(Unk089BB330 *);
extern void func_09A87030_game_task(Unk089BB330 *);
extern void func_09A85BD8_game_task(Unk089BB330 *);
extern void func_09A871E8_game_task(Unk089BB330 *);
extern u8 func_09A872D8_game_task(Unk089BB330 *);
extern void func_09A85718_game_task(Unk089BB330 *);
extern s32 func_09C3E598(Unk09D1A060 *, Unk089BB330 *, Vec *, u8 *, f32 *, u8 *, s32 *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09C60CA0(Unk089BB330 *, s32, s32, s32, Vec *, f32);
extern void func_09A77750_game_task(Unk089BB330 *, u8);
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

static inline Unk09AC46B0 *slot_get(Unk09C121B0 *g, s32 i) {
    return g->unk1220[i];
}

static inline Unk09AC46B0 *find_by_id(Unk09C121B0 *g, s16 id) {
    s32 i;
    Unk09AC46B0 *p;

    for (i = 0; i < 20; i++) {
        p = g->unk1220[i];
        if (p != 0 && p->unk4AC == id) {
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

#define FLAG(o, m) ((s32)((o->unk11E0 & (m)) != 0) == 1)
#define SND(o, n) func_08883988(D_08A62D8C, o->unk1E6 + 2, (n), 0, 0, 0, 0, 0, 0)

extern "C" void func_09A77DF8_game_task(Unk089BB330 *o) {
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
    Unk09AC46B0 *e;
    Vec *pp;
    s32 i;
    s32 j;

    switch (o->unk120C) {
    case 0:
        o->unk35E = 30000;
        if (func_09A83318_game_task(o, 1000, 1000, 300) != 0) {
            func_09A75930_game_task(o, 0x3F4, 4, 0);
            o->unk15FC = 60;
            o->unk120C = 1;
        } else {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->unk2BA = 30000;
            o->unk120C = 2;
        }
        break;
    case 1:
        e = find_by_id(D_09C121B0_game_task, o->unk1218);
        if (e != 0 && e->unk29A == o->unk29A) {
            func_09A85200_game_task(o, &e->unk200, (s32)(1536.0f * o->unk11D0), 1);
        }
        if (--o->unk15FC <= 0 || o->unk13B4 > 0 || o->unk15C4 > 0) {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->unk2BA = 30000;
            o->unk120C = 2;
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0 && o->unk15C4 <= 0) {
            break;
        }
        if (o->unk2E4 == 0) {
            if (FLAG(o, 0x20)) {
                o->unk15FC = 14;
            } else {
                o->unk15FC = 20;
            }
            o->unk80.unk10[0].unk0 = o->unk80.unk10[0].unkC;
            func_08885494(D_08A62D8C, o->unk1E6 + 2, func_08866284(o), 0, 0);
            if (FLAG(o, 0x100000000LL)) {
                o->unk15FC = 30;
                o->unk120C = 13;
            } else {
                SND(o, 0x6E);
                o->unk15CE = 2;
                o->unk15D0 = 1;
                o->unk120C = 4;
            }
            func_09A86FF0_game_task(o);
            func_09A85C98_game_task(o);
        } else {
            if (FLAG(o, 0x20)) {
                o->unk15FC = 7;
            } else {
                o->unk15FC = 10;
            }
            o->unk80.unk10[0].unk0 = o->unk80.unk10[0].unkC;
            func_08885494(D_08A62D8C, o->unk1E6 + 2, func_08866284(o), 0, 0);
            SND(o, 0x6F);
            o->unk15CE = 1;
            o->unk120C = 3;
        }
        o->unk276 = 1;
        o->unk13C9 = 0;
        o->unk13CA = 0;
        o->unk111C |= 0x200;
        o->unk111C |= 0x400;
        func_09A87030_game_task(o);
        func_09A85BD8_game_task(o);
        func_09A871E8_game_task(o);
        break;
    case 3:
        if (o->unk15C4 > 0) {
            o->unk120C = 5;
            break;
        }
        if (--o->unk15FC <= 0) {
            if (FLAG(o, 0x20)) {
                o->unk15FC = 7;
            } else {
                o->unk15FC = 10;
            }
            if (o->unk1214->unk298 == 0 && (u32)(o->unk1214->unk299 - 0x33) < 2) {
                ((Unk088CE05C *)o)->vfunc_68(3);
            } else {
                ((Unk088CE05C *)o)->vfunc_68(1);
            }
        }
        if (o->unk2E4 == o->unk41E) {
            o->unk120C = 7;
        }
        break;
    case 4:
        if (o->unk15C4 > 0) {
            o->unk120C = 6;
            break;
        }
        if (--o->unk15FC <= 0) {
            if (FLAG(o, 0x20)) {
                o->unk15FC = 14;
            } else {
                o->unk15FC = 20;
            }
            if (o->unk1214->unk298 == 0 && (u32)(o->unk1214->unk299 - 0x33) < 2) {
                ((Unk088CE05C *)o)->vfunc_68(3);
            } else {
                ((Unk088CE05C *)o)->vfunc_68(1);
            }
        }
        if (o->unk2E4 == o->unk41E) {
            o->unk120C = 7;
        }
        break;
    case 5:
    case 6:
        if (o->unk15C4 == 0) {
            if (o->unk2E4 == o->unk41E) {
                o->unk120C = 7;
            } else if (o->unk120C == 5) {
                o->unk120C = 3;
            } else if (o->unk120C == 6) {
                o->unk120C = 4;
            }
            break;
        }
        if (o->unk29A != o->unk1590[0]) {
            o->unk29A = o->unk1590[0];
            o->unk200.x = o->unk13F0[0].unk0;
            o->unk200.y = o->unk13F0[0].unk4;
            o->unk200.z = o->unk13F0[0].unk8;
            o->unk200.w = o->unk13F0[0].unkC;
            ((Unk088CE05C *)o)->vfunc_40();
            for (i = 1; i < o->unk15C4; i++) {
                o->unk13F0[i - 1].unk0 = o->unk13F0[i].unk0;
                o->unk13F0[i - 1].unk4 = o->unk13F0[i].unk4;
                o->unk13F0[i - 1].unk8 = o->unk13F0[i].unk8;
                o->unk13F0[i - 1].unkC = o->unk13F0[i].unkC;
                o->unk1590[i - 1] = o->unk1590[i];
            }
            if (--o->unk15C4 == 0) {
                if (o->unk2E4 == o->unk41E) {
                    o->unk120C = 7;
                } else if (o->unk120C == 5) {
                    o->unk120C = 3;
                } else if (o->unk120C == 6) {
                    o->unk120C = 4;
                }
            }
            break;
        }
        func_09A85200_game_task(o, (Vec *)&o->unk13F0[0], (s32)(4096.0f * o->unk11D0), 0);
        ang5.x = 0;
        ang5.y = o->unk1F4;
        ang5.z = 0;
        ang5.w = 0;
        mtx_from_ang(&m5, ang5.x, ang5.y, ang5.z);
        in5.x = 0.0f;
        in5.y = 0.0f;
        in5.z = 40.0f * o->unk11D0;
        vec_xform(&in5, &m5, &out5);
        o->unk240.x = out5.x;
        o->unk240.z = out5.z;
        d5 = dist_xz((Vec *)&o->unk200, (Vec *)(Vec *)&o->unk13F0[0]);
        if (d5 <= 160.0f) {
            for (j = 1; j < o->unk15C4; j++) {
                o->unk13F0[j - 1].unk0 = o->unk13F0[j].unk0;
                o->unk13F0[j - 1].unk4 = o->unk13F0[j].unk4;
                o->unk13F0[j - 1].unk8 = o->unk13F0[j].unk8;
                o->unk13F0[j - 1].unkC = o->unk13F0[j].unkC;
                o->unk1590[j - 1] = o->unk1590[j];
            }
            o->unk15C4--;
        }
        break;
    case 7:
        if (o->unk15C4 > 0) {
            o->unk120C = 5;
            break;
        }
        func_09A85200_game_task(o, &o->unk1214->unk200, (s32)(4096.0f * o->unk11D0), 0);
        if (func_09A872D8_game_task(o) == 1) {
            o->unk240.x = 0.0f;
            o->unk240.z = 0.0f;
            break;
        }
        ang7.x = 0;
        ang7.y = o->unk1F4;
        ang7.z = 0;
        ang7.w = 0;
        mtx_from_ang(&m7, ang7.x, ang7.y, ang7.z);
        in7.x = 0.0f;
        in7.y = 0.0f;
        in7.z = 40.0f * o->unk11D0;
        vec_xform(&in7, &m7, &out7);
        o->unk240.x = out7.x;
        o->unk240.z = out7.z;
        pp = &o->unk1214->unk200;
        d7 = dist_xz((Vec *)&o->unk200, (Vec *)pp);
        if (d7 <= 160.0f - 48.0f * o->unk220.x) {
            o->unk210.x = pp->x;
            o->unk210.y = pp->y;
            o->unk210.z = pp->z;
            o->unk210.w = pp->w;
            o->unk200.y = o->unk1214->unk200.y;
            o->unk240.x = o->unk200.x - o->unk210.x;
            o->unk240.z = o->unk200.z - o->unk210.z;
            o->unk13CA = 1;
            func_09A85718_game_task(o);
            o->unk240.x = 0.0f;
            o->unk240.z = 0.0f;
            func_09C3E598(D_09D1A060_game_sub, o, &o->unk200, &o->unk290, &o->unk2CC, (u8 *)&o->unk2A0, &res);
            if (res == 0) {
                o->unk13CA = 0;
                break;
            }
            if (res >= 2) {
                o->unk200.x = o->unk1214->unk200.x;
                o->unk200.y = o->unk1214->unk200.y;
                o->unk200.z = o->unk1214->unk200.z;
                o->unk210.x = o->unk200.x;
                o->unk210.y = o->unk200.y;
                o->unk210.z = o->unk200.z;
                o->unk210.w = o->unk200.w;
                func_09C3E598(D_09D1A060_game_sub, o, &o->unk200, &o->unk290, &o->unk2CC, (u8 *)&o->unk2A0, 0);
            } else if (o->unk1214->unk2CC - o->unk2CC >= 150.0f) {
                o->unk200.x = o->unk1214->unk200.x;
                o->unk200.y = o->unk1214->unk200.y;
                o->unk200.z = o->unk1214->unk200.z;
                o->unk210.x = o->unk200.x;
                o->unk210.y = o->unk200.y;
                o->unk210.z = o->unk200.z;
                o->unk210.w = o->unk200.w;
                func_09C3E598(D_09D1A060_game_sub, o, &o->unk200, &o->unk290, &o->unk2CC, (u8 *)&o->unk2A0, 0);
            }
            o->unk200.y = o->unk2CC - 78.0f;
            o->unk13CB = 0;
            o->unk13CA = 0;
            o->unk240.y = 0.0f;
            o->unk250.y = 0.0f;
            o->unk120C = 8;
        }
        break;
    case 8:
        if (o->unk29A != o->unk1214->unk29A) {
            o->unk120C = 5;
            break;
        }
        o->unk240.y = 28.0f;
        o->unk250.y = -2.0f;
        func_09A75930_game_task(o, 0x44C, 0, 0);
        o->unk276 = 0;
        o->unk111C &= ~0x200;
        o->unk111C &= ~0x400;
        o->unk15CE = 0;
        SND(o, 0x70);
        o->unk13C9 = 1;
        o->unk280 = 2;
        o->unk120C = 9;
        break;
    case 9:
        if (func_08864408(&o->unk80, 0, 28.0f)) {
            o->unk13CB = 1;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk250.y = -5.0f;
        o->unk2BA = 0;
        o->unk13CA = 1;
        o->unk280 = 0;
        func_09A75930_game_task(o, 0x44D, 0, 0);
        o->unk120C = 10;
        break;
    case 10:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44E, 4, 0);
        o->unk120C = 11;
        break;
    case 11:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44F, 0, 0);
        o->unk120C = 12;
        break;
    case 12:
    default:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk35E = 0;
        func_09A77750_game_task(o, 0x11);
        break;
    case 13:
        if (o->unk15FC == 30) {
            ((Unk088CE05C *)o->unk1214)->vfunc_68(0x32);
            func_09C60CA0(o->unk1214, 0, 0, 10, 0, 4.0f);
        }
        if (--o->unk15FC <= 0) {
            SND(o, 0x6E);
            o->unk15CE = 2;
            o->unk15CF = 1;
        }
        break;
    }
}
