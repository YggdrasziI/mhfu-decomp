/* unit_09B3B620: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B3B620_game_task, and its jump
 * table jtbl_09C0ECC8_game_task (60 words, cases 0..59 in order).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B37FF8_game_task(UnkObj_A *o);
extern void func_09B381A8_game_task(char *o, u8 a1);
extern void func_09B38498_game_task(char *o, s32 a1, s32 a2);
extern void func_09B388D0_game_task(UnkObj_A *o);
extern void func_09B389F8_game_task(UnkObj_A *o);
extern void func_09B38AE8_game_task(char *o);
extern void func_09B38D20_game_task(UnkObj_A *o, u8 a1);
extern void func_09B38ED0_game_task(UnkObj_A *o, s32 a1);
extern void func_09B39030_game_task(char *o, s32 a1);
extern void func_09B39250_game_task(UnkObj_A *o);
extern void func_09B393B8_game_task(UnkObj_A *o, u8 a1);
extern void func_09B39508_game_task(UnkObj_A *o);
extern void func_09B39580_game_task(char *o, s32 a1);
extern void func_09B397D0_game_task(UnkObj_A *o, u8 a1);
extern void func_09B39A78_game_task(UnkObj_A *o, s32 a1);
extern void func_09B39C08_game_task(UnkObj_A *o, s32 a1);
extern void func_09B39DA0_game_task(char *o, u8 a1);
extern void func_09B3A048_game_task(char *o);
extern void func_09B3A160_game_task(UnkObj_A *o);
extern void func_09B3A2A8_game_task(char *o);
extern void func_09B3A3C8_game_task(char *o, s32 a1);
extern void func_09B3A638_game_task(UnkObj_A *o, s32 a1);
extern void func_09B3A808_game_task(UnkObj_A *o, u8 a1);
extern void func_09B3A9E8_game_task(UnkObj_A *o);
extern void func_09B3AB18_game_task(UnkObj_A *o);
extern void func_09B3AED8_game_task(UnkObj_A *o, s32 a1, s32 a2);
extern void func_09B3B068_game_task(UnkObj_A *o, s32 a1);
extern void func_09B3B228_game_task(UnkObj_A *o, s32 a1);
extern void func_09B3B458_game_task(UnkObj_A *o, s32 a1, s32 a2);

/* func_09B3B620_game_task: dispatches on the state byte at 0x299. */
void func_09B3B620_game_task(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0: func_09B37FF8_game_task((UnkObj_A *)o); break;
    case 1: func_09B381A8_game_task(o, 0); break;
    case 2: func_09B38498_game_task(o, 0, 0); break;
    case 3: func_09B38498_game_task(o, 1, 0); break;
    case 4: func_09B388D0_game_task((UnkObj_A *)o); break;
    case 5: func_09B389F8_game_task((UnkObj_A *)o); break;
    case 6: func_09B38AE8_game_task(o); break;
    case 7: func_09B38D20_game_task((UnkObj_A *)o, 0); break;
    case 8: func_09B38ED0_game_task((UnkObj_A *)o, 0); break;
    case 9: func_09B39030_game_task(o, 0); break;
    case 10: func_09B39250_game_task((UnkObj_A *)o); break;
    case 11: func_09B393B8_game_task((UnkObj_A *)o, 0); break;
    case 12: func_09B39508_game_task((UnkObj_A *)o); break;
    case 13: func_09B381A8_game_task(o, 1); break;
    case 14: func_09B39580_game_task(o, 0); break;
    case 15: func_09B38D20_game_task((UnkObj_A *)o, 1); break;
    case 16: func_09B38D20_game_task((UnkObj_A *)o, 2); break;
    case 17: func_09B397D0_game_task((UnkObj_A *)o, 0); break;
    case 18: func_09B39A78_game_task((UnkObj_A *)o, 0); break;
    case 19: func_09B39C08_game_task((UnkObj_A *)o, 0); break;
    case 20: func_09B39DA0_game_task(o, 0); break;
    case 21: func_09B3A048_game_task(o); break;
    case 22: func_09B3A160_game_task((UnkObj_A *)o); break;
    case 23: func_09B3A2A8_game_task(o); break;
    case 24: func_09B39C08_game_task((UnkObj_A *)o, 1); break;
    case 25: func_09B393B8_game_task((UnkObj_A *)o, 1); break;
    case 26: func_09B397D0_game_task((UnkObj_A *)o, 1); break;
    case 27: func_09B39A78_game_task((UnkObj_A *)o, 1); break;
    case 28: func_09B3A3C8_game_task(o, 0); break;
    case 29: func_09B3A3C8_game_task(o, 1); break;
    case 30: func_09B3A638_game_task((UnkObj_A *)o, 0); break;
    case 31: func_09B3A638_game_task((UnkObj_A *)o, 1); break;
    case 32: func_09B39030_game_task(o, 1); break;
    case 33: func_09B3A808_game_task((UnkObj_A *)o, 0); break;
    case 34: func_09B3A808_game_task((UnkObj_A *)o, 1); break;
    case 35: func_09B3A9E8_game_task((UnkObj_A *)o); break;
    case 36: func_09B3AB18_game_task((UnkObj_A *)o); break;
    case 37: func_09B38ED0_game_task((UnkObj_A *)o, 1); break;
    case 38: func_09B38498_game_task(o, 0, 1); break;
    case 39: func_09B38498_game_task(o, 1, 1); break;
    case 40: func_09B3AED8_game_task((UnkObj_A *)o, 0, 0); break;
    case 41: func_09B3AED8_game_task((UnkObj_A *)o, 1, 0); break;
    case 42: func_09B3AED8_game_task((UnkObj_A *)o, 2, 0); break;
    case 43: func_09B3AED8_game_task((UnkObj_A *)o, 3, 0); break;
    case 44: func_09B3AED8_game_task((UnkObj_A *)o, 0, 1); break;
    case 45: func_09B3AED8_game_task((UnkObj_A *)o, 1, 1); break;
    case 46: func_09B3AED8_game_task((UnkObj_A *)o, 2, 1); break;
    case 47: func_09B3AED8_game_task((UnkObj_A *)o, 3, 1); break;
    case 48: func_09B3B068_game_task((UnkObj_A *)o, 0); break;
    case 49: func_09B3B068_game_task((UnkObj_A *)o, 1); break;
    case 50: func_09B3B068_game_task((UnkObj_A *)o, 2); break;
    case 51: func_09B39580_game_task(o, 1); break;
    case 52: func_09B38D20_game_task((UnkObj_A *)o, 3); break;
    case 53: func_09B38D20_game_task((UnkObj_A *)o, 4); break;
    case 54: func_09B38D20_game_task((UnkObj_A *)o, 5); break;
    case 55: func_09B3B228_game_task((UnkObj_A *)o, 0); break;
    case 56: func_09B3B228_game_task((UnkObj_A *)o, 1); break;
    case 57: func_09B3B228_game_task((UnkObj_A *)o, 2); break;
    case 58: func_09B3B458_game_task((UnkObj_A *)o, 0, 1); break;
    case 59: func_09B3B458_game_task((UnkObj_A *)o, 1, 1); break;
    }
}
