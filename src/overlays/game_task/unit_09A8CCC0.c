/* unit_09A8CCC0: 0x09A8CCC0-0x09A8D070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8CCC0_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09C6B460(char *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A8D070_game_task(char *);
extern void func_09A8D1C0_game_task(char *, s32);
extern void func_09A8D730_game_task(char *);
extern void func_09A8DB90_game_task(UnkObj_A *, s32);
extern void func_09A8DEA8_game_task(UnkObj_A *);
extern void func_09A8DFE0_game_task(char *);
extern void func_09A8E430_game_task(char *);
extern void func_09A8E580_game_task(char *, s32);
extern void func_09A8EDB0_game_task(char *);
extern void func_09A8EED0_game_task(char *, s32);
extern void func_09A8F138_game_task(UnkObj_A *);
extern void func_09A8F258_game_task(char *, s32);
extern void func_09A8F500_game_task(UnkObj_A *, u8);
extern void func_09A8F620_game_task(char *);
extern void func_09A8F7F0_game_task(UnkObj_A *);
extern void func_09A8F890_game_task(char *);
extern void func_09A8FAF0_game_task(char *, s32);
extern void func_09A8FE98_game_task(UnkObj_A *);
extern void func_09A8FF88_game_task(char *, s32);
extern void func_09A90090_game_task(char *);
extern void func_09A90138_game_task(UnkObj_A *, s32);
extern void func_09A90208_game_task(char *);
extern void func_09A90348_game_task(char *);
extern void func_09A904F0_game_task(char *, s32);
extern void func_09A907F0_game_task(UnkObj_A *, s32);

void func_09A8CCC0_game_task(char *p) {
    func_09AA9128_game_task((UnkObj_A *)p);
    *(s32 *)(p + 0x614) &= ~2;
    *(s32 *)(p + 0x614) &= ~0x200;
    *(u8 *)(p + 0x552) = 0;
    *(s16 *)(p + 0x468) = 0;
    func_08865A9C((UnkObj_A *)p, 0x80000);
    if (*(u8 *)(p + 0x1E8) != 9) {
        *(s16 *)(p + 0x672) = 0;
    }
    if (*(u16 *)(p + 0x1138) != 0) {
        *(s16 *)(p + 0x1138) = 0;
        func_09C6B460(p, 4);
    }
    switch (*(u8 *)(p + 0x299)) {
    case 0: func_09A8D070_game_task(p); break;
    case 1: func_09A8D1C0_game_task(p, 0); break;
    case 2: func_09A8D730_game_task(p); break;
    case 3: func_09A8DB90_game_task((UnkObj_A *)p, 0); break;
    case 4: func_09A8DEA8_game_task((UnkObj_A *)p); break;
    case 5: func_09A8DFE0_game_task(p); break;
    case 6: func_09A8E430_game_task(p); break;
    case 7: func_09A8E580_game_task(p, 0); break;
    case 8: func_09A8EDB0_game_task(p); break;
    case 9: func_09A8EED0_game_task(p, 0); break;
    case 10: func_09A8D1C0_game_task(p, 1); break;
    case 11: func_09A8F138_game_task((UnkObj_A *)p); break;
    case 12: func_09A8DB90_game_task((UnkObj_A *)p, 1); break;
    case 13: func_09A8EED0_game_task(p, 1); break;
    case 14: func_09A8E580_game_task(p, 1); break;
    case 15: func_09A8F258_game_task(p, 0); break;
    case 16: func_09A8F500_game_task((UnkObj_A *)p, 4); break;
    case 17: func_09A8F500_game_task((UnkObj_A *)p, 3); break;
    case 18: func_09A8F500_game_task((UnkObj_A *)p, 2); break;
    case 19: func_09A8F620_game_task(p); break;
    case 20: func_09A8F7F0_game_task((UnkObj_A *)p); break;
    case 21: func_09A8F890_game_task(p); break;
    case 22: func_09A8FAF0_game_task(p, 0); break;
    case 23: func_09A8FE98_game_task((UnkObj_A *)p); break;
    case 24: func_09A8FAF0_game_task(p, 1); break;
    case 25: func_09A8F500_game_task((UnkObj_A *)p, 1); break;
    case 26: func_09A8F258_game_task(p, 1); break;
    case 27: func_09A8FF88_game_task(p, 0); break;
    case 28: func_09A90090_game_task(p); break;
    case 29: func_09A90138_game_task((UnkObj_A *)p, 0); break;
    case 30: func_09A8FF88_game_task(p, 1); break;
    case 31: func_09A90208_game_task(p); break;
    case 32: func_09A90348_game_task(p); break;
    case 33: func_09A904F0_game_task(p, 0); break;
    case 34: func_09A907F0_game_task((UnkObj_A *)p, 0); break;
    case 35: func_09A907F0_game_task((UnkObj_A *)p, 1); break;
    case 36: func_09A904F0_game_task(p, 1); break;
    case 37: func_09A90138_game_task((UnkObj_A *)p, 1); break;
    case 38: func_09A8DB90_game_task((UnkObj_A *)p, 2); break;
    case 39: func_09A8E580_game_task(p, 2); break;
    default: func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0); break;
    }
}
