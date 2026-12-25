/* unit_09A68EC8: 0x09A68EC8-0x09A69F50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68EC8_game_task.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A68EC8_game_task: per-frame update of an object: counts down its
 * timers, plays the matching sounds for the local entity and runs the
 * per-state checks. Obj and VObj are placeholder classes; field names are
 * their offsets.
 *
 * func_09A6A1D0_game_task is passed 2: the original leaves $a1 holding the
 * constant 2 of the preceding switch compare.
 * Owns jtbl_09C0C148_game_task (0x09C0C148, 0x28 bytes, switch on +0x299).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;

extern void func_088D6488(Unk09A652A0 *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_08865C88(Unk09A652A0 *, s32);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern void func_088862A8(Unk08A62D90 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_088D6A1C(Unk09A652A0 *, u8);
extern s16 func_088D72A4(Unk09A652A0 *, u16, s16, u8);
extern u8 func_088DAE98(Unk09A652A0 *, s32);
extern s32 func_09C556E0(Unk09A652A0 *, s32, s32, f32 *, s32, s32);
extern void func_09A69F50_game_task(Unk09A652A0 *);
extern void func_09A6A1D0_game_task(Unk09A652A0 *, s16);
extern void func_09A6A270_game_task(Unk09A652A0 *, s32);
extern s16 func_09A6DEC0_game_task(Unk09A652A0 *);
extern u8 func_09A6DF60_game_task(Unk09A652A0 *);
extern void func_09A6E2F0_game_task(Unk09A652A0 *);
extern u8 func_09A6E5A8_game_task(Unk09A652A0 *);
extern u16 func_09A99FD0_game_task(Unk09A652A0 *);

static inline u8 mode(void)
{
    return D_09A4F060->unk0->vfunc_28()->unk3C;
}

void func_09A68EC8_game_task(Unk09A652A0 *o)
{
    s16 i;
    s16 j;
    s16 snd;
    s16 diff;
    s16 n;
    s16 d;
    s32 k;
    u16 id;

    func_088D6488(o);
    if (o->unk468 != 0) o->unk468--;
    if (*(u16 *)&o->unk2BA != 0) (*(u16 *)&o->unk2BA)--;
    if (*(u16 *)&o->unk35E != 0) (*(u16 *)&o->unk35E)--;
    if (o->unk620 != 0) o->unk620--;
    if (o->unk552 != 0) o->unk552--;
    if (o->unk10F4 > 0) {
        if (--o->unk10F4 <= 0) o->unk10F4 = 0;
    }
    if (o->unk622 != 0) {
        if (--o->unk622 == 0 && (s32)(o->unk1E6 == D_089CC438->unk28) == 1 &&
            func_0884FA5C(D_089CC438, 1) == 0 && o->unk6A0[5] == 0) {
            func_08830728(D_089CBBEC, 0, 0x15, 0);
        }
    }
    if (o->unk624 != 0) {
        if (mode() == 2) {
            s32 m = ((D_089CC438->unk1C & 1) == 0) ? 2 : 1;
            if (o->unk624 < m) o->unk624 = 0;
            else o->unk624 -= m;
        } else {
            o->unk624--;
        }
        if (o->unk624 == 0 && (s32)(o->unk1E6 == D_089CC438->unk28) == 1 &&
            func_0884FA5C(D_089CC438, 1) == 0 && o->unk6A0[10] == 0) {
            func_08830728(D_089CBBEC, 0, 0x12, 0);
        }
    }
    if (o->unk626 != 0) {
        if (mode() == 4) {
            s32 m = ((D_089CC438->unk1C & 1) == 0) ? 2 : 1;
            if (o->unk626 < m) o->unk626 = 0;
            else o->unk626 -= m;
        } else {
            o->unk626--;
        }
        if (o->unk626 == 0 && (s32)(o->unk1E6 == D_089CC438->unk28) == 1 &&
            func_0884FA5C(D_089CC438, 1) == 0 && o->unk6A0[9] == 0) {
            func_08830728(D_089CBBEC, 0, 0x13, 0);
        }
    }
    if (o->unk628 != 0) {
        o->unk628--;
        if (o->unk628 == 0 && (s32)(o->unk1E6 == D_089CC438->unk28) == 1 &&
            func_0884FA5C(D_089CC438, 1) == 0 && o->unk6A0[7] == 0) {
            func_08830728(D_089CBBEC, 0, 0x16, 0);
        }
    }
    if (o->unk62A != 0) o->unk62A--;
    if (o->unk10F6 != 0) o->unk10F6--;
    if (func_088D6A1C(o, 0x95)) {
        if (o->unk10F8 != 0) o->unk10F8--;
        if (o->unk11B4 == 0) {
            o->unk11B4 = 0x2328;
            if (func_088900C4(D_08A631A0, 1) % 3 != 0) {
                o->unk10F8 = 0x12C;
            }
        } else {
            o->unk11B4--;
        }
    }
    if (o->unk3D6 != 0) {
        o->unk3D6--;
        if (o->unk3D6 == 0) o->unk3D4 = 0;
    }
    if (o->unk3DA != 0) {
        o->unk3DA--;
        if (o->unk3DA == 0) o->unk3D8 = 0;
    }
    if (o->unk1146 != 0) o->unk1146--;
    if (o->unk610 != 0) o->unk610--;
    if (o->unk10FA > 0) {
        if (--o->unk10FA < 0) o->unk10FA = 0;
    }
    if (o->unk110E != 0) {
        if (--o->unk110E < 0) o->unk110E = 0;
    }
    if (o->unk1112 != 0) {
        if (--o->unk1112 < 0) o->unk1112 = 0;
    }
    if (o->unk1E8 == 7) {
        if (o->unk610 == 0 && o->unk1140 != 0 && D_089CC438->unk1C % 10 == 0) {
            o->unk1140--;
        }
    }
    if (o->unk1E8 == 9) {
        if (o->unk672 > 0) {
            if (--o->unk672 == 0) {
                o->unk111C &= ~0x10;
                func_09C556E0(o, 0x15, 0, &o->unk200, 1, 0);
                if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
                    func_08883988(D_08A62D8C, 1, 0x21, 0, 0, 0, 0, 0, 0);
                }
                o->unk610 = 10;
            } else {
                o->unk111C |= 0x10;
            }
        }
    }
    if (func_08865C88(o, 0x200) == 0) {
        if ((s32)((o->unk410 & 0x10) != 0) == 0) {
            switch (o->unk298) {
            case 0:
                switch (o->unk299) {
                case 0x77: case 0x78: case 0x1C: case 0x2D: case 0x31: case 0x32: case 0x44: case 0x6B: case 0x6C: case 0x6D: case 0x6E: case 0x7E: case 0x25:
                    break;
                default:
                    func_09A6A1D0_game_task(o, 2);
                    break;
                }
                break;
            case 1:
                switch (o->unk1E8) {
                case 2:
                    switch (o->unk299) {
                    case 0x3: case 0xC: case 0xD: case 0xE: case 0x4:
                        break;
                    default:
                        func_09A6A1D0_game_task(o, 2);
                        break;
                    }
                    break;
                case 3:
                    switch (o->unk299) {
                    case 0x3: case 0xE: case 0x5: case 0x10:
                        break;
                    default:
                        func_09A6A1D0_game_task(o, 2);
                        break;
                    }
                    break;
                case 10:
                    if (o->unk299 != 0x12 && o->unk299 != 0xA && o->unk299 != 8 && o->unk672 == 0) {
                        func_09A6A1D0_game_task(o, 2);
                    }
                    break;
                default:
                    func_09A6A1D0_game_task(o, 2);
                    break;
                }
                break;
            default:
                func_09A6A1D0_game_task(o, 2);
                break;
            case 2:
                switch (o->unk299) {
                case 27: case 28: case 30: case 31: case 33: case 34: case 35: case 36:
                    func_09A6A1D0_game_task(o, 2);
                    break;
                case 29: case 32:
                    break;
                }
                break;
            case 3:
                break;
            }
        }
    }
    if ((s32)((o->unk410 & 0x10) != 0) == 1) {
        func_09A6A270_game_task(o, -1);
        if (o->unk55A <= 0 && o->unk298 != 1) {
            o->unk410 &= ~0x10;
        }
    }
    func_09A69F50_game_task(o);
    if (o->unk298 != 2 && o->unk298 != 3 && (u8)func_09A6E5A8_game_task(o) == 0) {
        k = mode();
        if (o->unk624 != 0 || func_088D6A1C(o, 0x7B) || func_088DAE98(o, 0x100) ||
            (o->unk424 & 0x80) || ((u8)k != 1 && (u8)k != 2) || ((u8)k == 1 && func_088D6A1C(o, 0x7A))) {
            k = o->unk1E1;
            if (k == 0 && (u8)func_09A6DF60_game_task(o) == 1 && func_088D6A1C(o, 0xB2) == 0 &&
                func_088D6A1C(o, 0xD4) == 0) {
                k = 2;
            }
            if ((u8)k == 1 && (func_088D6A1C(o, 0xB) == 1 || func_088D6A1C(o, 0xD0) == 1 ||
                               func_088D6A1C(o, 0xD6) == 1)) {
                k = 0;
            }
            if ((u8)k == 2 && (func_088D6A1C(o, 0xB2) == 1 || func_088D6A1C(o, 0xD4) == 1)) {
                k = 0;
            }
            if (o->unk388 == 0 && (u8)k == 0 &&
                (func_09A6DEC0_game_task(o) <= 0 ||
                 (!func_08865CB8(o, 0, 0x5B) && !func_08865CB8(o, 5, 0xB)))) {
                d = 0x3C;
                if (func_088D6A1C(o, 0x18) == 1) d = 0xF;
                else if (func_088D6A1C(o, 0x17) == 1) d = 0x1E;
                else if (func_088D6A1C(o, 0x19) == 1) d = 0x78;
                else if (func_088D6A1C(o, 0x1A) == 1) d = 0xF0;
                if (D_089CC438->unk1C % d == 0 && o->unk2E4 < o->unk41C) {
                    diff = o->unk41C - o->unk2E4;
                    n = 1;
                    if (o->unk628 != 0) n += 1;
                    if (func_088DAE98(o, 0x20) == 1) {
                        if (o->unk5F7[7] < 3) n += 1;
                        else n += 2;
                    }
                    if (diff >= n) o->vfunc_68(n);
                    else o->vfunc_68(diff);
                }
            }
        }
        if (o->unk442 > 0) {
            o->unk442--;
        } else {
            o->unk442 = 0;
            if (o->unk440 != 0) o->unk440--;
        }
    }
    if (o->unk564 != 0) o->unk564--;
    if (o->unk640 != 0) o->unk640--;
    if (o->unk641 != 0) o->unk641--;
    if (o->unk1138 != 0 && o->unk298 == 5) {
        o->unk1138--;
    } else if (func_08865CB8(o, 0, 0x47) == 0 && func_08865CB8(o, 0, 0x4A) == 0 &&
               func_08865CB8(o, 0, 0x51) == 0 && func_08865CB8(o, 0, 0x52) == 0 &&
               func_08865CB8(o, 0, 0x5D) == 0 && func_08865CB8(o, 0, 0x60) == 0 &&
               func_08865CB8(o, 0, 0x73) == 0 && func_08865CB8(o, 0, 0x4E) == 0 &&
               func_08865CB8(o, 0, 0x7C) == 0 && func_08865CB8(o, 0, 0x7D) == 0 &&
               func_08865CB8(o, 5, 0xA) == 0 && func_08865CB8(o, 5, 0xB) == 0 &&
               func_08865CB8(o, 5, 0xC) == 0 && func_08865CB8(o, 5, 0xD) == 0) {
        id = func_09A99FD0_game_task(o);
        if (id != 0xFFFF) {
            if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1 && func_0884FA5C(D_089CC438, 1) == 0) {
                func_088862A8(D_08A62D90, 4);
                func_08885E3C(D_08A62D90, 0x18FA);
                func_08830728(D_089CBBEC, 1, 5, id);
            }
            func_088D72A4(o, id, -10, 0);
        }
    }
    for (i = 0; i < 21; i++) {
        if (o->unk6A0[i] > 0) {
            if (--o->unk6A0[i] <= 0) {
                j = i;
                o->unk5F7[j] = 0;
                o->unk6A0[i] = 0;
                o->unk114C[j] = 0;
                if (j == 3) {
                    s16 v = o->unk1142;
                    o->unk41E = v;
                    if (v < o->unk2E4) {
                        o->unk2E4 = v;
                        D_089CBBEC->unk560 = v;
                    }
                    if (o->unk41E < o->unk41C) o->unk41C = o->unk41E;
                } else if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1 &&
                           func_0884FA5C(D_089CC438, 1) == 0) {
                    snd = -1;
                    switch (j) {
                    case 5:
                        if (o->unk622 == 0) snd = 0x15;
                        break;
                    case 7:
                        if (o->unk628 == 0) snd = 0x16;
                        break;
                    case 9:
                        if (o->unk626 == 0) snd = 0x13;
                        break;
                    case 10:
                        if (o->unk624 == 0) snd = 0x12;
                        break;
                    }
                    if (snd >= 0) func_08830728(D_089CBBEC, 0, snd, 0);
                }
            }
        }
    }
    func_09A6E2F0_game_task(o);
    if (o->unk2E6 != 0) o->unk2E6--;
}

}
