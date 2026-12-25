/* unit_09A70930: 0x09A70930-0x09A719B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70930_game_task.
 * Owns its jump table jtbl_09C0C290 (16 words, 0x09C0C290-0x09C0C2D0).
 *
 * C++: builds a message in bit-field records (allocated from the low bit)
 * and hands it to func_088AB4DC. One-bit flags are if/else stores.
 */
#include "unk_objects.h"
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
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern void func_088AB4DC(u8, u8, u8, u8, Msg *);

void func_09A70930_game_task(Unk09A652A0 *o, u8 type, u16 flags, Arg *arg, u8 arg4) {
    Msg msg;
    u8 size;
    s32 n;

    if ((bool)(D_08A631A0->unkF7A57C & 1) == 0) {
        return;
    }
    if (o->unk1E6 != D_089CC438->unk28) {
        return;
    }
    switch ((u8)type) {
    case 0:
    default:
        return;
    case 1:
        msg.m1.h24 = o->unk424;
        msg.m1.a28 = o->unk6CC;
        size = 0x2C;
        if ((bool)(o->unk410 & 8) != 0) {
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
        msg.m1.pos = *(Vec3 *)&o->unk200;
        if (D_09A1DAEC->b0 == 0 && !(flags & 0x40)) {
            msg.m1.h14 = o->unk1F4;
        } else {
            msg.m1.h14 = o->unk320;
        }
        msg.m1.a2E = o->unk298;
        msg.m1.a2D = o->unk299;
        msg.m1.a22 = o->unk694;
        msg.m1.b22 = o->unk55C;
        msg.m1.h18 = o->unk322;
        msg.m1.b2E = o->unk60E;
        msg.m1.a26 = o->unk113A;
        msg.m1.b26 = o->unk1138;
        msg.m1.b28 = *(u8 *)&o->unk2E4;
        msg.m1.a1C = o->unk55A;
        msg.m1.a20 = o->unk62E;
        msg.m1.b2C = o->unk41E;
        msg.m1.c20 = *(u8 *)&o->unk5F2;
        msg.m1.b16 = o->unk67E;
        msg.m1.c28 = func_088C7774(D_09A4F060, o->unk29A);
        msg.m1.h1A = o->unk420;
        msg.m1.f10 = o->unk2CC;
        msg.m1.c1C = o->unk290;
        msg.m1.b1C = o->unk291;
        msg.m1.b20 = o->unk294;
        msg.m1.h1E = o->unk292;
        msg.m1.b17 = o->unk1149;
        if (o->unk67C != 0) {
            msg.m1.d26 = 1;
        } else {
            msg.m1.d26 = 0;
        }
        msg.m1.c2E = (o->unk5F7[15] >> 1);
        D_09A1DAEC->b1 = 1;
        break;
    case 2:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m2.pos = *(Vec3 *)&o->unk200;
        msg.m2.h14 = o->unk320;
        size = 0x1C;
        msg.m2.e18 = func_088C7774(D_09A4F060, o->unk29A);
        msg.m2.f10 = o->unk2CC;
        msg.m2.c18 = o->unk290;
        msg.m2.d18 = o->unk291;
        msg.m2.b18 = o->unk294;
        msg.m2.h1C = o->unk292;
        msg.m2.b16 = o->unk67E;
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
        msg.m3.b10 = o->unk113A;
        msg.m3.b14 = o->unk1138;
        msg.m3.a14 = o->unk1146;
        if ((bool)(o->unk410 & 8) != 0) {
            msg.m3.d10 = 1;
        } else {
            msg.m3.d10 = 0;
        }
        break;
    case 6:
        msg.m6.h12 = o->unk424;
        size = 0x1C;
        if ((bool)(o->unk410 & 8) != 0) {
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
        msg.m6.pos = *(Vec3 *)&o->unk200;
        msg.m6.h10 = o->unk320;
        msg.m6.b18 = o->unk298;
        msg.m6.a1A = o->unk299;
        msg.m6.a16 = o->unk694;
        msg.m6.b16 = o->unk55C;
        msg.m6.h14 = o->unk322;
        msg.m6.a1C = o->unk5C9;
        msg.m6.a18 = o->unk5CA;
        msg.m6.c1A = o->unk5CC;
        break;
    case 7:
        msg.m7.c4 = o->unk1E6;
        msg.m7.d4 = flags;
        msg.m7.a4 = o->unk5CA;
        msg.m7.b4 = o->unk5CC;
        size = 4;
        break;
    case 8:
        msg.m7.e4 = flags;
        msg.m7.c4 = o->unk5C8;
        msg.m7.d4 = o->unk1E6;
        msg.m7.a4 = o->unk5CA;
        msg.m7.b4 = o->unk5CC;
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
        msg.m10.pos = *(Vec3 *)&o->unk200;
        msg.m10.h10 = o->unk320;
        msg.m10.h18 = o->unk424;
        msg.m10.a14 = o->unk6CC;
        msg.m10.c14 = o->unk5F1;
        size = 0x18;
        msg.m10.b14 = func_088C7774(D_09A4F060, o->unk29A);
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
        msg.m10.f14 = (o->unk5F7[15] >> 1);
        break;
    case 11:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m11.pos = *(Vec3 *)&o->unk200;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m11.h14 = o->unk1F4;
        } else {
            msg.m11.h14 = o->unk320;
        }
        msg.m11.a18 = func_088C7774(D_09A4F060, o->unk29A);
        msg.m11.f10 = o->unk2CC;
        msg.m11.b16 = o->unk67E;
        msg.m11.b17 = o->unk1149;
        msg.m11.b18 = o->unk424;
        msg.m11.c18 = o->unk62E;
        break;
    case 12:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m12.pos = *(Vec3 *)&o->unk200;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m12.h14 = o->unk1F4;
        } else {
            msg.m12.h14 = o->unk320;
        }
        msg.m12.a17 = func_088C7774(D_09A4F060, o->unk29A);
        msg.m12.f10 = o->unk2CC;
        msg.m12.b16 = o->unk67E;
        msg.m12.a18 = o->unk6CC;
        if (o->unk67C != 0) {
            msg.m12.b17 = 1;
        } else {
            msg.m12.b17 = 0;
        }
        msg.m12.c18 = o->unk1146;
        if ((bool)(o->unk410 & 8) != 0) {
            msg.m12.c17 = 1;
        } else {
            msg.m12.c17 = 0;
        }
        msg.m12.b18 = (o->unk5F7[15] >> 1);
        break;
    case 13:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m13.pos = *(Vec3 *)&o->unk200;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m13.h14 = o->unk1F4;
        } else {
            msg.m13.h14 = o->unk320;
        }
        msg.m13.a17 = func_088C7774(D_09A4F060, o->unk29A);
        msg.m13.f10 = o->unk2CC;
        msg.m13.b16 = o->unk67E;
        msg.m13.b1A = o->unk290;
        msg.m13.b17 = o->unk291;
        msg.m13.a1A = o->unk294;
        msg.m13.h18 = o->unk292;
        msg.m13.c1A = o->unk113C;
        break;
    case 14:
        if (D_09A1DAEC->b1 != 0) {
            return;
        }
        msg.m14.pos = *(Vec3 *)&o->unk200;
        size = 0x18;
        if (D_09A1DAEC->b0 == 0) {
            msg.m14.h14 = o->unk1F4;
        } else {
            msg.m14.h14 = o->unk320;
        }
        msg.m14.a17 = func_088C7774(D_09A4F060, o->unk29A);
        msg.m14.f10 = o->unk2CC;
        msg.m14.b16 = o->unk67E;
        msg.m14.b17 = o->unk60E;
        if (o->unk414 >= 0 && o->unk414 < 0x8000) {
            msg.m14.c17 = 1;
            msg.m14.a18 = o->unk414;
        } else {
            msg.m14.c17 = 0;
        }
        msg.m14.b18 = *(u8 *)&o->unk2E4;
        msg.m14.c18 = o->unk41E;
        break;
    }
    n = o->unk1E6 + 1;
    if (n <= 0 || n > 4) {
        return;
    }
    func_088AB4DC((u8)n, type, size, arg4, &msg);
}

}
