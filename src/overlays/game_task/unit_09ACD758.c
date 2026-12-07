/* unit_09ACD758: 0x09ACD758-0x09ACE0D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD758_game_task.
 * Owns its jump table jtbl_09C0D018 (6 words, 0x09C0D018-0x09C0D030).
 */

/* func_09ACD758_game_task (game_task.ovl, ULES01213)
 *
 * Builds one of five message records (bit-field records, allocated from the
 * low bit) from the task state and hands it to func_088AB4DC. Record 5 holds
 * a bone position and the VFPU atan2 yaw of the bone's forward axis.
 * Structure and member names are hypotheses.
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

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct Task {
    char pad0[0x1E6];
    u16 h1E6;
    char pad1E8[0x1F0 - 0x1E8];
    s32 w1F0;
    s32 w1F4;
    s32 w1F8;
    char pad1FC[0x200 - 0x1FC];
    Vec3 pos;
    char pad20C[0x285 - 0x20C];
    u8 b285;
    char pad286[0x298 - 0x286];
    u8 b298;
    u8 b299;
    u16 h29A;
    char pad29C[0x2E4 - 0x29C];
    s16 h2E4;
    char pad2E6[0x3D0 - 0x2E6];
    u8 b3D0;
    char pad3D1;
    s16 h3D2;
    char pad3D4[0x414 - 0x3D4];
    s32 w414;
    char pad418[0x454 - 0x418];
    s16 h454;
    char pad456[0x4B6 - 0x456];
    u8 b4B6;
    char pad4B7[2];
    u8 b4B9;
    char pad4BA[0x504 - 0x4BA];
    u16 h504;
    u16 h506;
    u16 h508;
    char pad50A[0x521 - 0x50A];
    u8 b521;
    u8 b522;
    char pad523[0x53E - 0x523];
    u16 h53E;
    char pad540[0x550 - 0x540];
    s16 h550;
    char pad552[0x638 - 0x552];
    u32 w638;
    char pad63C[0x6DF - 0x63C];
    u8 b6DF;
    u8 b6E0;
    u8 b6E1;
    u16 h6E2;
    u16 h6E4;
    u16 h6E6;
    char pad6E8[0x774 - 0x6E8];
    u16 h774;
} Task;

typedef struct Head {
    char pad0[4];
    u8 b4;
    u8 b5;
    u16 h6;
    u16 h8;
    s16 hA;
    Vec3 pos;
    s16 h18;
    s16 h1A;
    s16 h1C;
    char pad1E[2];
    u8 b20;
    char pad21;
    u8 sub[0x12];
} Head;

typedef struct Msg1 {
    Head hd;
    s16 h34;
    u8 b36;
    u8 b37;
    u16 h38;
    u16 h3A;
    char pad3C;
    u8 b3D;
    u8 a3E : 4;
    u8 b3E : 4;
    u8 a3F : 1;
    u8 b3F : 1;
    u8 c3F : 4;
} Msg1;

typedef struct Msg2 {
    Head hd;
    u8 b34;
    u8 b35;
    u16 h36;
    u16 h38;
    u8 a3A : 4;
    u8 b3A : 4;
    u8 a3B : 1;
} Msg2;

typedef struct Msg3 {
    Head hd;
    u8 b34;
    u8 b35;
    u16 h36;
    u16 h38;
    char pad3A;
    u8 b3B;
    u8 a3C : 1;
    u8 b3C : 1;
    u8 c3C : 4;
} Msg3;

typedef struct Msg4 {
    Head hd;
    u8 b34;
    char pad35;
    s16 h36;
    s16 h38;
    u8 b3A;
    u8 b3B;
    u8 a3C : 4;
    u8 b3C : 4;
    u8 a3D : 1;
    u8 b3D : 1;
    u8 c3D : 4;
} Msg4;

typedef struct Msg5 {
    char pad0[4];
    u8 b4;
    char pad5;
    u16 h6;
    u8 a8 : 4;
    char pad9[3];
    Vec3 pos;
} Msg5;

typedef union Msg {
    Msg1 m1;
    Msg2 m2;
    Msg3 m3;
    Msg4 m4;
    Msg5 m5;
} Msg;

extern char *D_08A631A0;
extern s32 D_09A4F060;

extern s32 func_088C7774(s32, u16);
extern void func_088AB4DC(s32, s32, s32, s32, Msg *);
extern void func_08865F24(Task *, Vec *, s32);
extern char *func_08865F68(Task *, s32);
extern void func_09ACE0D8_game_task(Task *, u8 *);
extern u8 func_09ACD4E8_game_task(Task *);
extern void func_09ACE278_game_task(Task *, s32, Msg *);
extern void func_09ACE750_game_task(Task *, u8);

static inline void to_world(Vec *src, Vec *dst, char *mtx) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        lv.q C230, 0x30(mtx)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    dst->w = w;
    dst->z = z;
    dst->y = y;
    dst->x = x;
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09ACD758_game_task(Task *o, s32 type, s32 arg2, u8 *arg3) {
    Msg msg;
    s32 size;
    Vec p;
    Vec v;
    Vec out;
    char *m;

    if ((s32)((*(s32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0) {
        return;
    }
    switch ((u8)type) {
    case 0:
        break;
    case 1:
        msg.m1.hd.pos.x = o->pos.x;
        msg.m1.hd.pos.y = o->pos.y;
        msg.m1.hd.pos.z = o->pos.z;
        msg.m1.hd.h18 = o->w1F0;
        msg.m1.hd.h1A = o->w1F4;
        msg.m1.hd.h1C = o->w1F8;
        msg.m1.hd.b5 = o->b6E1;
        msg.m1.hd.h8 = o->h6E2;
        msg.m1.hd.h6 = o->h6E4;
        msg.m1.b36 = o->b6DF;
        msg.m1.b37 = o->b6E0;
        size = 0x3C;
        msg.m1.a3E = func_088C7774(D_09A4F060, o->h29A);
        msg.m1.hd.b4 = o->h1E6;
        msg.m1.h38 = o->w414;
        msg.m1.a3F = o->b4B9;
        msg.m1.h3A = o->h6E6;
        msg.m1.hd.hA = o->h2E4;
        msg.m1.b3D = o->h774;
        msg.m1.h34 = o->h550;
        if (o->h53E == 0xFFFF) {
            msg.m1.b3E = 0xF;
        } else {
            msg.m1.b3E = func_088C7774(D_09A4F060, o->h53E);
        }
        func_09ACE0D8_game_task(o, msg.m1.hd.sub);
        if ((s32)((o->w638 & 0x100) != 0) != 0) {
            msg.m1.b3F = 1;
            o->w638 &= ~0x100;
        } else {
            msg.m1.b3F = 0;
        }
        msg.m1.c3F = o->b4B6;
        msg.m1.hd.b20 = func_09ACD4E8_game_task(o);
        func_09ACE278_game_task(o, type, &msg);
        func_09ACE750_game_task(o, (u8)arg2);
        break;
    case 2:
        msg.m2.hd.pos.x = o->pos.x;
        msg.m2.hd.pos.y = o->pos.y;
        msg.m2.hd.pos.z = o->pos.z;
        msg.m2.hd.h18 = o->w1F0;
        msg.m2.hd.h1A = o->w1F4;
        msg.m2.hd.h1C = o->w1F8;
        msg.m2.hd.b5 = o->b6E1;
        msg.m2.hd.h8 = o->h6E2;
        msg.m2.hd.h6 = o->h6E4;
        msg.m2.b34 = o->b298;
        msg.m2.b35 = o->b299;
        size = 0x38;
        msg.m2.a3A = func_088C7774(D_09A4F060, o->h29A);
        msg.m2.hd.b4 = o->h1E6;
        msg.m2.h36 = o->w414;
        msg.m2.a3B = o->b4B9;
        msg.m2.h38 = o->h6E6;
        msg.m2.hd.hA = o->h2E4;
        if (o->h53E == 0xFFFF) {
            msg.m2.b3A = 0xF;
        } else {
            msg.m2.b3A = func_088C7774(D_09A4F060, o->h53E);
        }
        msg.m2.hd.b20 = func_09ACD4E8_game_task(o);
        func_09ACE278_game_task(o, type, &msg);
        break;
    case 3:
        size = 0x3C;
        msg.m3.hd.pos.x = o->pos.x;
        msg.m3.hd.pos.y = o->pos.y;
        msg.m3.hd.pos.z = o->pos.z;
        msg.m3.hd.h18 = o->w1F0;
        msg.m3.hd.h1A = o->w1F4;
        msg.m3.hd.h1C = o->w1F8;
        msg.m3.hd.b5 = o->b6E1;
        msg.m3.hd.h8 = o->h6E2;
        msg.m3.hd.h6 = o->h6E4;
        msg.m3.b34 = o->b6DF;
        msg.m3.b35 = o->b6E0;
        msg.m3.hd.b4 = o->h1E6;
        msg.m3.hd.hA = o->h2E4;
        msg.m3.b3B = o->h774;
        func_09ACE0D8_game_task(o, msg.m3.hd.sub);
        msg.m3.h38 = o->h6E6;
        msg.m3.h36 = o->w414;
        msg.m3.a3C = o->b4B9;
        if ((s32)((o->w638 & 0x100) != 0) != 0) {
            msg.m3.b3C = 1;
            o->w638 &= ~0x100;
        } else {
            msg.m3.b3C = 0;
        }
        msg.m3.c3C = o->b4B6;
        msg.m3.hd.b20 = func_09ACD4E8_game_task(o);
        func_09ACE278_game_task(o, type, &msg);
        break;
    case 4:
        msg.m4.hd.b4 = o->h1E6;
        msg.m4.hd.pos.x = o->pos.x;
        msg.m4.hd.pos.y = o->pos.y;
        msg.m4.hd.pos.z = o->pos.z;
        msg.m4.hd.h18 = o->w1F0;
        msg.m4.hd.h1A = o->w1F4;
        msg.m4.hd.h1C = o->w1F8;
        msg.m4.hd.b5 = o->h506;
        msg.m4.hd.h8 = o->h508;
        msg.m4.hd.h6 = o->h504;
        msg.m4.hd.hA = o->h2E4;
        msg.m4.b3B = *arg3;
        size = 0x3C;
        msg.m4.a3C = func_088C7774(D_09A4F060, o->h29A);
        msg.m4.b3A = o->b3D0;
        msg.m4.h38 = o->h3D2;
        msg.m4.h36 = o->h454;
        msg.m4.hd.b20 = o->h774;
        if (o->h53E == 0xFFFF) {
            msg.m4.b3C = 0xF;
        } else {
            msg.m4.b3C = func_088C7774(D_09A4F060, o->h53E);
        }
        msg.m4.b34 = o->b6DF;
        func_09ACE0D8_game_task(o, msg.m4.hd.sub);
        if (o->b521 == 1) {
            o->b522 &= ~8;
            o->b522 &= ~0x10;
        }
        if (o->b521 == 2) {
            o->b522 &= ~8;
            o->b522 &= ~0x10;
        }
        if (o->b521 == 4) {
            o->b522 &= ~3;
            o->b522 &= ~0x10;
        }
        if (o->b521 == 5) {
            o->b522 &= ~3;
            o->b522 &= ~8;
        }
        o->b285 = 0;
        if ((s32)((o->w638 & 0x100) != 0) != 0) {
            msg.m4.b3D = 1;
            o->w638 &= ~0x100;
        } else {
            msg.m4.b3D = 0;
        }
        msg.m4.c3D = o->b4B6;
        func_09ACE278_game_task(o, type, &msg);
        break;
    case 5:
        msg.m5.b4 = o->h1E6;
        size = 0x14;
        msg.m5.a8 = func_088C7774(D_09A4F060, o->h29A);
        func_08865F24(o, &p, 0x2B);
        msg.m5.pos.x = p.x;
        msg.m5.pos.y = p.y;
        msg.m5.pos.z = p.z;
        m = func_08865F68(o, 0x2B);
        vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);
        to_world(&v, &out, m);
        msg.m5.h6 = (s32)(0.5f + 65536.0f *
                          atan2_vfpu(-(out.z - *(f32 *)(m + 0x38)), out.x - *(f32 *)(m + 0x30)) /
                          6.2831855f);
        break;
    }
    func_088AB4DC(8, type, size, 0, &msg);
}
