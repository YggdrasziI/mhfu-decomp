/* unit_09A70930: 0x09A70930-0x09A719B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70930_game_task.
 * Owns its jump table jtbl_09C0C290 (16 words, 0x09C0C290-0x09C0C2D0).
 *
 * C++: builds a message in bit-field records (allocated from the low bit)
 * and hands it to func_088AB4DC. One-bit flags are if/else stores.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    char pad0[0x1E6];
    u16 h1E6;
    char pad1E8[0x1F4 - 0x1E8];
    s32 w1F4;
    char pad1F8[0x200 - 0x1F8];
    Vec3 pos;
    char pad20C[0x290 - 0x20C];
    u8 b290;
    u8 b291;
    u16 h292;
    u8 b294;
    char pad295[0x298 - 0x295];
    u8 b298;
    u8 b299;
    u16 h29A;
    char pad29C[0x2CC - 0x29C];
    f32 f2CC;
    char pad2D0[0x2E4 - 0x2D0];
    u8 b2E4;
    char pad2E5[0x320 - 0x2E5];
    u16 h320;
    u16 h322;
    char pad324[0x410 - 0x324];
    s32 w410;
    s32 w414;
    char pad418[0x41E - 0x418];
    s16 h41E;
    u16 h420;
    char pad422[0x424 - 0x422];
    u16 h424;
    char pad426[0x55A - 0x426];
    s16 h55A;
    u8 b55C;
    char pad55D[0x5C8 - 0x55D];
    u8 b5C8;
    u8 b5C9;
    u16 h5CA;
    s16 h5CC;
    char pad5CE[0x5F1 - 0x5CE];
    u8 b5F1;
    u8 b5F2;
    char pad5F3[0x606 - 0x5F3];
    u8 b606;
    char pad607[0x60E - 0x607];
    s8 b60E;
    char pad60F[0x62E - 0x60F];
    s16 h62E;
    char pad630[0x67C - 0x630];
    u8 b67C;
    char pad67D;
    s8 b67E;
    char pad67F[0x694 - 0x67F];
    u16 h694;
    char pad696[0x6CC - 0x696];
    u32 w6CC;
    char pad6D0[0x1138 - 0x6D0];
    u16 h1138;
    u16 h113A;
    s16 h113C;
    char pad113E[0x1146 - 0x113E];
    s16 h1146;
    char pad1148;
    s8 b1149;
} Obj;

typedef struct {
    char pad0[4];
    Vec3 pos;
    f32 f10;
    u16 h14;
    s8 b16;
    s8 b17;
    u16 h18;
    u16 h1A;
    u16 a1C : 9;
    u16 b1C : 4;
    u16 c1C : 3;
    u16 h1E;
    u16 a20 : 9;
    u16 b20 : 4;
    u16 c20 : 3;
    u16 a22 : 11;
    u16 b22 : 5;
    u16 h24;
    u16 a26 : 11;
    u16 b26 : 3;
    u16 c26 : 1;
    u16 d26 : 1;
    u32 a28 : 19;
    u32 b28 : 8;
    u32 c28 : 4;
    u32 d28 : 1;
    s8 b2C;
    u8 a2D : 7;
    u8 b2D : 1;
    u8 a2E : 4;
    u8 b2E : 3;
    u8 c2E : 1;
} Msg1;

typedef struct {
    char pad0[4];
    Vec3 pos;
    f32 f10;
    u16 h14;
    s8 b16;
    s8 b17;
    u32 a18 : 17;
    u32 b18 : 4;
    u32 c18 : 3;
    u32 d18 : 4;
    u32 e18 : 4;
    u16 h1C;
} Msg2;

typedef struct {
    char pad0[4];
    Vec3 pos;
    u32 a10 : 16;
    u32 b10 : 11;
    u32 c10 : 4;
    u32 d10 : 1;
    u16 a14 : 10;
    u16 b14 : 3;
} Msg3;

typedef struct {
    char pad0[4];
    Vec3 pos;
    u16 h10;
    u16 h12;
    u16 h14;
    u16 a16 : 11;
    u16 b16 : 5;
    u16 a18 : 11;
    u16 b18 : 4;
    u16 c18 : 1;
    u16 a1A : 7;
    u16 b1A : 1;
    u16 c1A : 7;
    u16 d1A : 1;
    u8 : 4;
    u8 a1C : 2;
} Msg6;

typedef struct {
    char pad0[4];
    u32 a4 : 11;
    u32 b4 : 7;
    u32 c4 : 2;
    u32 d4 : 2;
    u32 e4 : 2;
} Msg7;

typedef struct {
    char pad0[4];
    Vec3 pos;
    u8 a10 : 4;
    u8 b10 : 4;
    u8 a11 : 3;
} Msg9;

typedef struct {
    char pad0[4];
    Vec3 pos;
    u16 h10;
    char pad12[2];
    u32 a14 : 19;
    u32 b14 : 4;
    u32 c14 : 6;
    u32 d14 : 1;
    u32 e14 : 1;
    u32 f14 : 1;
    u16 h18;
} Msg10;

typedef struct {
    char pad0[4];
    Vec3 pos;
    f32 f10;
    u16 h14;
    s8 b16;
    s8 b17;
    u32 a18 : 4;
    u32 b18 : 16;
    u32 c18 : 9;
} Msg11;

typedef struct {
    char pad0[4];
    Vec3 pos;
    f32 f10;
    u16 h14;
    s8 b16;
    u8 a17 : 4;
    u8 b17 : 1;
    u8 c17 : 1;
    u32 a18 : 19;
    u32 b18 : 1;
    u32 c18 : 10;
} Msg12;

typedef struct {
    char pad0[4];
    Vec3 pos;
    f32 f10;
    u16 h14;
    s8 b16;
    u8 a17 : 4;
    u8 b17 : 4;
    u16 h18;
    u16 a1A : 4;
    u16 b1A : 3;
    u16 c1A : 9;
} Msg13;

typedef struct {
    char pad0[4];
    Vec3 pos;
    f32 f10;
    u16 h14;
    s8 b16;
    u8 a17 : 4;
    u8 b17 : 3;
    u8 c17 : 1;
    u32 a18 : 15;
    u32 b18 : 8;
    u32 c18 : 8;
} Msg14;

typedef struct {
    u16 h0;
    char pad2[2];
    Vec3 v4;
    u16 h10;
    char pad12[0x18 - 0x12];
    u16 h18;
    char pad1A[0x40 - 0x1A];
    Vec3 v40;
} Arg;

typedef struct {
    u8 b0;
    u8 b1;
} Flags;

typedef union {
    Msg1 m1;
    Msg2 m2;
    Msg3 m3;
    Msg6 m6;
    Msg7 m7;
    Msg9 m9;
    Msg10 m10;
    Msg11 m11;
    Msg12 m12;
    Msg13 m13;
    Msg14 m14;
} Msg;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Flags *D_09A1DAEC;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62C7C *D_08A62C7C;
extern s32 func_088C7774(Unk09A4F060 *, u16);
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern u8 func_088D6A1C(Obj *, u8);
extern void func_088AB4DC(u8, s32, s32, s32, Msg *);

void func_09A70930_game_task(Obj *o, s32 type, u16 flags, Arg *arg, s32 arg4) {
    Msg msg;
    s32 size;
    s32 n;

    if ((bool)(D_08A631A0->unkF7A57C & 1) == 0) {
        return;
    }
    if (o->h1E6 != D_089CC438->unk28) {
        return;
    }
    switch ((u8)type) {
    case 0:
    default:
        return;
    case 1:
        msg.m1.h24 = o->h424;
        msg.m1.a28 = o->w6CC;
        size = 0x2C;
        if ((bool)(o->w410 & 8) != 0) {
            msg.m1.b2D = 1;
        } else {
            msg.m1.b2D = 0;
        }
        if ((flags & 4) != 0) {
            msg.m1.d28 = 1;
        } else {
            msg.m1.d28 = 0;
        }
        if ((flags & 8) != 0) {
            msg.m1.c26 = 1;
        } else {
            msg.m1.c26 = 0;
        }
        msg.m1.pos = o->pos;
        if (D_09A1DAEC->b0 == 0 && !(flags & 0x40)) {
            msg.m1.h14 = o->w1F4;
        } else {
            msg.m1.h14 = o->h320;
        }
        msg.m1.a2E = o->b298;
        msg.m1.a2D = o->b299;
        msg.m1.a22 = o->h694;
        msg.m1.b22 = o->b55C;
        msg.m1.h18 = o->h322;
        msg.m1.b2E = o->b60E;
        msg.m1.a26 = o->h113A;
        msg.m1.b26 = o->h1138;
        msg.m1.b28 = o->b2E4;
        msg.m1.a1C = o->h55A;
        msg.m1.a20 = o->h62E;
        msg.m1.b2C = o->h41E;
        msg.m1.c20 = o->b5F2;
        msg.m1.b16 = o->b67E;
        msg.m1.c28 = func_088C7774(D_09A4F060, o->h29A);
        msg.m1.h1A = o->h420;
        msg.m1.f10 = o->f2CC;
        msg.m1.c1C = o->b290;
        msg.m1.b1C = o->b291;
        msg.m1.b20 = o->b294;
        msg.m1.h1E = o->h292;
        msg.m1.b17 = o->b1149;
        if (o->b67C != 0) {
            msg.m1.d26 = 1;
        } else {
            msg.m1.d26 = 0;
        }
        msg.m1.c2E = (o->b606 >> 1);
        D_09A1DAEC->b1 = 1;
        break;
    case 2:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m2.pos = o->pos;
        msg.m2.h14 = o->h320;
        size = 0x1C;
        msg.m2.e18 = func_088C7774(D_09A4F060, o->h29A);
        msg.m2.f10 = o->f2CC;
        msg.m2.c18 = o->b290;
        msg.m2.d18 = o->b291;
        msg.m2.b18 = o->b294;
        msg.m2.h1C = o->h292;
        msg.m2.b16 = o->b67E;
        if (D_089CC438->unk422 == 0) {
            msg.m2.a18 = func_0886A35C(D_08A62C7C, 0);
        } else {
            msg.m2.a18 = func_0886A35C(D_08A62C7C, 1);
        }
        break;
    case 3:
    case 4:
    case 5:
        msg.m3.pos = arg->v4;
        msg.m3.a10 = arg->h10;
        size = 0x14;
        msg.m3.c10 = func_088C7774(D_09A4F060, arg->h0);
        msg.m3.b10 = o->h113A;
        msg.m3.b14 = o->h1138;
        msg.m3.a14 = o->h1146;
        if ((bool)(o->w410 & 8) != 0) {
            msg.m3.d10 = 1;
        } else {
            msg.m3.d10 = 0;
        }
        break;
    case 6:
        msg.m6.h12 = o->h424;
        size = 0x1C;
        if ((bool)(o->w410 & 8) != 0) {
            msg.m6.c18 = 1;
        } else {
            msg.m6.c18 = 0;
        }
        if ((flags & 4) != 0) {
            msg.m6.d1A = 1;
        } else {
            msg.m6.d1A = 0;
        }
        if ((flags & 8) != 0) {
            msg.m6.b1A = 1;
        } else {
            msg.m6.b1A = 0;
        }
        msg.m6.pos = o->pos;
        msg.m6.h10 = o->h320;
        msg.m6.b18 = o->b298;
        msg.m6.a1A = o->b299;
        msg.m6.a16 = o->h694;
        msg.m6.b16 = o->b55C;
        msg.m6.h14 = o->h322;
        msg.m6.a1C = o->b5C9;
        msg.m6.a18 = o->h5CA;
        msg.m6.c1A = o->h5CC;
        break;
    case 7:
        msg.m7.c4 = o->h1E6;
        msg.m7.d4 = flags;
        msg.m7.a4 = o->h5CA;
        msg.m7.b4 = o->h5CC;
        size = 4;
        break;
    case 8:
        msg.m7.e4 = flags;
        msg.m7.c4 = o->b5C8;
        msg.m7.d4 = o->h1E6;
        msg.m7.a4 = o->h5CA;
        msg.m7.b4 = o->h5CC;
        size = 4;
        break;
    case 9:
    case 15:
        msg.m9.b10 = *((u8 *)arg + 0xC);
        msg.m9.a11 = *((u8 *)arg + 0xD);
        size = 0x10;
        msg.m9.a10 = func_088C7774(D_09A4F060, arg->h18);
        msg.m9.pos = arg->v40;
        break;
    case 10:
        msg.m10.pos = o->pos;
        msg.m10.h10 = o->h320;
        msg.m10.h18 = o->h424;
        msg.m10.a14 = o->w6CC;
        msg.m10.c14 = o->b5F1;
        size = 0x18;
        msg.m10.b14 = func_088C7774(D_09A4F060, o->h29A);
        if ((u8)func_088D6A1C(o, 0xBA) == 1) {
            msg.m10.d14 = 1;
        } else {
            msg.m10.d14 = 0;
        }
        if (flags == 1) {
            msg.m10.e14 = 1;
        } else {
            msg.m10.e14 = 0;
        }
        msg.m10.f14 = (o->b606 >> 1);
        break;
    case 11:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m11.pos = o->pos;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m11.h14 = o->w1F4;
        } else {
            msg.m11.h14 = o->h320;
        }
        msg.m11.a18 = func_088C7774(D_09A4F060, o->h29A);
        msg.m11.f10 = o->f2CC;
        msg.m11.b16 = o->b67E;
        msg.m11.b17 = o->b1149;
        msg.m11.b18 = o->h424;
        msg.m11.c18 = o->h62E;
        break;
    case 12:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m12.pos = o->pos;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m12.h14 = o->w1F4;
        } else {
            msg.m12.h14 = o->h320;
        }
        msg.m12.a17 = func_088C7774(D_09A4F060, o->h29A);
        msg.m12.f10 = o->f2CC;
        msg.m12.b16 = o->b67E;
        msg.m12.a18 = o->w6CC;
        if (o->b67C != 0) {
            msg.m12.b17 = 1;
        } else {
            msg.m12.b17 = 0;
        }
        msg.m12.c18 = o->h1146;
        if ((bool)(o->w410 & 8) != 0) {
            msg.m12.c17 = 1;
        } else {
            msg.m12.c17 = 0;
        }
        msg.m12.b18 = (o->b606 >> 1);
        break;
    case 13:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m13.pos = o->pos;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m13.h14 = o->w1F4;
        } else {
            msg.m13.h14 = o->h320;
        }
        msg.m13.a17 = func_088C7774(D_09A4F060, o->h29A);
        msg.m13.f10 = o->f2CC;
        msg.m13.b16 = o->b67E;
        msg.m13.b1A = o->b290;
        msg.m13.b17 = o->b291;
        msg.m13.a1A = o->b294;
        msg.m13.h18 = o->h292;
        msg.m13.c1A = o->h113C;
        break;
    case 14:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m14.pos = o->pos;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m14.h14 = o->w1F4;
        } else {
            msg.m14.h14 = o->h320;
        }
        msg.m14.a17 = func_088C7774(D_09A4F060, o->h29A);
        msg.m14.f10 = o->f2CC;
        msg.m14.b16 = o->b67E;
        msg.m14.b17 = o->b60E;
        if (o->w414 >= 0 && o->w414 < 0x8000) {
            msg.m14.c17 = 1;
            msg.m14.a18 = o->w414;
        } else {
            msg.m14.c17 = 0;
        }
        msg.m14.b18 = o->b2E4;
        msg.m14.c18 = o->h41E;
        break;
    }
    n = o->h1E6 + 1;
    if (n <= 0 || n > 4) {
        return;
    }
    func_088AB4DC((u8)n, type, size, arg4, &msg);
}

}
