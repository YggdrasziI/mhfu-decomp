/* unit_09A719B0: 0x09A719B0-0x09A72C50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A719B0_game_task (0x129C bytes).
 * Owns the jump table jtbl_09C0C2D0_game_task (16 words, 0x40 bytes) in .rodata.
 * Packet layouts are bit-fields read from the instruction shapes (names unknown).
 */
#include "unk_parts.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(s32, s32, s32, s32);
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C(u8, u8, s32);
    char pad0[0x1F0];
    u32 w1F4;
    char pad1[0x8];
    f32 f200;
    f32 f204;
    f32 f208;
    char pad2[0x84];
    u8 b290;
    u8 b291;
    u16 h292;
    u8 b294;
    char pad3[0x3];
    u8 b298;
    char pad4[0x1];
    u16 h29A;
    char pad5[0x8];
    u8 b2A4;
    char pad6[0x27];
    f32 f2CC;
    f32 f2D0;
    f32 f2D4;
    f32 f2D8;
    char pad7[0x6];
    u16 h2E2;
    u16 h2E4;
    char pad8[0x3A];
    u16 h320;
    u16 h322;
    char pad9[0x10];
    s16 h334;
    s16 h336;
    char pad10[0xD8];
    u32 w410;
    s32 w414;
    char pad11[0x6];
    u16 h41E;
    u16 h420;
    char pad12[0x2];
    u16 h424;
    char pad13[0x134];
    u16 h55A;
    u8 b55C;
    char pad14[0x6B];
    u8 b5C8;
    u8 b5C9;
    u16 h5CA;
    s16 h5CC;
    char pad15[0x23];
    u8 b5F1;
    u8 b5F2;
    char pad16[0x1B];
    u8 b60E;
    char pad17[0x5];
    u32 w614;
    char pad18[0x16];
    u16 h62E;
    char pad19[0x20];
    f32 f650;
    f32 f654;
    f32 f658;
    char pad20[0x14];
    s16 h670;
    char pad21[0xA];
    u8 b67C;
    char pad22[0x1];
    s8 b67E;
    char pad23[0x15];
    u16 h694;
    char pad24[0x36];
    u32 w6CC;
    char pad25[0xA4C];
    u32 w111C;
    char pad26[0x18];
    u16 h1138;
    u16 h113A;
    u16 h113C;
    u8 b113E;
    char pad27[0x7];
    u16 h1146;
    char pad28[0x1];
    s8 b1149;
};

struct P1 {
    char pad0[4];
    f32 x, y, z;
    f32 f10;
    u16 h14;
    s8 s16;
    s8 s17;
    u16 h18;
    u16 h1A;
    u16 a1C : 9; u16 b1C : 4; u16 c1C : 3;
    u16 h1E;
    u16 a20 : 9; u16 b20 : 4; u16 c20 : 3;
    u16 a22 : 11; u16 b22 : 5;
    u16 h24;
    u16 a26 : 11; u16 b26 : 3; u16 c26 : 1; u16 d26 : 1;
    u32 a28 : 19; u32 b28 : 8; u32 c28 : 4; u32 d28 : 1;
    u8 b2C;
    u8 a2D : 7; u8 b2D : 1;
    u8 a2E : 4; u8 b2E : 3; u8 c2E : 1;
};

struct P2 {
    char pad0[4];
    f32 x, y, z;
    f32 f10;
    u16 h14;
    s8 s16;
    s8 s17;
    u32 a18 : 17; u32 b18 : 4; u32 c18 : 3; u32 d18 : 4; u32 e18 : 4;
    u16 h1C;
};

struct P3 {
    char pad0[4];
    f32 x, y, z;
    u16 h10;
    u16 a12 : 11; u16 b12 : 4; u16 c12 : 1;
    u16 a14 : 10; u16 b14 : 3;
};

struct P6 {
    char pad0[4];
    f32 x, y, z;
    u16 h10;
    u16 h12;
    u16 h14;
    u16 a16 : 11; u16 b16 : 5;
    u16 a18 : 11; u16 b18 : 4; u16 c18 : 1;
    u8 a1A : 7; u8 b1A : 1;
    u8 a1B : 7; u8 b1B : 1;
    u8 a1C : 4; u8 b1C : 2;
};

struct P7 {
    char pad0[4];
    u32 a : 11; u32 b : 7; u32 c : 2; u32 d : 2; u32 e : 2;
};

struct P9 {
    char pad0[4];
    f32 x, y, z;
    u8 lo : 4; u8 hi : 4;
    u8 a11 : 3;
};

struct P10 {
    char pad0[0x14];
    u32 a : 19; u32 b : 4; u32 c : 6; u32 d : 1; u32 e : 1; u32 f : 1;
    u16 h18;
};

struct P11 {
    char pad0[4];
    f32 x, y, z;
    f32 f10;
    u16 h14;
    s8 s16;
    s8 s17;
    u32 a : 4; u32 b : 16; u32 c : 9;
};

struct P12 {
    char pad0[4];
    f32 x, y, z;
    f32 f10;
    u16 h14;
    s8 s16;
    u8 lo : 4; u8 b4 : 1; u8 b5 : 1;
    u32 a : 19; u32 b : 1; u32 c : 10;
};

struct P13 {
    char pad0[4];
    f32 x, y, z;
    f32 f10;
    u16 h14;
    s8 s16;
    u8 lo : 4; u8 hi : 4;
    u16 h18;
    u16 a : 4; u16 b : 3; u16 c : 9;
};

struct P14 {
    char pad0[4];
    f32 x, y, z;
    f32 f10;
    u16 h14;
    s8 s16;
    u8 lo : 4; u8 b : 3; u8 c : 1;
    u32 a : 15; u32 b8 : 8; u32 c8 : 8;
};

struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

extern "C" {

extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
struct G { char pad[0x10]; s32 w10; };
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 D_09C0BCF8_game_task[];

extern void func_088AB500(u8 *, u8 *, char *);
extern u16 func_088C77D8(Unk09A4F060 *, u8);
extern void func_088D64E0(Obj *, s32);
extern void func_09A8BB90_game_task(Obj *);
extern void func_09A91E80_game_task(Obj *);
extern void func_09AA95D0_game_task(Obj *);
extern void func_09AA9F68_game_task(Obj *);
extern void func_09AAADF0_game_task(Obj *);
extern void func_09AAB080_game_task(Obj *);
extern void func_09AAB210_game_task(Obj *);
extern void func_09B66FE0_game_task(Unk09C18FD0 *);
extern void func_09A6D0F0_game_task(Obj *);
extern void func_09A70160_game_task(Obj *);
extern void func_09A6CF28_game_task(Obj *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865CB8(Obj *, s32, s32);
extern s32 func_088568AC(Unk089CC438 *, u16);
extern s32 func_088D777C(Obj *, s32, s16);
extern s16 func_088D72A4(Obj *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_09B66D50_game_task(Unk09C18FD0 *, u8, u8, u16, Vec4 *);
extern void func_09B66E30_game_task(Unk09C18FD0 *, u8, u8, u16, Vec4 *);
extern void func_09BB11B0_game_task(Obj *, u8, u8);
extern void func_09BB0CD8_game_task(Obj *, u8);

void func_09A719B0_game_task(Obj *o, char *pkt, s32 idx) {
    u8 type;
    u8 mode;
    s32 sub;
    s32 kind;

    func_088AB500(&mode, &type, pkt);
    switch (type) {
    case 1: {
        P1 *p = (P1 *)pkt;

        o->w111C |= 2;
        o->h424 = p->h24;
        if (!(o->h424 & 0x2000)) {
            func_09A8BB90_game_task(o);
        }
        o->w6CC = p->a28;
        if (p->b2D) {
            o->w410 |= 8;
        } else {
            o->w410 &= ~8;
        }
        if (D_09A1DAEC->unk0 == 0) {
            o->f200 = p->x;
            o->f204 = p->y;
            o->f208 = p->z;
            o->h670 = 0;
            o->h320 = o->w1F4 = p->h14;
        } else {
            if (p->d28) {
                o->f200 = p->x;
                o->f204 = p->y;
                o->f208 = p->z;
                o->h670 = 0;
            } else {
                o->f650 = p->x;
                o->f654 = p->y;
                o->f658 = p->z;
                func_088D64E0(o, 10);
            }
            if (p->c26) {
                o->h320 = o->w1F4 = p->h14;
            } else {
                o->h320 = p->h14;
            }
        }
        sub = p->a2D;
        kind = p->a2E;
        if (kind == 3) {
            func_09A91E80_game_task(o);
            if (o->b113E < 99) {
                o->b113E = o->b113E + 1;
            } else {
                o->b113E = 99;
            }
        }
        o->v6C(kind, sub, 0);
        o->h694 = p->a22;
        o->b55C = p->b22;
        o->h322 = p->h18;
        o->b60E = p->b2E;
        o->h113A = p->a26;
        o->h1138 = p->b26;
        o->h2E4 = p->b28;
        o->h55A = p->a1C;
        o->h62E = p->a20;
        o->h41E = p->b2C;
        o->b5F2 = p->c20;
        o->b67E = p->s16;
        o->h29A = func_088C77D8(D_09A4F060, p->c28);
        o->h420 = p->h1A;
        o->f2CC = p->f10;
        o->b290 = p->c1C;
        o->b291 = p->b1C;
        o->b294 = p->b20;
        o->h292 = p->h1E;
        o->b1149 = p->s17;
        o->b67C = p->d26;
        if (kind == 0) {
            switch ((u8)sub) {
            case 0x14:
            case 0x18:
            case 0x2:
                func_09AA95D0_game_task(o);
                break;
            case 0x2F:
                func_09AA9F68_game_task(o);
                break;
            case 0x56:
                D_089CC438->unk418 = 1;
                break;
            case 0x63:
                func_09AAADF0_game_task(o);
                break;
            case 0x70:
                func_09AAB080_game_task(o);
                break;
            case 0x71:
            case 0x75:
                func_09AAB210_game_task(o);
                break;
            }
        }
        if (o->b67E != 0) {
            o->h334 = 0;
            o->h336 = 0;
        }
        if (p->c2E) {
            o->w614 |= 0x80000;
        } else {
            o->w614 &= ~0x80000;
        }
        D_09A1DAEC->unk2[(u8)idx] = 1;
        break;
    }
    case 2: {
        P2 *p = (P2 *)pkt;
        s32 k = (u8)idx;
        s32 v;
        Unk08A62C7C *g;

        o->w111C |= 2;
        if (D_09A1DAEC->unk2[k] == 0) {
            o->h320 = p->h14;
            o->f650 = p->x;
            o->f654 = p->y;
            o->f658 = p->z;
            func_088D64E0(o, 0x14);
            o->h29A = func_088C77D8(D_09A4F060, p->e18);
            o->f2CC = p->f10;
            o->b290 = p->c18;
            o->b291 = p->d18;
            o->b294 = p->b18;
            o->h292 = p->h1C;
            o->b67E = p->s16;
            D_09A1DAEC->unk2[k] = 1;
            v = p->a18;
            g = D_08A62C7C;
            if (v < g->unk10) {
                g->unk10 = v;
            }
        }
        break;
    }
    case 5:
        func_09B66FE0_game_task(D_09C18FD0_game_task);
    case 3: {
        P3 *p = (P3 *)pkt;
        u16 v;

        o->w111C |= 2;
        o->f2D0 = p->x;
        o->f2D4 = p->y;
        o->f2D8 = p->z;
        o->h2E2 = p->h10;
        o->h29A = func_088C77D8(D_09A4F060, p->b12);
        o->h113A = p->a12;
        o->h1138 = p->b14;
        v = p->a14;
        if (v == 0) {
            func_09A6D0F0_game_task(o);
        } else {
            o->h1146 = v;
        }
        if (type == 3) {
            o->b2A4 = 0;
        } else {
            o->b2A4 = 1;
        }
        o->v40();
        o->f200 = o->f2D0;
        o->f204 = o->f2D4;
        o->f208 = o->f2D8;
        o->h320 = o->w1F4 = o->h2E2;
        if (type == 5) {
            func_09A70160_game_task(o);
        }
        if (p->c12) {
            o->w410 |= 8;
        } else {
            o->w410 &= ~8;
        }
        break;
    }
    case 4: {
        P3 *p = (P3 *)pkt;

        if (func_088C77D8(D_09A4F060, p->b12) == 0x54 || func_088C77D8(D_09A4F060, p->b12) == 0x7F) {
            o->f2D0 = p->x;
            o->f2D4 = p->y;
            o->f2D8 = p->z;
            o->h2E2 = p->h10;
            o->h29A = func_088C77D8(D_09A4F060, p->b12);
            o->h113A = p->a12;
            o->h1138 = p->b14;
            func_09A6D0F0_game_task(o);
            o->b2A4 = 3;
            o->v40();
            o->f200 = o->f2D0;
            o->f204 = o->f2D4;
            o->f208 = o->f2D8;
            o->h320 = o->w1F4 = o->h2E2;
            func_09A70160_game_task(o);
            if (p->c12) {
                o->w410 |= 8;
            } else {
                o->w410 &= ~8;
            }
        } else {
            func_09A6CF28_game_task(o);
        }
        break;
    }
    case 6: {
        P6 *p = (P6 *)pkt;

        o->h424 = p->h12;
        if (!(o->h424 & 0x2000)) {
            func_09A8BB90_game_task(o);
        }
        if (p->c18) {
            o->w410 |= 8;
        } else {
            o->w410 &= ~8;
        }
        if (p->b1B) {
            o->f200 = p->x;
            o->f204 = p->y;
            o->f208 = p->z;
            o->h670 = 0;
        } else {
            o->f650 = p->x;
            o->f654 = p->y;
            o->f658 = p->z;
            func_088D64E0(o, 10);
        }
        if (p->b1A) {
            o->h320 = o->w1F4 = p->h10;
        } else {
            o->h320 = p->h10;
        }
        sub = p->a1A;
        kind = p->b18;
        o->v6C(kind, sub, 0);
        o->h694 = p->a16;
        o->b55C = p->b16;
        o->h322 = p->h14;
        o->b5C9 = p->b1C;
        o->h5CA = p->a18;
        o->h5CC = p->a1B;
        break;
    }
    case 7: {
        P7 *p = (P7 *)pkt;
        Obj *t;
        s32 n;

        if (p->d == D_089CC438->unk28) {
            t = (Obj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            t->b5C8 = p->c;
            if (func_08865CB8(t, 0, 0x67) != 0 && t->b5C9 == p->c && t->h5CA == p->a &&
                (n = t->h5CC, n == p->b) && func_088568AC(D_089CC438, t->h5CA) >= n) {
                func_088D777C(t, t->h5CA, -n);
                func_088D72A4(t, t->h5CA, -t->h5CC, 0);
                t->v54(8, 1, 0, 0);
                t->b5C8 = 0xFF;
            } else {
                t->v54(8, 2, 0, 0);
            }
        }
        break;
    }
    case 8: {
        P7 *p = (P7 *)pkt;
        Obj *t;
        u16 a;

        if (p->c == D_089CC438->unk28) {
            t = (Obj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            if (p->e & 1) {
                t->b5C8 = 1;
                a = p->a;
                func_088D72A4(t, a, p->b, 0);
                func_08830728(D_089CBBEC, 1, 0xD, a);
            } else {
                t->b5C8 = 2;
            }
        }
        break;
    }
    case 9:
    case 15: {
        P9 *p = (P9 *)pkt;
        Vec4 v;

        v.x = p->x;
        v.y = p->y;
        v.z = p->z;
        v.w = 1.0f;
        if (type == 9) {
            func_09B66D50_game_task(D_09C18FD0_game_task, p->hi, p->a11, func_088C77D8(D_09A4F060, p->lo), &v);
        } else {
            func_09B66E30_game_task(D_09C18FD0_game_task, p->hi, p->a11, func_088C77D8(D_09A4F060, p->lo), &v);
        }
        break;
    }
    case 10: {
        P10 *p = (P10 *)pkt;
        Obj *t;
        u8 c;

        o->h424 = p->h18;
        if (!(o->h424 & 0x2000)) {
            func_09A8BB90_game_task(o);
        }
        o->w6CC = p->a;
        o->b5F1 = p->c;
        o->h29A = func_088C77D8(D_09A4F060, p->b);
        if (p->f) {
            o->w614 |= 0x80000;
        } else {
            o->w614 &= ~0x80000;
        }
        if (p->d) {
            o->b5F1 |= 0x80;
        }
        if (p->e) {
            o->b5F1 |= 0x40;
        }
        t = (Obj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if (t->b298 != 3 && t->b298 != 4 && t->b2A4 == 0) {
            if (t->h29A == o->h29A) {
                c = D_09C0BCF8_game_task[o->b5F1 & 0x3F];
                switch (c) {
                case 0:
                    func_09BB11B0_game_task(o, o->b5F1, 1);
                case 0xD:
                    func_09BB0CD8_game_task(o, c);
                    break;
                case 0x29:
                    func_09BB11B0_game_task(o, o->b5F1, 1);
                    break;
                default:
                    if ((u32)(c - 3) < 2) {
                        func_09BB0CD8_game_task(o, c);
                    }
                    t->b5F1 = o->b5F1;
                    func_09BB11B0_game_task(t, o->b5F1, 1);
                    break;
                }
            } else {
                if (D_09C0BCF8_game_task[o->b5F1 & 0x3F] == 0) {
                    func_09BB11B0_game_task(o, o->b5F1, 1);
                }
            }
        }
        break;
    }
    case 11: {
        P11 *p = (P11 *)pkt;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                o->h320 = o->w1F4 = p->h14;
                o->f200 = p->x;
                o->f204 = p->y;
                o->f208 = p->z;
                o->h670 = 0;
            } else {
                o->h320 = p->h14;
                o->f650 = p->x;
                o->f654 = p->y;
                o->f658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(o, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(o, 10);
                } else {
                    func_088D64E0(o, 0x14);
                }
            }
            o->h29A = func_088C77D8(D_09A4F060, p->a);
            o->f2CC = p->f10;
            o->b67E = p->s16;
            o->h424 = p->b;
            if (!(o->h424 & 0x2000)) {
                func_09A8BB90_game_task(o);
            }
            o->b1149 = p->s17;
            o->h62E = p->c;
        }
        break;
    }
    case 12: {
        P12 *p = (P12 *)pkt;
        u16 v;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                o->h320 = o->w1F4 = p->h14;
                o->f200 = p->x;
                o->f204 = p->y;
                o->f208 = p->z;
                o->h670 = 0;
            } else {
                o->h320 = p->h14;
                o->f650 = p->x;
                o->f654 = p->y;
                o->f658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(o, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(o, 10);
                } else {
                    func_088D64E0(o, 0x14);
                }
            }
            o->h29A = func_088C77D8(D_09A4F060, p->lo);
            o->f2CC = p->f10;
            o->b67E = p->s16;
            o->w6CC = p->a;
            v = p->c;
            if (v == 0) {
                func_09A6D0F0_game_task(o);
            } else {
                o->h1146 = v;
            }
            o->b67C = p->b4;
            if (p->b5) {
                o->w410 |= 8;
            } else {
                o->w410 &= ~8;
            }
            if (p->b) {
                o->w614 |= 0x80000;
            } else {
                o->w614 &= ~0x80000;
            }
        }
        break;
    }
    case 13: {
        P13 *p = (P13 *)pkt;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                o->h320 = o->w1F4 = p->h14;
                o->f200 = p->x;
                o->f204 = p->y;
                o->f208 = p->z;
                o->h670 = 0;
            } else {
                o->h320 = p->h14;
                o->f650 = p->x;
                o->f654 = p->y;
                o->f658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(o, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(o, 10);
                } else {
                    func_088D64E0(o, 0x14);
                }
            }
            o->h29A = func_088C77D8(D_09A4F060, p->lo);
            o->f2CC = p->f10;
            o->b67E = p->s16;
            o->b290 = p->b;
            o->b291 = p->hi;
            o->b294 = p->a;
            o->h292 = p->h18;
            o->h113C = p->c;
        }
        break;
    }
    case 14: {
        P14 *p = (P14 *)pkt;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                o->h320 = o->w1F4 = p->h14;
                o->f200 = p->x;
                o->f204 = p->y;
                o->f208 = p->z;
                o->h670 = 0;
            } else {
                o->h320 = p->h14;
                o->f650 = p->x;
                o->f654 = p->y;
                o->f658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(o, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(o, 10);
                } else {
                    func_088D64E0(o, 0x14);
                }
            }
            o->h29A = func_088C77D8(D_09A4F060, p->lo);
            o->f2CC = p->f10;
            o->b67E = p->s16;
            o->b60E = p->b;
            if (p->c == 1) {
                o->w414 = p->a;
            }
            o->h2E4 = p->b8;
            o->h41E = p->c8;
        }
        break;
    }
    }
}

}
