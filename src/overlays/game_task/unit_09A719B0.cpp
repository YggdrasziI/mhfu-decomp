/* unit_09A719B0: 0x09A719B0-0x09A72C50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A719B0_game_task (0x129C bytes).
 * Owns the jump table jtbl_09C0C2D0_game_task (16 words, 0x40 bytes) in .rodata.
 * Packet layouts are bit-fields read from the instruction shapes (names unknown).
 */
#include "unk_objects.h"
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
extern void func_088D64E0(Unk09A652A0 *, s32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern void func_09A91E80_game_task(Unk09A652A0 *);
extern void func_09AA95D0_game_task(Unk09A652A0 *);
extern void func_09AA9F68_game_task(Unk09A652A0 *);
extern void func_09AAADF0_game_task(Unk09A652A0 *);
extern void func_09AAB080_game_task(Unk09A652A0 *);
extern void func_09AAB210_game_task(Unk09A652A0 *);
extern void func_09B66FE0_game_task(Unk09C18FD0 *);
extern void func_09A6D0F0_game_task(Unk09A652A0 *);
extern void func_09A70160_game_task(Unk09A652A0 *);
extern void func_09A6CF28_game_task(Unk09A652A0 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern s32 func_088568AC(Unk089CC438 *, u16);
extern s32 func_088D777C(Unk09A652A0 *, s32, s16);
extern s16 func_088D72A4(Unk09A652A0 *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_09B66D50_game_task(Unk09C18FD0 *, u8, u8, u16, Vec4 *);
extern void func_09B66E30_game_task(Unk09C18FD0 *, u8, u8, u16, Vec4 *);
extern void func_09BB11B0_game_task(Unk09A652A0 *, u8, u8);
extern void func_09BB0CD8_game_task(Unk09A652A0 *, u8);

void Unk09A652A0::func_09A719B0_game_task(char *pkt, s32 idx) {
    u8 type;
    u8 mode;
    s32 sub;
    s32 kind;

    func_088AB500(&mode, &type, pkt);
    switch (type) {
    case 1: {
        P1 *p = (P1 *)pkt;

        this->unk111C |= 2;
        this->unk424 = p->h24;
        if (!(this->unk424 & 0x2000)) {
            func_09A8BB90_game_task(this);
        }
        (*(u32 *)&this->unk6CC) = p->a28;
        if (p->b2D) {
            (*(u32 *)&this->unk410) |= 8;
        } else {
            (*(u32 *)&this->unk410) &= ~8;
        }
        if (D_09A1DAEC->unk0 == 0) {
            this->unk200.x = p->x;
            this->unk200.y = p->y;
            this->unk200.z = p->z;
            this->unk670 = 0;
            this->unk320 = (*(u32 *)&this->unk1F4) = p->h14;
        } else {
            if (p->d28) {
                this->unk200.x = p->x;
                this->unk200.y = p->y;
                this->unk200.z = p->z;
                this->unk670 = 0;
            } else {
                this->unk650 = p->x;
                this->unk654 = p->y;
                this->unk658 = p->z;
                func_088D64E0(this, 10);
            }
            if (p->c26) {
                this->unk320 = (*(u32 *)&this->unk1F4) = p->h14;
            } else {
                this->unk320 = p->h14;
            }
        }
        sub = p->a2D;
        kind = p->a2E;
        if (kind == 3) {
            func_09A91E80_game_task(this);
            if (this->unk113E < 99) {
                this->unk113E = this->unk113E + 1;
            } else {
                this->unk113E = 99;
            }
        }
        this->vfunc_6C((u8)kind, sub, 0);
        this->unk694 = p->a22;
        this->unk55C = p->b22;
        this->unk322 = p->h18;
        (*(u8 *)&this->unk60E) = p->b2E;
        this->unk113A = p->a26;
        this->unk1138 = p->b26;
        (*(u16 *)&this->unk2E4) = p->b28;
        (*(u16 *)&this->unk55A) = p->a1C;
        (*(u16 *)&this->unk62E) = p->a20;
        (*(u16 *)&this->unk41E) = p->b2C;
        (*(u8 *)&this->unk5F2) = p->c20;
        this->unk67E = p->s16;
        this->unk29A = func_088C77D8(D_09A4F060, p->c28);
        this->unk420 = p->h1A;
        this->unk2CC = p->f10;
        this->unk290 = p->c1C;
        this->unk291 = p->b1C;
        this->unk294 = p->b20;
        this->unk292 = p->h1E;
        this->unk1149 = p->s17;
        this->unk67C = p->d26;
        if (kind == 0) {
            switch ((u8)sub) {
            case 0x14:
            case 0x18:
            case 0x2:
                func_09AA95D0_game_task(this);
                break;
            case 0x2F:
                func_09AA9F68_game_task(this);
                break;
            case 0x56:
                D_089CC438->unk418 = 1;
                break;
            case 0x63:
                func_09AAADF0_game_task(this);
                break;
            case 0x70:
                func_09AAB080_game_task(this);
                break;
            case 0x71:
            case 0x75:
                func_09AAB210_game_task(this);
                break;
            }
        }
        if (this->unk67E != 0) {
            this->unk334 = 0;
            this->unk336 = 0;
        }
        if (p->c2E) {
            (*(u32 *)&this->unk614) |= 0x80000;
        } else {
            (*(u32 *)&this->unk614) &= ~0x80000;
        }
        D_09A1DAEC->unk2[(u8)idx] = 1;
        break;
    }
    case 2: {
        P2 *p = (P2 *)pkt;
        s32 k = (u8)idx;
        s32 v;
        Unk08A62C7C *g;

        this->unk111C |= 2;
        if (D_09A1DAEC->unk2[k] == 0) {
            this->unk320 = p->h14;
            this->unk650 = p->x;
            this->unk654 = p->y;
            this->unk658 = p->z;
            func_088D64E0(this, 0x14);
            this->unk29A = func_088C77D8(D_09A4F060, p->e18);
            this->unk2CC = p->f10;
            this->unk290 = p->c18;
            this->unk291 = p->d18;
            this->unk294 = p->b18;
            this->unk292 = p->h1C;
            this->unk67E = p->s16;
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

        this->unk111C |= 2;
        this->unk2D0 = p->x;
        this->unk2D4 = p->y;
        this->unk2D8 = p->z;
        this->unk2E2 = p->h10;
        this->unk29A = func_088C77D8(D_09A4F060, p->b12);
        this->unk113A = p->a12;
        this->unk1138 = p->b14;
        v = p->a14;
        if (v == 0) {
            func_09A6D0F0_game_task(this);
        } else {
            (*(u16 *)&this->unk1146) = v;
        }
        if (type == 3) {
            this->unk2A4 = 0;
        } else {
            this->unk2A4 = 1;
        }
        this->vfunc_40();
        this->unk200.x = this->unk2D0;
        this->unk200.y = this->unk2D4;
        this->unk200.z = this->unk2D8;
        this->unk320 = (*(u32 *)&this->unk1F4) = this->unk2E2;
        if (type == 5) {
            func_09A70160_game_task(this);
        }
        if (p->c12) {
            (*(u32 *)&this->unk410) |= 8;
        } else {
            (*(u32 *)&this->unk410) &= ~8;
        }
        break;
    }
    case 4: {
        P3 *p = (P3 *)pkt;

        if (func_088C77D8(D_09A4F060, p->b12) == 0x54 || func_088C77D8(D_09A4F060, p->b12) == 0x7F) {
            this->unk2D0 = p->x;
            this->unk2D4 = p->y;
            this->unk2D8 = p->z;
            this->unk2E2 = p->h10;
            this->unk29A = func_088C77D8(D_09A4F060, p->b12);
            this->unk113A = p->a12;
            this->unk1138 = p->b14;
            func_09A6D0F0_game_task(this);
            this->unk2A4 = 3;
            this->vfunc_40();
            this->unk200.x = this->unk2D0;
            this->unk200.y = this->unk2D4;
            this->unk200.z = this->unk2D8;
            this->unk320 = (*(u32 *)&this->unk1F4) = this->unk2E2;
            func_09A70160_game_task(this);
            if (p->c12) {
                (*(u32 *)&this->unk410) |= 8;
            } else {
                (*(u32 *)&this->unk410) &= ~8;
            }
        } else {
            func_09A6CF28_game_task(this);
        }
        break;
    }
    case 6: {
        P6 *p = (P6 *)pkt;

        this->unk424 = p->h12;
        if (!(this->unk424 & 0x2000)) {
            func_09A8BB90_game_task(this);
        }
        if (p->c18) {
            (*(u32 *)&this->unk410) |= 8;
        } else {
            (*(u32 *)&this->unk410) &= ~8;
        }
        if (p->b1B) {
            this->unk200.x = p->x;
            this->unk200.y = p->y;
            this->unk200.z = p->z;
            this->unk670 = 0;
        } else {
            this->unk650 = p->x;
            this->unk654 = p->y;
            this->unk658 = p->z;
            func_088D64E0(this, 10);
        }
        if (p->b1A) {
            this->unk320 = (*(u32 *)&this->unk1F4) = p->h10;
        } else {
            this->unk320 = p->h10;
        }
        sub = p->a1A;
        kind = p->b18;
        this->vfunc_6C((u8)kind, sub, 0);
        this->unk694 = p->a16;
        this->unk55C = p->b16;
        this->unk322 = p->h14;
        this->unk5C9 = p->b1C;
        this->unk5CA = p->a18;
        this->unk5CC = p->a1B;
        break;
    }
    case 7: {
        P7 *p = (P7 *)pkt;
        Unk09A652A0 *t;
        s32 n;

        if (p->d == D_089CC438->unk28) {
            t = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            t->unk5C8 = p->c;
            if (func_08865CB8(t, 0, 0x67) != 0 && t->unk5C9 == p->c && t->unk5CA == p->a &&
                (n = t->unk5CC, n == p->b) && func_088568AC(D_089CC438, t->unk5CA) >= n) {
                func_088D777C(t, t->unk5CA, -n);
                func_088D72A4(t, t->unk5CA, -t->unk5CC, 0);
                t->vfunc_54(8, 1, 0, 0);
                t->unk5C8 = 0xFF;
            } else {
                t->vfunc_54(8, 2, 0, 0);
            }
        }
        break;
    }
    case 8: {
        P7 *p = (P7 *)pkt;
        Unk09A652A0 *t;
        u16 a;

        if (p->c == D_089CC438->unk28) {
            t = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            if (p->e & 1) {
                t->unk5C8 = 1;
                a = p->a;
                func_088D72A4(t, a, p->b, 0);
                func_08830728(D_089CBBEC, 1, 0xD, a);
            } else {
                t->unk5C8 = 2;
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
        Unk09A652A0 *t;
        u8 c;

        this->unk424 = p->h18;
        if (!(this->unk424 & 0x2000)) {
            func_09A8BB90_game_task(this);
        }
        (*(u32 *)&this->unk6CC) = p->a;
        this->unk5F1 = p->c;
        this->unk29A = func_088C77D8(D_09A4F060, p->b);
        if (p->f) {
            (*(u32 *)&this->unk614) |= 0x80000;
        } else {
            (*(u32 *)&this->unk614) &= ~0x80000;
        }
        if (p->d) {
            this->unk5F1 |= 0x80;
        }
        if (p->e) {
            this->unk5F1 |= 0x40;
        }
        t = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if (t->unk298 != 3 && t->unk298 != 4 && t->unk2A4 == 0) {
            if (t->unk29A == this->unk29A) {
                c = D_09C0BCF8_game_task[this->unk5F1 & 0x3F];
                switch (c) {
                case 0:
                    func_09BB11B0_game_task(this, this->unk5F1, 1);
                case 0xD:
                    func_09BB0CD8_game_task(this, c);
                    break;
                case 0x29:
                    func_09BB11B0_game_task(this, this->unk5F1, 1);
                    break;
                default:
                    if ((u32)(c - 3) < 2) {
                        func_09BB0CD8_game_task(this, c);
                    }
                    t->unk5F1 = this->unk5F1;
                    func_09BB11B0_game_task(t, this->unk5F1, 1);
                    break;
                }
            } else {
                if (D_09C0BCF8_game_task[this->unk5F1 & 0x3F] == 0) {
                    func_09BB11B0_game_task(this, this->unk5F1, 1);
                }
            }
        }
        break;
    }
    case 11: {
        P11 *p = (P11 *)pkt;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                this->unk320 = (*(u32 *)&this->unk1F4) = p->h14;
                this->unk200.x = p->x;
                this->unk200.y = p->y;
                this->unk200.z = p->z;
                this->unk670 = 0;
            } else {
                this->unk320 = p->h14;
                this->unk650 = p->x;
                this->unk654 = p->y;
                this->unk658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(this, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(this, 10);
                } else {
                    func_088D64E0(this, 0x14);
                }
            }
            this->unk29A = func_088C77D8(D_09A4F060, p->a);
            this->unk2CC = p->f10;
            this->unk67E = p->s16;
            this->unk424 = p->b;
            if (!(this->unk424 & 0x2000)) {
                func_09A8BB90_game_task(this);
            }
            this->unk1149 = p->s17;
            (*(u16 *)&this->unk62E) = p->c;
        }
        break;
    }
    case 12: {
        P12 *p = (P12 *)pkt;
        u16 v;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                this->unk320 = (*(u32 *)&this->unk1F4) = p->h14;
                this->unk200.x = p->x;
                this->unk200.y = p->y;
                this->unk200.z = p->z;
                this->unk670 = 0;
            } else {
                this->unk320 = p->h14;
                this->unk650 = p->x;
                this->unk654 = p->y;
                this->unk658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(this, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(this, 10);
                } else {
                    func_088D64E0(this, 0x14);
                }
            }
            this->unk29A = func_088C77D8(D_09A4F060, p->lo);
            this->unk2CC = p->f10;
            this->unk67E = p->s16;
            (*(u32 *)&this->unk6CC) = p->a;
            v = p->c;
            if (v == 0) {
                func_09A6D0F0_game_task(this);
            } else {
                (*(u16 *)&this->unk1146) = v;
            }
            this->unk67C = p->b4;
            if (p->b5) {
                (*(u32 *)&this->unk410) |= 8;
            } else {
                (*(u32 *)&this->unk410) &= ~8;
            }
            if (p->b) {
                (*(u32 *)&this->unk614) |= 0x80000;
            } else {
                (*(u32 *)&this->unk614) &= ~0x80000;
            }
        }
        break;
    }
    case 13: {
        P13 *p = (P13 *)pkt;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                this->unk320 = (*(u32 *)&this->unk1F4) = p->h14;
                this->unk200.x = p->x;
                this->unk200.y = p->y;
                this->unk200.z = p->z;
                this->unk670 = 0;
            } else {
                this->unk320 = p->h14;
                this->unk650 = p->x;
                this->unk654 = p->y;
                this->unk658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(this, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(this, 10);
                } else {
                    func_088D64E0(this, 0x14);
                }
            }
            this->unk29A = func_088C77D8(D_09A4F060, p->lo);
            this->unk2CC = p->f10;
            this->unk67E = p->s16;
            this->unk290 = p->b;
            this->unk291 = p->hi;
            this->unk294 = p->a;
            this->unk292 = p->h18;
            (*(u16 *)&this->unk113C) = p->c;
        }
        break;
    }
    case 14: {
        P14 *p = (P14 *)pkt;

        if (D_09A1DAEC->unk2[(u8)idx] == 0) {
            if (D_09A1DAEC->unk0 == 0) {
                this->unk320 = (*(u32 *)&this->unk1F4) = p->h14;
                this->unk200.x = p->x;
                this->unk200.y = p->y;
                this->unk200.z = p->z;
                this->unk670 = 0;
            } else {
                this->unk320 = p->h14;
                this->unk650 = p->x;
                this->unk654 = p->y;
                this->unk658 = p->z;
                if (D_09A1DAEC->unk0 == 1) {
                    func_088D64E0(this, 5);
                } else if (D_09A1DAEC->unk0 == 2) {
                    func_088D64E0(this, 10);
                } else {
                    func_088D64E0(this, 0x14);
                }
            }
            this->unk29A = func_088C77D8(D_09A4F060, p->lo);
            this->unk2CC = p->f10;
            this->unk67E = p->s16;
            (*(u8 *)&this->unk60E) = p->b;
            if (p->c == 1) {
                this->unk414 = p->a;
            }
            (*(u16 *)&this->unk2E4) = p->b8;
            (*(u16 *)&this->unk41E) = p->c8;
        }
        break;
    }
    }
}

}
