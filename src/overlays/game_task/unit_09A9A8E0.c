/* unit_09A9A8E0: 0x09A9A8E0-0x09A9B0E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9A8E0_game_task.
 */
#include "unk_objects.h"

typedef int s32;

void func_09A9B0E0_game_task(UnkObj_A *, s32);
void func_09A9B948_game_task(void *, s32);
void func_09A9BFD8_game_task(UnkObj_A *);
void func_09A9C060_game_task(Unk09A652A0 *, s32);
void func_09A9C430_game_task(Unk09A652A0 *, s32);
void func_09A9C890_game_task(Unk09A652A0 *, s32);
void func_09A9CA18_game_task(Unk09A652A0 *, s32);
void func_09A9CB58_game_task(UnkObj_A *, s32);
void func_09A9CFB0_game_task(UnkObj_A *, s32);
void func_09A9D378_game_task(UnkObj_A *, s32);
void func_09A9D760_game_task(UnkObj_A *);
void func_09A9D828_game_task(UnkObj_A *, s32);
void func_09A9D9D0_game_task(UnkObj_A *);
void func_09A9DAC0_game_task(Unk09A652A0 *, s32);
void func_09A9DFE0_game_task(UnkObj_A *);
void func_09A9E188_game_task(Unk09A652A0 *, s32);
void func_09A9E590_game_task(void *, s32);
void func_09A9E9E8_game_task(UnkObj_A *);
void func_09A9EB08_game_task(UnkObj_A *);
void func_09A9EBB0_game_task(UnkObj_A *);
void func_09A9ECD8_game_task(UnkObj_A *, s32);
void func_09A9EEF8_game_task(UnkObj_A *, s32);
void func_09A9F0F8_game_task(UnkObj_A *);
void func_09A9F1A8_game_task(UnkObj_A *);
void func_09A9F268_game_task(UnkObj_A *);
void func_09A9F358_game_task(UnkObj_A *);
void func_09A9F4B0_game_task(UnkObj_A *);
void func_09A9F7E8_game_task(Unk09A652A0 *, s32);
void func_09A9FBC0_game_task(Unk09A652A0 *);
void func_09A9FCC0_game_task(UnkObj_A *);
void func_09A9FEC8_game_task(UnkObj_A *);
void func_09A9FF90_game_task(Unk09A652A0 *, s32);
void func_09AA0228_game_task(UnkObj_A *);
void func_09AA03B0_game_task(UnkObj_A *);
void func_09AA04C8_game_task(UnkObj_A *);
void func_09AA0560_game_task(UnkObj_A *);
void func_09AA0600_game_task(void *);
void func_09AA0728_game_task(void *);
void func_09AA0800_game_task(void *);
void func_09AA0918_game_task(UnkObj_A *);
void func_09AA09B0_game_task(void *);
void func_09AA0A80_game_task(UnkObj_A *);
void func_09AA0D08_game_task(void *, s32);
void func_09AA14C0_game_task(UnkObj_A *, s32);
void func_09AA18F0_game_task(UnkObj_A *);
void func_09AA1A60_game_task(UnkObj_A *, s32);
void func_09AA1B20_game_task(UnkObj_A *, s32);
void func_09AA1C50_game_task(UnkObj_A *);
void func_09AA1DA0_game_task(UnkObj_A *);
void func_09AA2278_game_task(UnkObj_A *, s32);
void func_09AA2490_game_task(UnkObj_A *);
void func_09AA2BC0_game_task(UnkObj_A *);
void func_09AA2C50_game_task(Unk09A652A0 *, s32);
void func_09AA2F78_game_task(UnkObj_A *, s32);
void func_09AA3228_game_task(UnkObj_A *);
void func_09AA3360_game_task(UnkObj_A *);
void func_09AA34B0_game_task(UnkObj_A *, s32);
void func_09AA3638_game_task(UnkObj_A *, s32);
void func_09AA39B0_game_task(UnkObj_A *);
void func_09AA3B70_game_task(UnkObj_A *, s32);
void func_09AA3D00_game_task(UnkObj_A *);
void func_09AA3E18_game_task(UnkObj_A *);
void func_09AA3F90_game_task(UnkObj_A *);
void func_09AA4080_game_task(UnkObj_A *);
void func_09AA4170_game_task(Unk09A652A0 *, s32);
void func_09AA47E8_game_task(UnkObj_A *);
void func_09AA48F0_game_task(UnkObj_A *);
void func_09AA4A08_game_task(UnkObj_A *, s32);
void func_09AA4B00_game_task(UnkObj_A *, s32);
void func_09AA4C00_game_task(UnkObj_A *);

void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A9A8E0_game_task(UnkObj_A *p) {
    switch (*((unsigned char *)(void *)p + 0x299)) {
    case 0:
        func_09A9B0E0_game_task(p, 0);
        break;
    case 1:
        func_09A9B948_game_task((void *)p, 0);
        break;
    case 2:
        func_09A9BFD8_game_task((UnkObj_A *)(void *)p);
        break;
    case 3:
        func_09A9B948_game_task((void *)p, 2);
        break;
    case 4:
        func_09A9C060_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 5:
        func_09A9C060_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 6:
        func_09A9C430_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 7:
        func_09A9B948_game_task((void *)p, 8);
        break;
    case 8:
        func_09A9C890_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 9:
        func_09A9C430_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 10:
        func_09A9C060_game_task((Unk09A652A0 *)(void *)p, 2);
        break;
    case 11:
        func_09A9CB58_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 12:
        func_09A9CA18_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 13:
        func_09A9CA18_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 14:
        func_09A9CB58_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 15:
        func_09A9C060_game_task((Unk09A652A0 *)(void *)p, 3);
        break;
    case 16:
        func_09A9C060_game_task((Unk09A652A0 *)(void *)p, 4);
        break;
    case 17:
        func_09A9CFB0_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 18:
        func_09A9B948_game_task((void *)p, 3);
        break;
    case 19:
        func_09A9B948_game_task((void *)p, 4);
        break;
    case 20:
        func_09A9D828_game_task(p, 1);
        break;
    case 21:
        func_09A9D378_game_task(p, 0);
        break;
    case 22:
        func_09A9D760_game_task((UnkObj_A *)(void *)p);
        break;
    case 23:
        func_09A9C060_game_task((Unk09A652A0 *)(void *)p, 5);
        break;
    case 24:
        func_09A9D828_game_task(p, 0);
        break;
    case 25:
        func_09A9D9D0_game_task((UnkObj_A *)(void *)p);
        break;
    case 26:
        func_09A9B948_game_task((void *)p, 5);
        break;
    case 27:
        func_09A9CFB0_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 28:
        func_09A9DAC0_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 29:
        func_09A9C890_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 30:
        func_09A9DFE0_game_task(p);
        break;
    case 31:
        func_09A9E188_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 32:
        func_09A9E590_game_task((void *)p, 0);
        break;
    case 33:
        func_09A9E9E8_game_task((UnkObj_A *)(void *)p);
        break;
    case 34:
        func_09A9E590_game_task((void *)p, 1);
        break;
    case 36:
        func_09A9B948_game_task((void *)p, 6);
        break;
    case 37:
        func_09A9DAC0_game_task((Unk09A652A0 *)(void *)p, 3);
        break;
    case 38:
        func_09A9EB08_game_task(p);
        break;
    case 39:
        func_09A9EBB0_game_task(p);
        break;
    case 40:
        func_09A9ECD8_game_task(p, 0);
        break;
    case 41:
        func_09A9EEF8_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 42:
        func_09A9F0F8_game_task((UnkObj_A *)(void *)p);
        break;
    case 43:
        func_09A9F1A8_game_task(p);
        break;
    case 44:
        func_09A9F268_game_task((UnkObj_A *)(void *)p);
        break;
    case 45:
        func_09A9DAC0_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 46:
        func_09A9F358_game_task((UnkObj_A *)(void *)p);
        break;
    case 47:
        func_09A9F4B0_game_task(p);
        break;
    case 48:
        func_09A9D378_game_task(p, 1);
        break;
    case 49:
        func_09A9F7E8_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 50:
        func_09A9F7E8_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 51:
        func_09A9FBC0_game_task((Unk09A652A0 *)(void *)p);
        break;
    case 52:
        func_09A9FCC0_game_task(p);
        break;
    case 53:
        func_09A9FEC8_game_task((UnkObj_A *)(void *)p);
        break;
    case 54:
        func_09A9FF90_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 55:
        func_09AA03B0_game_task((UnkObj_A *)(void *)p);
        break;
    case 56:
        func_09A9D378_game_task(p, 2);
        break;
    case 57:
        func_09AA04C8_game_task((UnkObj_A *)(void *)p);
        break;
    case 58:
        func_09AA0560_game_task((UnkObj_A *)(void *)p);
        break;
    case 59:
        func_09AA0600_game_task((void *)p);
        break;
    case 60:
        func_09AA0728_game_task((void *)p);
        break;
    case 61:
        func_09AA0800_game_task((void *)p);
        break;
    case 62:
        func_09AA0918_game_task(p);
        break;
    case 63:
        func_09AA09B0_game_task((void *)p);
        break;
    case 68:
        func_09AA0A80_game_task(p);
        break;
    case 69:
        func_09A9E590_game_task((void *)p, 2);
        break;
    case 70:
        func_09A9E188_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 71:
        func_09AA0D08_game_task((void *)p, 0);
        break;
    case 72:
        func_09AA0228_game_task((UnkObj_A *)(void *)p);
        break;
    case 73:
        func_09A9B948_game_task((void *)p, 7);
        break;
    case 74:
        func_09AA0D08_game_task((void *)p, 3);
        break;
    case 75:
        func_09AA1A60_game_task(p, 1);
        break;
    case 76:
        func_09AA18F0_game_task((UnkObj_A *)(void *)p);
        break;
    case 77:
        func_09AA1A60_game_task(p, 0);
        break;
    case 78:
        func_09AA4B00_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 79:
        func_09AA1C50_game_task((UnkObj_A *)(void *)p);
        break;
    case 80:
        func_09AA1B20_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 81:
        func_09AA0D08_game_task((void *)p, 4);
        break;
    case 82:
        func_09AA0D08_game_task((void *)p, 5);
        break;
    case 83:
        func_09AA1DA0_game_task((UnkObj_A *)(void *)p);
        break;
    case 84:
        func_09AA2278_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 85:
        func_09AA2490_game_task((UnkObj_A *)(void *)p);
        break;
    case 86:
        func_09AA2BC0_game_task((UnkObj_A *)(void *)p);
        break;
    case 87:
        func_09AA2C50_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 88:
        func_09AA2F78_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 89:
        func_09AA3228_game_task(p);
        break;
    case 90:
        func_09AA2F78_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 91:
        func_09AA3360_game_task((UnkObj_A *)(void *)p);
        break;
    case 92:
        func_09AA0D08_game_task((void *)p, 2);
        break;
    case 93:
        func_09AA14C0_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 94:
        func_09AA34B0_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 95:
        func_09AA3638_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 96:
        func_09AA14C0_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 97:
        func_09AA39B0_game_task((UnkObj_A *)(void *)p);
        break;
    case 98:
        func_09AA34B0_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 99:
        func_09AA3638_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 100:
        func_09AA2278_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 101:
        func_09AA3B70_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 102:
        func_09AA3B70_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 103:
        func_09AA3D00_game_task((UnkObj_A *)(void *)p);
        break;
    case 104:
        func_09AA3E18_game_task((UnkObj_A *)(void *)p);
        break;
    case 105:
        func_09AA3F90_game_task((UnkObj_A *)(void *)p);
        break;
    case 106:
        func_09AA4080_game_task((UnkObj_A *)(void *)p);
        break;
    case 107:
        func_09AA4170_game_task((Unk09A652A0 *)(void *)p, 0);
        break;
    case 108:
        func_09AA4170_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 109:
        func_09AA4170_game_task((Unk09A652A0 *)(void *)p, 2);
        break;
    case 110:
        func_09AA4170_game_task((Unk09A652A0 *)(void *)p, 3);
        break;
    case 111:
        func_09AA47E8_game_task(p);
        break;
    case 112:
        func_09AA48F0_game_task(p);
        break;
    case 113:
        func_09AA4A08_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 114:
        func_09A9CB58_game_task((UnkObj_A *)(void *)p, 2);
        break;
    case 115:
        func_09AA4B00_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 116:
        func_09A9B948_game_task((void *)p, 9);
        break;
    case 117:
        func_09AA4A08_game_task((UnkObj_A *)(void *)p, 0);
        break;
    case 118:
        func_09A9B0E0_game_task(p, 1);
        break;
    case 119:
        func_09A9ECD8_game_task(p, 1);
        break;
    case 120:
        func_09A9EEF8_game_task((UnkObj_A *)(void *)p, 1);
        break;
    case 121:
        func_09AA14C0_game_task((UnkObj_A *)(void *)p, 2);
        break;
    case 122:
        func_09A9FF90_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 123:
        func_09AA2C50_game_task((Unk09A652A0 *)(void *)p, 1);
        break;
    case 124:
        func_09AA0D08_game_task((void *)p, 7);
        break;
    case 125:
        func_09AA14C0_game_task((UnkObj_A *)(void *)p, 3);
        break;
    case 126:
        func_09A9DAC0_game_task((Unk09A652A0 *)(void *)p, 2);
        break;
    case 127:
        func_09AA4C00_game_task((UnkObj_A *)(void *)p);
        break;
    default:
        func_09A677F8_game_task((UnkObj_A *)(void *)p, 0, 4, 0);
        break;
    }
}
