/* unit_09C19580: 0x09C19580-0x09C1A820, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19580_game_sub.
 */
#include "unk_game.h"

/* func_09C19580_game_sub: condition check selected by the id a1; each id
 * tests flags (func_0884FB38), unlocks (func_0884FE80), id lists or a
 * counter of D_089CC438. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_0884FB38(char *, s32);
extern s32 func_0884FE80(char *, u16);
extern s32 func_08850044(char *, s32, s32);
extern s32 func_09C1A820_game_sub(char *, u8, u8);
extern s32 func_09C1A8B8_game_sub(char *, u8, s32);
extern s32 func_09C1A900_game_sub(char *);
extern s32 func_09C1A998_game_sub(char *);
extern s32 func_09C1AA30_game_sub(char *, s32);
extern s32 func_09C1AAC0_game_sub(char *);
extern s32 func_09C1AB38_game_sub(char *);
extern s32 func_09C1ABE0_game_sub(void);

s32 func_09C19580_game_sub(char *p, u16 id)
{
    switch (id) {
    case 0x0:
        return 1;
    case 0x1:
    case 0x3:
        if ((u8)func_0884FB38((char *)D_089CC438, 0x2C) == 0 && (u8)func_0884FB38((char *)D_089CC438, 0x17F) == 1) {
            return 1;
        }
        break;
    case 0x2:
    case 0x4:
        if ((u8)func_0884FB38((char *)D_089CC438, 0x2C) == 1 && (u8)func_0884FB38((char *)D_089CC438, 0x17F) == 1) {
            return 1;
        }
        break;
    case 0x5:
        return func_0884FB38((char *)D_089CC438, 0x1C);
    case 0x6:
        return func_0884FB38((char *)D_089CC438, 0x4);
    case 0x7:
        return func_0884FB38((char *)D_089CC438, 0x0);
    case 0x8:
        return func_0884FB38((char *)D_089CC438, 0xA);
    case 0x9:
        return func_09C1A820_game_sub(p, 1, 0);
    case 0xA:
        return func_0884FE80((char *)D_089CC438, 0x2778);
    case 0xB:
        return func_09C1A820_game_sub(p, 1, 1);
    case 0xC:
        return func_0884FE80((char *)D_089CC438, 0x27DB);
    case 0xD:
        return func_09C1A820_game_sub(p, 1, 2);
    case 0xE:
        return func_0884FE80((char *)D_089CC438, 0x283E);
    case 0xF:
        return func_09C1A820_game_sub(p, 1, 3);
    case 0x10:
        return func_0884FE80((char *)D_089CC438, 0x28A1);
    case 0x11:
        return func_09C1A820_game_sub(p, 1, 4);
    case 0x12:
        return func_0884FE80((char *)D_089CC438, 0x2905);
    case 0x13:
        {
            s32 r;
            if ((u8)func_0884FB38((char *)D_089CC438, 0xCF) == 1) {
                r = 1;
            } else {
                r = func_09C1A820_game_sub(p, 1, 5);
            }
            return r;
        }
    case 0x14:
        return func_0884FE80((char *)D_089CC438, 0x290D);
    case 0x15:
        {
            s32 r;
            if ((u8)func_0884FB38((char *)D_089CC438, 0xD0) == 1) {
                r = 1;
            } else {
                r = func_09C1A900_game_sub(p);
            }
            return r;
        }
    case 0x16:
        return func_0884FE80((char *)D_089CC438, 0x290E);
    case 0x65:
        return func_0884FE80((char *)D_089CC438, 0x2AFD);
    case 0x66:
        return func_09C1A820_game_sub(p, 1, 6);
    case 0x67:
        return func_0884FE80((char *)D_089CC438, 0x2B63);
    case 0x68:
        return func_09C1A820_game_sub(p, 1, 7);
    case 0x69:
        return func_0884FE80((char *)D_089CC438, 0x2BC1);
    case 0x6A:
        return func_09C1A820_game_sub(p, 1, 8);
    case 0x6B:
        return func_0884FE80((char *)D_089CC438, 0x2BD9);
    case 0x6C:
        return func_09C1A998_game_sub(p);
    case 0x6D:
        return func_0884FE80((char *)D_089CC438, 0x2BDA);
    case 0x1E:
        return (D_089CC438->unk696EC >= 0x1D4C);
    case 0x1F:
        return func_09C1A820_game_sub(p, 0, 2);
    case 0x20:
        return func_0884FE80((char *)D_089CC438, 0x450);
    case 0x21:
        return func_09C1A820_game_sub(p, 0, 3);
    case 0x22:
        return func_0884FE80((char *)D_089CC438, 0x4B1);
    case 0x23:
        return func_09C1A820_game_sub(p, 0, 4);
    case 0x24:
        return func_0884FE80((char *)D_089CC438, 0x4C2);
    case 0x25:
        return func_09C1A820_game_sub(p, 0, 5);
    case 0x26:
        return func_0884FE80((char *)D_089CC438, 0x848);
    case 0x27:
        return func_09C1A820_game_sub(p, 0, 6);
    case 0x28:
        return func_0884FE80((char *)D_089CC438, 0x899);
    case 0x29:
        return func_09C1A820_game_sub(p, 0, 7);
    case 0x2A:
        return func_0884FE80((char *)D_089CC438, 0x8B1);
    case 0x2B:
        return func_0884FE80((char *)D_089CC438, 0x8B2);
    case 0x78:
        return func_0884FE80((char *)D_089CC438, 0xBC1);
    case 0x79:
        return func_09C1A820_game_sub(p, 0, 8);
    case 0x7A:
        return func_0884FE80((char *)D_089CC438, 0xC1F);
    case 0x7B:
        return func_09C1A820_game_sub(p, 0, 9);
    case 0x7C:
        return func_0884FE80((char *)D_089CC438, 0xC9C);
    case 0x7D:
        {
            s32 r;
            if ((u8)func_0884FE80((char *)D_089CC438, 0xC9C) == 0) {
                r = 0;
            } else {
                r = func_09C1A820_game_sub(p, 0, 10);
            }
            return r;
        }
    case 0x7E:
        return func_0884FE80((char *)D_089CC438, 0xCA1);
    case 0x32:
        return func_0884FE80((char *)D_089CC438, 0x27E2);
    case 0x33:
        return func_0884FE80((char *)D_089CC438, 0x27E3);
    case 0x34:
        return func_0884FE80((char *)D_089CC438, 0x27E5);
    case 0x35:
        return func_0884FE80((char *)D_089CC438, 0x2843);
    case 0x36:
        return func_0884FE80((char *)D_089CC438, 0x2849);
    case 0x37:
        if ((u8)func_0884FE80((char *)D_089CC438, 0x283E) == 1 && (u8)func_08850044((char *)D_089CC438, 6, 10) == 1) {
            return 1;
        }
        break;
    case 0x38:
        if ((u8)func_0884FE80((char *)D_089CC438, 0x283E) == 1 && D_089CC438->unk696EC >= 5000) {
            return 1;
        }
        break;
    case 0x39:
        return func_0884FE80((char *)D_089CC438, 0x284D);
    case 0x3A:
        return func_0884FE80((char *)D_089CC438, 0x28A6);
    case 0x3B:
        return func_0884FE80((char *)D_089CC438, 0x28AB);
    case 0x3C:
        if ((u8)func_0884FE80((char *)D_089CC438, 0x28A1) == 1 && D_089CC438->unk696EC >= 10000) {
            return 1;
        }
        break;
    case 0x3D:
        return func_0884FE80((char *)D_089CC438, 0x28AD);
    case 0x3E:
        if ((u8)func_0884FE80((char *)D_089CC438, 0x28A1) == 1 && D_089CC438->unk696EC >= 15000) {
            return 1;
        }
        break;
    case 0x3F:
        return func_0884FE80((char *)D_089CC438, 0x28AF);
    case 0x40:
        if ((u8)func_0884FE80((char *)D_089CC438, 0x2905) == 1 && D_089CC438->unk696EC >= 20000) {
            return 1;
        }
        break;
    case 0x41:
        return func_0884FE80((char *)D_089CC438, 0x290A);
    case 0x8D:
        return func_09C1AA30_game_sub(p, 0);
    case 0x90:
        return func_09C1AA30_game_sub(p, 1);
    case 0x91:
        if ((u8)func_0884FE80((char *)D_089CC438, 0x2BCB) == 1 && (u8)func_0884FE80((char *)D_089CC438, 0x2BCC) == 1) {
            return 1;
        }
        break;
    case 0x92:
        return func_09C1AA30_game_sub(p, 2);
    case 0x46:
        return func_0884FE80((char *)D_089CC438, 0x3FC);
    case 0x47:
        return func_0884FE80((char *)D_089CC438, 0x451);
    case 0x48:
        return func_0884FE80((char *)D_089CC438, 0x455);
    case 0x49:
        return func_0884FE80((char *)D_089CC438, 0x45C);
    case 0x4A:
        return func_09C1AA30_game_sub(p, 3);
    case 0x4B:
        return func_0884FE80((char *)D_089CC438, 0x4B3);
    case 0x4C:
        return func_0884FE80((char *)D_089CC438, 0x4B5);
    case 0x4D:
        return func_0884FE80((char *)D_089CC438, 0x4B7);
    case 0x4E:
        return func_0884FE80((char *)D_089CC438, 0x4B9);
    case 0x4F:
        return func_0884FE80((char *)D_089CC438, 0x464);
    case 0x50:
        if ((u8)func_09C1AAC0_game_sub(p) == 1) {
            return 1;
        }
        break;
    case 0x51:
        {
            s32 r;
            if ((u8)func_0884FB38((char *)D_089CC438, 0xD2) == 1) {
                r = 1;
            } else {
                r = func_09C1AA30_game_sub(p, 4);
            }
            return r;
        }
    case 0x9E:
        if ((u8)func_0884FB38((char *)D_089CC438, 0xD4) == 0) {
            return 0;
        }
        if ((u8)func_09C1AB38_game_sub(p) == 0) {
            return 0;
        }
    case 0x53:
        if ((u8)func_0884FB38((char *)D_089CC438, 0xDA) == 1) {
            return 1;
        }
        if ((u8)func_0884FB38((char *)D_089CC438, 0xD3) == 0) {
            return 0;
        }
    case 0x52:
        if ((u8)func_0884FE80((char *)D_089CC438, 0x899) == 1 && (u8)func_09C1AA30_game_sub(p, 5) == 1) {
            return 1;
        }
        break;
    case 0x9D:
        return func_0884FB38((char *)D_089CC438, 0x165);
    case 0x9F:
        return func_0884FB38((char *)D_089CC438, 0x166);
    case 0xA0:
        return func_09C1AA30_game_sub(p, 6);
    case 0xA1:
        return func_0884FE80((char *)D_089CC438, 0xC37);
    case 0xA6:
        if (!((u8)func_0884FB38((char *)D_089CC438, 0xD9) != 0 && (u8)func_09C1AA30_game_sub(p, 6) != 0 && (u8)func_09C1AA30_game_sub(p, 9) != 0)) {
            return 0;
        }
    case 0xA5:
        if (!((u8)func_0884FB38((char *)D_089CC438, 0xD5) != 0 && (u8)func_0884FB38((char *)D_089CC438, 0xD6) != 0 && (u8)func_0884FB38((char *)D_089CC438, 0xD7) != 0 && (u8)func_0884FB38((char *)D_089CC438, 0xD8) != 0 && (u8)func_09C1AA30_game_sub(p, 8) != 0)) {
            return 0;
        }
    case 0xA4:
        if ((u8)func_0884FE80((char *)D_089CC438, 0xBC1) == 1 && (u8)func_09C1AA30_game_sub(p, 7) == 1) {
            return 1;
        }
        break;
    case 0x5A:
        return func_09C1ABE0_game_sub();
    case 0x5B:
        return func_08850044((char *)D_089CC438, 0x40, 1);
    case 0x5C:
        if (D_089CC438->unk6A37C >= 50) {
            return 1;
        }
        break;
    case 0x5D:
        if ((u8)func_09C1A8B8_game_sub(p, 0, 2) == 1 && (u8)func_09C1A8B8_game_sub(p, 0, 3) == 1 && (u8)func_09C1A8B8_game_sub(p, 0, 4) == 1 && (u8)func_09C1A8B8_game_sub(p, 0, 5) == 1 && (u8)func_09C1A8B8_game_sub(p, 0, 6) == 1 && (u8)func_09C1A8B8_game_sub(p, 0, 7) == 1) {
            return 1;
        }
        break;
    case 0x5F:
        return func_0884FB38((char *)D_089CC438, 0x188);
    case 0x64:
        return func_0884FB38((char *)D_089CC438, 0x63);
    case 0xB4:
        return func_0884FE80((char *)D_089CC438, 0xC9D);
    case 0xB5:
        if ((u8)func_09C1A8B8_game_sub(p, 0, 8) == 1 && (u8)func_09C1A8B8_game_sub(p, 0, 9) == 1 && (u8)func_09C1A8B8_game_sub(p, 0, 10) == 1) {
            return 1;
        }
        break;
    }
    return 0;
}
