/* unit_09ACE878: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE878_game_task.
 * Owns the jump table jtbl_09C0D030_game_task (0x09C0D030, 6 words: case 0
 * goes to the shared return, cases 1-5 to their bodies in order).
 *
 * Applies a packet to an object according to the packet type read by
 * func_088AB500. Obj, Pkt (one view per type) and Rec are placeholder types;
 * field names are their offsets. Packet bit-fields are allocated from the low
 * bit. Typed struct members keep the field addresses out of saved registers;
 * the masks of `a` and `b` are spelled differently at the compares
 * (`& 0xFF`) and through the u8 parameters of set_state, so that each use
 * masks again as in the original.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Packet bytes holding bit-fields (allocated from the low bit). */
typedef struct Nib {
    u8 lo : 4;
    u8 hi : 4;
} Nib;

typedef struct Flg {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 mid : 4;
} Flg;

typedef struct Rec {
    char pad0[0x30];
    u8 b30;
    char pad31[0x5B];
} Rec;

typedef struct G {
    Rec rec[4];
} G;

#include "unk_game.h"
#include "unk_records.h"

typedef struct Obj {
    char pad0[0x1D4];
    u8 b1D4; /* 0x1D4 */
    char pad1D5[0x13];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x7];
    s32 w1F0; /* 0x1F0 */
    s32 w1F4; /* 0x1F4 */
    s32 w1F8; /* 0x1F8 */
    char pad1FC[0x4];
    f32 f200; /* 0x200 */
    f32 f204; /* 0x204 */
    f32 f208; /* 0x208 */
    char pad20C[0x8C];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x1C];
    u8 b2B8; /* 0x2B8 */
    char pad2B9[0x2B];
    s16 h2E4; /* 0x2E4 */
    char pad2E6[0x1A];
    u8 b300; /* 0x300 */
    char pad301[0x21];
    u16 h322; /* 0x322 */
    char pad324[0x64];
    s16 h388; /* 0x388 */
    char pad38A[0x46];
    u8 b3D0; /* 0x3D0 */
    char pad3D1[0x1];
    s16 h3D2; /* 0x3D2 */
    char pad3D4[0x40];
    s32 w414; /* 0x414 */
    char pad418[0x3A];
    s16 h452; /* 0x452 */
    s16 h454; /* 0x454 */
    char pad456[0x60];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x4D];
    u16 h504; /* 0x504 */
    u16 h506; /* 0x506 */
    u16 h508; /* 0x508 */
    u16 h50A; /* 0x50A */
    u16 h50C; /* 0x50C */
    u16 h50E; /* 0x50E */
    char pad510[0x12];
    u8 b522; /* 0x522 */
    char pad523[0x1B];
    u16 h53E; /* 0x53E */
    char pad540[0x10];
    s16 h550; /* 0x550 */
    char pad552[0x25];
    u8 b577; /* 0x577 */
    char pad578[0x58];
    u8 b5D0; /* 0x5D0 */
    char pad5D1[0x67];
    u32 w638; /* 0x638 */
    char pad63C[0x9F];
    u8 b6DB; /* 0x6DB */
    u8 b6DC; /* 0x6DC */
    u8 b6DD; /* 0x6DD */
    char pad6DE[0x8];
    u16 h6E6; /* 0x6E6 */
} Obj;

typedef struct P1 {
    char pad0[0x5];
    u8 b5; /* 0x5 */
    u16 h6; /* 0x6 */
    u16 h8; /* 0x8 */
    s16 hA; /* 0xA */
    f32 fC; /* 0xC */
    f32 f10; /* 0x10 */
    f32 f14; /* 0x14 */
    u16 h18; /* 0x18 */
    u16 h1A; /* 0x1A */
    u16 h1C; /* 0x1C */
    char pad1E[0x2];
    u8 b20; /* 0x20 */
    char pad21[0x1];
    u8 b22; /* 0x22 */
    char pad23[0x11];
    s16 h34; /* 0x34 */
    u8 b36; /* 0x36 */
    u8 b37; /* 0x37 */
    s16 h38; /* 0x38 */
    u16 h3A; /* 0x3A */
    char pad3C[0x1];
    u8 b3D; /* 0x3D */
    u8 n3E_lo : 4; /* 0x3E */
    u8 n3E_hi : 4;
    u8 f3F_b0 : 1; /* 0x3F */
    u8 f3F_b1 : 1;
    u8 f3F_mid : 4;
} P1;

typedef struct P2 {
    char pad0[0x5];
    u8 b5; /* 0x5 */
    u16 h6; /* 0x6 */
    u16 h8; /* 0x8 */
    s16 hA; /* 0xA */
    f32 fC; /* 0xC */
    f32 f10; /* 0x10 */
    f32 f14; /* 0x14 */
    u16 h18; /* 0x18 */
    u16 h1A; /* 0x1A */
    u16 h1C; /* 0x1C */
    char pad1E[0x2];
    u8 b20; /* 0x20 */
    char pad21[0x1];
    u8 b22; /* 0x22 */
    char pad23[0x11];
    u8 b34; /* 0x34 */
    u8 b35; /* 0x35 */
    s16 h36; /* 0x36 */
    u16 h38; /* 0x38 */
    u8 n3A_lo : 4; /* 0x3A */
    u8 n3A_hi : 4;
    u8 f3B_b0 : 1; /* 0x3B */
    u8 f3B_b1 : 1;
    u8 f3B_mid : 4;
} P2;

typedef struct P3 {
    char pad0[0x5];
    u8 b5; /* 0x5 */
    u16 h6; /* 0x6 */
    u16 h8; /* 0x8 */
    s16 hA; /* 0xA */
    f32 fC; /* 0xC */
    f32 f10; /* 0x10 */
    f32 f14; /* 0x14 */
    u16 h18; /* 0x18 */
    u16 h1A; /* 0x1A */
    u16 h1C; /* 0x1C */
    char pad1E[0x2];
    u8 b20; /* 0x20 */
    char pad21[0x1];
    u8 b22; /* 0x22 */
    char pad23[0x11];
    u8 b34; /* 0x34 */
    u8 b35; /* 0x35 */
    s16 h36; /* 0x36 */
    u16 h38; /* 0x38 */
    char pad3A[0x1];
    u8 b3B; /* 0x3B */
    u8 f3C_b0 : 1; /* 0x3C */
    u8 f3C_b1 : 1;
    u8 f3C_mid : 4;
} P3;

typedef struct P4 {
    char pad0[0x5];
    u8 b5; /* 0x5 */
    u16 h6; /* 0x6 */
    u16 h8; /* 0x8 */
    s16 hA; /* 0xA */
    f32 fC; /* 0xC */
    f32 f10; /* 0x10 */
    f32 f14; /* 0x14 */
    u16 h18; /* 0x18 */
    u16 h1A; /* 0x1A */
    u16 h1C; /* 0x1C */
    char pad1E[0x2];
    u8 b20; /* 0x20 */
    char pad21[0x1];
    u8 b22; /* 0x22 */
    char pad23[0x11];
    u8 b34; /* 0x34 */
    char pad35[0x1];
    s16 h36; /* 0x36 */
    s16 h38; /* 0x38 */
    u8 b3A; /* 0x3A */
    u8 b3B; /* 0x3B */
    u8 n3C_lo : 4; /* 0x3C */
    u8 n3C_hi : 4;
    u8 f3D_b0 : 1; /* 0x3D */
    u8 f3D_b1 : 1;
    u8 f3D_mid : 4;
} P4;

typedef struct P5 {
    char pad0[0x6];
    s16 h6; /* 0x6 */
    u8 b8; /* 0x8 */
    char pad9[0x3];
    f32 fC; /* 0xC */
} P5;

typedef union Pkt {
    P1 p1;
    P2 p2;
    P3 p3;
    P4 p4;
    P5 p5;
} Pkt;

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define H(p, o) (*(u16 *)((char *)(p) + (o)))

extern Unk089CC438 *D_089CC438;
extern char *D_09A4F060;
extern char *D_09C121B0_game_task;
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern void func_088AB500(u8 *, u8 *, Pkt *);
extern u16 func_088C77D8(s32, s32);
extern void func_09AD10A0_game_task(Obj *, u8 *);
extern void func_09AD6150_game_task(Obj *);
extern void func_09ACF570_game_task(Obj *, s32);
extern s32 func_09AC92B0_game_task(Obj *, u8, s16);
extern void func_09AD7FC0_game_task(Obj *, u16);
extern void func_09ACE1E8_game_task(Obj *, u8 *);
extern void func_09AC89F0_game_task(Obj *, s32, s32, s32);
extern void func_09ACE750_game_task(Obj *, u8);
extern void func_09ACD5B0_game_task(Obj *, u8);
extern void func_09ACE4D8_game_task(Obj *, s32, Pkt *);
extern void func_09AD3C70_game_task(Obj *);
extern s32 func_09AC5810_game_task(Obj *);
extern s32 func_09AC5870_game_task(Obj *);
extern void func_09C68728(Obj *, u16, f32 *, s32, s32, u8, s32);

static inline void set_state(Obj *o, u8 a, u8 b) {
    o->b298 = a;
    o->b299 = b;
    func_09AC89F0_game_task(o, a, b, 0);
    func_09ACE750_game_task(o, 0);
}

void func_09ACE878_game_task(Obj *o, s32 arg1, Pkt *pkt) {
    u8 type;
    u8 mode;
    s32 a;
    s32 b;
    u8 n;

    func_088AB500(&mode, &type, pkt);
    switch (type) {
    case 0:
        break;
    case 1:
        if ((s32)((*(G **)&D_089CC438)->rec[(u8)arg1].b30 != 0) != 0) {
            o->f200 = pkt->p1.fC;
            o->f204 = pkt->p1.f10;
            o->f208 = pkt->p1.f14;
            o->w1F0 = pkt->p1.h18;
            o->w1F4 = pkt->p1.h1A;
            o->w1F8 = pkt->p1.h1C;
            o->h50A = pkt->p1.b5;
            o->h50C = pkt->p1.h8;
            o->h50E = pkt->p1.h6;
            a = pkt->p1.b36;
            b = pkt->p1.b37;
            o->h29A = func_088C77D8((s32)D_09A4F060, pkt->p1.n3E_lo);
            o->w414 = pkt->p1.h38;
            o->h322 = pkt->p1.h3A;
            o->h2E4 = pkt->p1.hA;
            n = pkt->p1.n3E_hi;
            if (n == 15) {
                o->h53E = 0xFFFF;
            } else {
                o->h53E = func_088C77D8((s32)D_09A4F060, n);
            }
            if (o->h550 > 0) {
                o->h550 = pkt->p1.h34;
            }
            if (pkt->p1.f3F_b1) {
                o->w638 |= 0x100;
            } else {
                o->w638 &= ~0x100;
            }
            if ((s32)((o->w638 & 0x100) != 0) != 0) {
                o->w638 &= ~0x100;
                func_09AD10A0_game_task(o, &o->b5D0);
                func_09AD6150_game_task(o);
                func_09ACF570_game_task(o, 10000);
            }
            o->b4B6 = pkt->p1.f3F_mid;
            if (pkt->p1.f3F_b0 == 0) {
                func_09AC92B0_game_task(o, 0, 0);
            } else {
                func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->b1E8].unk148);
            }
            func_09AD7FC0_game_task(o, pkt->p1.b3D);
            func_09ACE1E8_game_task(o, &pkt->p1.b22);
            if (o->b1D4 > 0) {
                switch (o->b1E8) {
                case 0x1B:
                case 0x1C:
                case 0x1F:
                case 0x4D:
                    if (o->b298 == 5 && o->b299 == 4) {
                        break;
                    }
                    set_state(o, a, b);
                    break;
                default:
                    set_state(o, a, b);
                    break;
                }
            }
            func_09ACD5B0_game_task(o, pkt->p1.b20);
            func_09ACE4D8_game_task(o, type, pkt);
            o->b577 = 0;
            o->b6DD = 0;
        }
        break;
    case 2:
        if ((s32)((*(G **)&D_089CC438)->rec[(u8)arg1].b30 != 0) != 0) {
            a = pkt->p2.b34;
            b = pkt->p2.b35;
            o->h2E4 = pkt->p2.hA;
            n = pkt->p2.n3A_hi;
            if (n == 15) {
                o->h53E = 0xFFFF;
            } else {
                o->h53E = func_088C77D8((s32)D_09A4F060, n);
            }
            if (pkt->p2.f3B_b0 == 0) {
                func_09AC92B0_game_task(o, 0, 0);
            } else {
                func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->b1E8].unk148);
            }
            if (o->b1D4 > 0) {
                if (o->b298 != (a & 0xFF) && o->b299 != (b & 0xFF)) {
                    o->f200 = pkt->p2.fC;
                    o->f204 = pkt->p2.f10;
                    o->f208 = pkt->p2.f14;
                    o->w1F0 = pkt->p2.h18;
                    o->w1F4 = pkt->p2.h1A;
                    o->w1F8 = pkt->p2.h1C;
                    o->h50A = pkt->p2.b5;
                    o->h50C = pkt->p2.h8;
                    o->h50E = pkt->p2.h6;
                    o->h29A = func_088C77D8((s32)D_09A4F060, pkt->p2.n3A_lo);
                    o->w414 = pkt->p2.h36;
                    o->h322 = pkt->p2.h38;
                    set_state(o, a, b);
                }
            }
            func_09ACD5B0_game_task(o, pkt->p2.b20);
            func_09ACE4D8_game_task(o, type, pkt);
        }
        break;
    case 3:
        if ((s32)((*(G **)&D_089CC438)->rec[(u8)arg1].b30 != 0) != 0) {
            o->f200 = pkt->p3.fC;
            o->f204 = pkt->p3.f10;
            o->f208 = pkt->p3.f14;
            o->w1F0 = pkt->p3.h18;
            o->w1F4 = pkt->p3.h1A;
            o->w1F8 = pkt->p3.h1C;
            o->h50A = pkt->p3.b5;
            o->h50C = pkt->p3.h8;
            o->h50E = pkt->p3.h6;
            if (pkt->p3.f3C_b1) {
                o->w638 |= 0x100;
            } else {
                o->w638 &= ~0x100;
            }
            if ((s32)((o->w638 & 0x100) != 0) != 0) {
                o->w638 &= ~0x100;
                func_09AD10A0_game_task(o, &o->b5D0);
                func_09AD6150_game_task(o);
                func_09ACF570_game_task(o, 10000);
            }
            o->b4B6 = pkt->p3.f3C_mid;
            if (pkt->p3.f3C_b0 == 0) {
                func_09AC92B0_game_task(o, 0, 0);
            } else {
                func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->b1E8].unk148);
            }
            func_09AD7FC0_game_task(o, pkt->p3.b3B);
            func_09ACE1E8_game_task(o, &pkt->p3.b22);
            a = pkt->p3.b34;
            b = pkt->p3.b35;
            if (o->b1D4 > 0) {
                set_state(o, a, b);
                switch (o->b1E8) {
                case 0x01:
                case 0x2A:
                case 0x25:
                case 0x0B:
                case 0x29:
                case 0x31:
                case 0x0E:
                case 0x2B:
                case 0x1A:
                case 0x2C:
                    if ((a & 0xFF) == 4 && (b & 0xFF) == 0xF) {
                        func_09AD3C70_game_task(o);
                    }
                    break;
                case 0x11:
                case 0x2F:
                case 0x16:
                    if ((a & 0xFF) == 4 && (b & 0xFF) == 0x11) {
                        func_09AD3C70_game_task(o);
                    }
                    break;
                case 0x28:
                case 0x4E:
                    if ((a & 0xFF) == 4 && (b & 0xFF) == 0x14) {
                        func_09AD3C70_game_task(o);
                    }
                    break;
                case 0x51:
                    if ((a & 0xFF) == 4 && (b & 0xFF) == 4) {
                        func_09AD3C70_game_task(o);
                    }
                    break;
                }
            }
            o->h2E4 = pkt->p3.hA;
            o->h6E6 = pkt->p3.h38;
            o->w414 = pkt->p3.h36;
            func_09ACD5B0_game_task(o, pkt->p3.b20);
            func_09ACE4D8_game_task(o, type, pkt);
            o->b577 = 0;
            o->b6DD = 0;
        }
        break;
    case 4:
        switch (o->b1E8) {
        case 0x47:
        case 0x24:
        case 0x02:
            break;
        default:
            o->f200 = pkt->p4.fC;
            o->f204 = pkt->p4.f10;
            o->f208 = pkt->p4.f14;
            o->w1F0 = pkt->p4.h18;
            o->w1F4 = pkt->p4.h1A;
            o->w1F8 = pkt->p4.h1C;
            break;
        }
        if (pkt->p4.b34 != 5) {
            o->h2E4 = pkt->p4.hA;
        }
        o->b3D0 = pkt->p4.b3A;
        o->h3D2 = pkt->p4.h38;
        o->b6DC = pkt->p4.b3B;
        o->h506 = pkt->p4.b5;
        o->h508 = pkt->p4.h8;
        o->h504 = pkt->p4.h6;
        if (pkt->p4.f3D_b1) {
            o->w638 |= 0x100;
        } else {
            o->w638 &= ~0x100;
        }
        o->b4B6 = pkt->p4.f3D_mid;
        if (pkt->p4.h36 != 0 && o->h454 == 0 && (o->b522 & 4) == 0) {
            o->h388 = 0;
            o->b522 |= 4;
            o->h452 = 0;
        }
        o->h454 = pkt->p4.h36;
        o->h50A = o->h506;
        o->h50C = o->h508;
        o->h50E = o->h504;
        func_09AD7FC0_game_task(o, pkt->p4.b20);
        func_09ACE1E8_game_task(o, &pkt->p4.b22);
        o->b577 = 0;
        o->b6DD = 0;
        func_09ACE4D8_game_task(o, type, pkt);
        o->h29A = func_088C77D8((s32)D_09A4F060, pkt->p4.n3C_lo);
        n = pkt->p4.n3C_hi;
        if (n == 15) {
            o->h53E = 0xFFFF;
        } else {
            o->h53E = func_088C77D8((s32)D_09A4F060, n);
        }
        if (D_089CC438->unk28 == o->b6DC) {
            o->b6DB = 1;
            if (o->b1E8 == 0x4C || o->b1E8 == 0x58) {
                o->w638 |= 0x10;
            }
        }
        B(D_09C121B0_game_task, 0x1278) = 0;
        break;
    case 5: {
        u16 cur;

        cur = D_089CC438->unk6AF0E;
        if (cur != func_088C77D8((s32)D_09A4F060, pkt->p5.b8 & 0xF)) {
            if ((s32)((o->w638 & 0x4000) != 0) == 0) {
                o->w638 |= 0x4000;
                o->w638 |= 0x2000;
                o->b2B8 |= 1;
                o->b300 = 0;
                func_09C68728(o, func_088C77D8((s32)D_09A4F060, pkt->p5.b8 & 0xF), &pkt->p5.fC, pkt->p5.h6, func_09AC5810_game_task(o), func_09AC5870_game_task(o), 1);
            }
        }
        break;
    }
    }
}
