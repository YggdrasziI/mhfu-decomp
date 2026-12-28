/* unit_09ACE878: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE878_game_task.
 * Owns the jump table jtbl_09C0D030_game_task (0x09C0D030, 6 words: case 0
 * goes to the shared return, cases 1-5 to their bodies in order).
 *
 * Applies a packet to an object according to the packet type read by
 * func_088AB500. Obj, Unk09ACE878_3 (one view per type) and Rec are placeholder types;
 * field names are their offsets. Packet bit-fields are allocated from the low
 * bit. Typed struct members keep the field addresses out of saved registers;
 * the masks of `a` and `b` are spelled differently at the compares
 * (`& 0xFF`) and through the u8 parameters of set_state, so that each use
 * masks again as in the original.
 */
#include "unk_monsters.h"
#include "unk_stage.h"
#include "unk_objects.h"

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

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C121B0 *D_09C121B0_game_task;
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern void func_088AB500(u8 *, u8 *, Unk09ACE878_3 *);
extern u16 func_088C77D8(s32, u8);
extern void func_09AD10A0_game_task(Unk09AC46B0 *, u8 *);
extern void func_09AD6150_game_task(UnkObj_A *);
extern void func_09ACF570_game_task(UnkObj_A *, s32);
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
extern void func_09AD7FC0_game_task(UnkObj_A *, u16);
extern void func_09ACE1E8_game_task(Unk09AC46B0 *, u16 *);
extern void func_09AC89F0_game_task(Unk09AC46B0 *, u16, u16, u8);
extern void func_09ACE750_game_task(UnkObj_A *, u8);
extern void func_09ACD5B0_game_task(Unk09AC46B0 *, u8);
extern void func_09ACE4D8_game_task(Unk09AC46B0 *, u8, Unk09ACE878_3 *);
extern void func_09AD3C70_game_task(UnkObj_A *);
extern s32 func_09AC5810_game_task(UnkObj_A *);
extern s32 func_09AC5870_game_task(UnkObj_A *);
extern void func_09C68728(UnkObj_A *, u16, f32 *, s32, s32, u8, s32);
void func_09ACE878_game_task(Unk09AC46B0 *o, s32 arg1, Unk09ACE878_3 *pkt);
}

static inline void set_state(UnkObj_A *o, u8 a, u8 b) {
    o->unk298 = a;
    o->unk299 = b;
    func_09AC89F0_game_task((Unk09AC46B0 *)o, a, b, 0);
    func_09ACE750_game_task(o, 0);
}

void func_09ACE878_game_task(Unk09AC46B0 *o, s32 arg1, Unk09ACE878_3 *pkt) {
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
            o->unk200.x = pkt->unk0_1.unk0.unkC.x;
            o->unk200.y = pkt->unk0_1.unk0.unkC.y;
            o->unk200.z = pkt->unk0_1.unk0.unkC.z;
            o->unk1F0 = pkt->unk0_1.unk0.unk18;
            o->unk1F4 = pkt->unk0_1.unk0.unk1A;
            o->unk1F8 = pkt->unk0_1.unk0.unk1C;
            o->unk50A = pkt->unk0_1.unk0.unk5;
            o->unk50C = pkt->unk0_1.unk0.unk8;
            o->unk50E = pkt->unk0_1.unk0.unk6;
            a = pkt->unk0_1.unk36;
            b = pkt->unk0_1.unk37;
            o->unk29A = func_088C77D8((s32)D_09A4F060, pkt->unk0_1.unk3E_0);
            o->unk414 = pkt->unk0_1.unk38;
            o->unk322 = pkt->unk0_1.unk3A;
            o->unk2E4 = pkt->unk0_1.unk0.unkA;
            n = pkt->unk0_1.unk3E_4;
            if (n == 15) {
                o->unk53E = 0xFFFF;
            } else {
                o->unk53E = func_088C77D8((s32)D_09A4F060, n);
            }
            if (o->unk550 > 0) {
                o->unk550 = pkt->unk0_1.unk34;
            }
            if (pkt->unk0_1.unk3F_1) {
                o->unk638 |= 0x100;
            } else {
                o->unk638 &= ~0x100;
            }
            if ((s32)((o->unk638 & 0x100) != 0) != 0) {
                o->unk638 &= ~0x100;
                func_09AD10A0_game_task(o, (u8 *)&o->unk5D0.x);
                func_09AD6150_game_task(o);
                func_09ACF570_game_task(o, 10000);
            }
            o->unk4B6 = pkt->unk0_1.unk3F_2;
            if (pkt->unk0_1.unk3F_0 == 0) {
                func_09AC92B0_game_task(o, 0, 0);
            } else {
                func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
            }
            func_09AD7FC0_game_task(o, pkt->unk0_1.unk3D);
            func_09ACE1E8_game_task(o, pkt->unk0_1.unk0.unk22);
            if (o->unk1D4 > 0) {
                switch (o->unk1E8) {
                case 0x1B:
                case 0x1C:
                case 0x1F:
                case 0x4D:
                    if (o->unk298 == 5 && o->unk299 == 4) {
                        break;
                    }
                    set_state(o, a, b);
                    break;
                default:
                    set_state(o, a, b);
                    break;
                }
            }
            func_09ACD5B0_game_task(o, pkt->unk0_1.unk0.unk20);
            func_09ACE4D8_game_task(o, type, pkt);
            o->unk577 = 0;
            o->unk6DD = 0;
        }
        break;
    case 2:
        if ((s32)((*(G **)&D_089CC438)->rec[(u8)arg1].b30 != 0) != 0) {
            a = pkt->unk0_2.unk34;
            b = pkt->unk0_2.unk35;
            o->unk2E4 = pkt->unk0_2.unk0.unkA;
            n = pkt->unk0_2.unk3A_4;
            if (n == 15) {
                o->unk53E = 0xFFFF;
            } else {
                o->unk53E = func_088C77D8((s32)D_09A4F060, n);
            }
            if (pkt->unk0_2.unk3B_0 == 0) {
                func_09AC92B0_game_task(o, 0, 0);
            } else {
                func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
            }
            if (o->unk1D4 > 0) {
                if (o->unk298 != (a & 0xFF) && o->unk299 != (b & 0xFF)) {
                    o->unk200.x = pkt->unk0_2.unk0.unkC.x;
                    o->unk200.y = pkt->unk0_2.unk0.unkC.y;
                    o->unk200.z = pkt->unk0_2.unk0.unkC.z;
                    o->unk1F0 = pkt->unk0_2.unk0.unk18;
                    o->unk1F4 = pkt->unk0_2.unk0.unk1A;
                    o->unk1F8 = pkt->unk0_2.unk0.unk1C;
                    o->unk50A = pkt->unk0_2.unk0.unk5;
                    o->unk50C = pkt->unk0_2.unk0.unk8;
                    o->unk50E = pkt->unk0_2.unk0.unk6;
                    o->unk29A = func_088C77D8((s32)D_09A4F060, pkt->unk0_2.unk3A_0);
                    o->unk414 = pkt->unk0_2.unk36;
                    o->unk322 = pkt->unk0_2.unk38;
                    set_state(o, a, b);
                }
            }
            func_09ACD5B0_game_task(o, pkt->unk0_2.unk0.unk20);
            func_09ACE4D8_game_task(o, type, pkt);
        }
        break;
    case 3:
        if ((s32)((*(G **)&D_089CC438)->rec[(u8)arg1].b30 != 0) != 0) {
            o->unk200.x = pkt->unk0_3.unk0.unkC.x;
            o->unk200.y = pkt->unk0_3.unk0.unkC.y;
            o->unk200.z = pkt->unk0_3.unk0.unkC.z;
            o->unk1F0 = pkt->unk0_3.unk0.unk18;
            o->unk1F4 = pkt->unk0_3.unk0.unk1A;
            o->unk1F8 = pkt->unk0_3.unk0.unk1C;
            o->unk50A = pkt->unk0_3.unk0.unk5;
            o->unk50C = pkt->unk0_3.unk0.unk8;
            o->unk50E = pkt->unk0_3.unk0.unk6;
            if (pkt->unk0_3.unk3C_1) {
                o->unk638 |= 0x100;
            } else {
                o->unk638 &= ~0x100;
            }
            if ((s32)((o->unk638 & 0x100) != 0) != 0) {
                o->unk638 &= ~0x100;
                func_09AD10A0_game_task(o, (u8 *)&o->unk5D0.x);
                func_09AD6150_game_task(o);
                func_09ACF570_game_task(o, 10000);
            }
            o->unk4B6 = pkt->unk0_3.unk3C_2;
            if (pkt->unk0_3.unk3C_0 == 0) {
                func_09AC92B0_game_task(o, 0, 0);
            } else {
                func_09AC92B0_game_task(o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
            }
            func_09AD7FC0_game_task(o, pkt->unk0_3.unk3B);
            func_09ACE1E8_game_task(o, pkt->unk0_3.unk0.unk22);
            a = pkt->unk0_3.unk34;
            b = pkt->unk0_3.unk35;
            if (o->unk1D4 > 0) {
                set_state(o, a, b);
                switch (o->unk1E8) {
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
            o->unk2E4 = pkt->unk0_3.unk0.unkA;
            o->unk6E6 = pkt->unk0_3.unk38;
            o->unk414 = pkt->unk0_3.unk36;
            func_09ACD5B0_game_task(o, pkt->unk0_3.unk0.unk20);
            func_09ACE4D8_game_task(o, type, pkt);
            o->unk577 = 0;
            o->unk6DD = 0;
        }
        break;
    case 4:
        switch (o->unk1E8) {
        case 0x47:
        case 0x24:
        case 0x02:
            break;
        default:
            o->unk200.x = pkt->unk0_4.unk0.unkC.x;
            o->unk200.y = pkt->unk0_4.unk0.unkC.y;
            o->unk200.z = pkt->unk0_4.unk0.unkC.z;
            o->unk1F0 = pkt->unk0_4.unk0.unk18;
            o->unk1F4 = pkt->unk0_4.unk0.unk1A;
            o->unk1F8 = pkt->unk0_4.unk0.unk1C;
            break;
        }
        if (pkt->unk0_4.unk34 != 5) {
            o->unk2E4 = pkt->unk0_4.unk0.unkA;
        }
        o->unk3D0 = pkt->unk0_4.unk3A;
        o->unk3D2 = pkt->unk0_4.unk38;
        o->unk6DC = pkt->unk0_4.unk3B;
        o->unk506 = pkt->unk0_4.unk0.unk5;
        o->unk508 = pkt->unk0_4.unk0.unk8;
        o->unk504 = pkt->unk0_4.unk0.unk6;
        if (pkt->unk0_4.unk3D_1) {
            o->unk638 |= 0x100;
        } else {
            o->unk638 &= ~0x100;
        }
        o->unk4B6 = pkt->unk0_4.unk3D_2;
        if (pkt->unk0_4.unk36 != 0 && o->unk454 == 0 && (o->unk522 & 4) == 0) {
            o->unk388 = 0;
            o->unk522 |= 4;
            o->unk452 = 0;
        }
        o->unk454 = pkt->unk0_4.unk36;
        o->unk50A = o->unk506;
        o->unk50C = o->unk508;
        o->unk50E = o->unk504;
        func_09AD7FC0_game_task(o, pkt->unk0_4.unk0.unk20);
        func_09ACE1E8_game_task(o, pkt->unk0_4.unk0.unk22);
        o->unk577 = 0;
        o->unk6DD = 0;
        func_09ACE4D8_game_task(o, type, pkt);
        o->unk29A = func_088C77D8((s32)D_09A4F060, pkt->unk0_4.unk3C_0);
        n = pkt->unk0_4.unk3C_4;
        if (n == 15) {
            o->unk53E = 0xFFFF;
        } else {
            o->unk53E = func_088C77D8((s32)D_09A4F060, n);
        }
        if (D_089CC438->unk28 == o->unk6DC) {
            o->unk6DB = 1;
            if (o->unk1E8 == 0x4C || o->unk1E8 == 0x58) {
                o->unk638 |= 0x10;
            }
        }
        D_09C121B0_game_task->unk1278 = 0;
        break;
    case 5: {
        u16 cur;

        cur = D_089CC438->unk6AF0E;
        if (cur != func_088C77D8((s32)D_09A4F060, pkt->unk0_5.unk8_0)) {
            if ((s32)((o->unk638 & 0x4000) != 0) == 0) {
                o->unk638 |= 0x4000;
                o->unk638 |= 0x2000;
                o->unk2B8 |= 1;
                o->unk2FF[1] = 0;
                func_09C68728(o, func_088C77D8((s32)D_09A4F060, pkt->unk0_5.unk8_0), &pkt->unk0_5.unkC.x, pkt->unk0_5.unk6, func_09AC5810_game_task(o), func_09AC5870_game_task(o), 1);
            }
        }
        break;
    }
    }
}
