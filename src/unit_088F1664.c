/* unit_088F1664: 0x088F1664-0x088F2224 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * A page with four entries (cursor at +0x10). State (+0xD): 0 initialises,
 * 1 moves the cursor and opens an entry, 10 and 15 pick a cell in a grid of
 * seven columns (column +0x11, row +0x14, row count +0x1C, cell count +0x18),
 * 20 waits for the byte at D_08A62C60 + 0x74 to clear, 30 is the list of nine
 * entries of func_088F383C (+0xE). The second half draws the state.
 */
#include "unk_cards.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#define SND(n) func_08883988(D_08A62D8C, 0, (n), 0, 0, 0, 0, 0, 0)
#define DIRTY(a) (*(u8 *)((a) + 0xA72D))

extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C60 *D_08A62C60;
extern Unk089CC438 *D_089CC438;
extern char D_09A5E71C[];

extern s32 func_088530C4(Unk089CC438 *, char *, s32);
extern void func_08868C04(Unk08A62C60 *, u8, void *, char *, char *, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088F383C(Unk09A5242C *, u16, Unk089CC438_4A58 *);
extern void func_088F56B8(Unk09A5242C *, Unk089CC438_4A58 *, s32);
extern void func_088F5C88(Unk09A5242C *, u32 *);
extern void func_088F6450(Unk09A5242C *, Unk089CC438_4A58 *, s32);
extern void func_088FD170(Unk09A5242C *);
extern u32 func_0890383C(Unk09A5242C *);
extern void memcpy(void *, void *, s32);

s32 func_088F1664(Unk09A5242C *arg0, u16 arg1, Unk089CC438_4A58 *arg2) {
    s32 ret;
    s32 old;
    u16 id;
    u32 idx;
    s32 pad;

    ret = 0;
    switch (arg0->unkD) {
    case 0:
        func_088FD170((Unk09A5242C *)arg0);
        arg0->unkD = 1;
    case 1:
        if (arg0->unk10 < 3) {
            if (arg1 & 0x50) {
                arg0->unk10 = 3;
                SND(0x17);
            } else if (arg1 & 0x80) {
                if (--arg0->unk10 < 0) {
                    arg0->unk10 = 2;
                }
                SND(0x17);
            } else if (arg1 & 0x20) {
                if (++arg0->unk10 > 2) {
                    arg0->unk10 = 0;
                }
                SND(0x17);
            }
        } else if (arg1 & 0x50) {
            arg0->unk10 = 0;
            SND(0x17);
        }
        arg0->unk10 = arg0->unk10 < 0 ? 3 : arg0->unk10 > 3 ? 0 : arg0->unk10;
        if (arg1 & 0x4000) {
            switch (arg0->unk10) {
            case 0:
            case 2:
                arg0->unkD = 0xA;
                arg0->unk11 = 0;
                arg0->unk14 = 0;
                arg0->unk18 = arg0->unkC2B0;
                arg0->unk1C = (arg0->unk18 - 1) / 7 + 1;
                SND(0x13);
                DIRTY((char *)arg0) = 1;
                break;
            case 1:
                arg0->unkD = 0xF;
                arg0->unk11 = 0;
                arg0->unk14 = 0;
                arg0->unk18 = func_0890383C(arg0);
                arg0->unk1C = (arg0->unk18 - 1) / 7 + 1;
                SND(0x13);
                DIRTY((char *)arg0) = 1;
                break;
            case 3:
                arg0->unkD = 0x14;
                memcpy(D_09A5E71C, (char *)arg2->unk34, 0x62);
                func_08868C04(D_08A62C60, 2, 0, (char *)arg2->unk34, D_09A5E71C, 0x31, 1);
                SND(0x13);
                break;
            }
        } else if (arg1 & 0x2000) {
            ret = 0x2000;
            if (DIRTY((char *)arg0)) {
                memcpy(D_089CC438->unk4A0.unk6A064, D_089CC438->unk4A0.unk42FC, 0x38);
            }
            SND(0x14);
        } else if (arg1 & 0x8000) {
            arg0->unkD = 0x1E;
            arg0->unkE = 0;
            arg0->unkA72C = 0;
            arg0->unk10 = 0;
            SND(0x13);
        }
        break;
    case 10:
        old = arg0->unk14;
        if (arg1 & 0x10) {
            arg0->unk11 = arg0->unk11 - 1;
            SND(0x17);
        } else if (arg1 & 0x40) {
            arg0->unk11 = arg0->unk11 + 1;
            SND(0x17);
        } else if (arg1 & 0x80) {
            arg0->unk14 = old - 1;
        } else if (arg1 & 0x20) {
            arg0->unk14 = old + 1;
        }
        arg0->unk11 = arg0->unk11 < 0 ? 6 : arg0->unk11 > 6 ? 0 : arg0->unk11;
        arg0->unk14 = arg0->unk14 < 0 ? arg0->unk1C - 1 : arg0->unk14 > arg0->unk1C - 1 ? 0 : arg0->unk14;
        if (arg0->unk14 != (s8) old) {
            SND(0x11);
        }
        if (arg1 & 0x4000) {
            id = arg0->unkBC28[arg0->unk11 + arg0->unk14 * 7].unk0;
            if (id != 0x1A2) {
                ((u16 *)((char *)arg2 + 0x9A))[arg0->unk10] = id;
                arg0->unkD = 1;
                SND(0x13);
            } else {
                SND(0x15);
            }
        } else if (arg1 & 0x2000) {
            arg0->unkD = 1;
            SND(0x14);
        }
        break;
    case 15:
        old = arg0->unk14;
        if (arg1 & 0x10) {
            arg0->unk11 = arg0->unk11 - 1;
            SND(0x17);
        } else if (arg1 & 0x40) {
            arg0->unk11 = arg0->unk11 + 1;
            SND(0x17);
        } else if (arg1 & 0x80) {
            arg0->unk14 = old - 1;
        } else if (arg1 & 0x20) {
            arg0->unk14 = old + 1;
        }
        arg0->unk11 = arg0->unk11 < 0 ? 6 : arg0->unk11 > 6 ? 0 : arg0->unk11;
        arg0->unk14 = arg0->unk14 < 0 ? arg0->unk1C - 1 : arg0->unk14 > arg0->unk1C - 1 ? 0 : arg0->unk14;
        if (arg0->unk14 != (s8) old) {
            SND(0x11);
        }
        if (arg1 & 0x4000) {
            idx = arg0->unk11 + arg0->unk14 * 7;
            if (idx < arg0->unk18) {
                arg2->unk9A.unk2 = idx;
                arg0->unkD = 1;
                SND(0x13);
            } else {
                SND(0x15);
            }
        } else if (arg1 & 0x2000) {
            arg0->unkD = 1;
            SND(0x14);
        }
        break;
    case 20:
        if (D_08A62C60->unk74 == 0) {
            memcpy((char *)arg2->unk34, D_09A5E71C, 0x62);
            func_088530C4(D_089CC438, (char *)arg2->unk34, 1);
            arg0->unkD = 1;
        }
        break;
    case 30:
        if (arg1 & 0x100) {
            if (--arg0->unkE < 0) {
                arg0->unkE = 8;
            }
            SND(0x11);
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
        } else if (arg1 & 0x200) {
            if (++arg0->unkE > 8) {
                arg0->unkE = 0;
            }
            SND(0x11);
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
        } else if (arg1 & 0x2000) {
            arg0->unkD = 1;
            SND(0x14);
            arg0->unk10 = 0;
            arg0->unk1E = 0;
            arg0->unkF = 0;
        } else {
            func_088F383C((Unk09A5242C *)arg0, arg1, arg2);
        }
        break;
    }
    pad = arg1 & 8;
    if (pad) {
        if (DIRTY((char *)arg0)) {
            memcpy(D_089CC438->unk4A0.unk6A064, D_089CC438->unk4A0.unk42FC, 0x38);
        }
    }
    switch (arg0->unkD) {
    case 0:
    case 1:
        func_088F56B8((Unk09A5242C *)arg0, arg2, arg0->unk10);
        break;
    case 10:
    case 15:
        func_088F5C88((Unk09A5242C *)arg0, (u32 *)D_089CC438->unk4A0.unk6A064);
        func_088F56B8((Unk09A5242C *)arg0, arg2, arg0->unk10);
        break;
    case 20:
        func_088F56B8((Unk09A5242C *)arg0, arg2, arg0->unk10);
        break;
    default:
    case 30:
        func_088F6450((Unk09A5242C *)arg0, arg2, arg0->unkE);
        break;
    }
    if (D_08A62C60->unk74 != 0) {
        return ret;
    }
    return ret | pad;
}
