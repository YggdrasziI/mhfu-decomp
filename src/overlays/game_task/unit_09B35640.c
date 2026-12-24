/* unit_09B35640: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B35640_game_task, and its jump
 * table jtbl_09C0EB18_game_task (46 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B33AD8_game_task(void);
extern void func_09B33AE0_game_task(UnkObj_A *);
extern void func_09B33B48_game_task(char *);
extern void func_09B33C00_game_task(char *);
extern void func_09B33E00_game_task(UnkObj_A *);
extern void func_09B33E98_game_task(char *, u8);
extern void func_09B34058_game_task(UnkObj_A *);
extern void func_09B340D0_game_task(UnkObj_A *, u8);
extern void func_09B34278_game_task(char *, s32);
extern void func_09B344B0_game_task(UnkObj_A *);
extern void func_09B34528_game_task(UnkObj_A *);
extern void func_09B34648_game_task(UnkObj_A *, u8);
extern void func_09B348C8_game_task(UnkObj_A *);
extern void func_09B34940_game_task(UnkObj_A *);
extern void func_09B34A30_game_task(char *, s32);
extern void func_09B34B90_game_task(UnkObj_A *);
extern void func_09B34C08_game_task(UnkObj_A *);
extern void func_09B34D28_game_task(UnkObj_A *);
extern void func_09B34DB8_game_task(char *, u8);
extern void func_09B35168_game_task(UnkObj_A *);
extern void func_09B35210_game_task(UnkObj_A *);
extern void func_09B35290_game_task(UnkObj_A *);
extern void func_09B352F8_game_task(UnkObj_A *);
extern void func_09B353B0_game_task(UnkObj_A *);
extern void func_09B35438_game_task(UnkObj_A *, signed char);

/* func_09B35640_game_task: dispatches on the state byte at +0x299. */
void func_09B35640_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0: func_09B33AD8_game_task(); break;
    case 1: func_09B33AE0_game_task((UnkObj_A *)p); break;
    case 2: func_09B33B48_game_task(p); break;
    case 3: func_09B33C00_game_task(p); break;
    case 4: func_09B33E00_game_task((UnkObj_A *)p); break;
    case 5: func_09B33E98_game_task(p, 0); break;
    case 6: func_09B34058_game_task((UnkObj_A *)p); break;
    case 7: func_09B340D0_game_task((UnkObj_A *)p, 0); break;
    case 8: func_09B34278_game_task(p, 0); break;
    case 9: func_09B34278_game_task(p, 1); break;
    case 10: func_09B344B0_game_task((UnkObj_A *)p); break;
    case 11: func_09B34528_game_task((UnkObj_A *)p); break;
    case 12: func_09B34648_game_task((UnkObj_A *)p, 0); break;
    case 13: func_09B348C8_game_task((UnkObj_A *)p); break;
    case 14: func_09B34940_game_task((UnkObj_A *)p); break;
    case 15: func_09B34A30_game_task(p, 1); break;
    case 16: func_09B34B90_game_task((UnkObj_A *)p); break;
    case 17: func_09B34C08_game_task((UnkObj_A *)p); break;
    case 18: func_09B34D28_game_task((UnkObj_A *)p); break;
    case 19: func_09B34DB8_game_task(p, 0); break;
    case 20: func_09B340D0_game_task((UnkObj_A *)p, 1); break;
    case 21: func_09B340D0_game_task((UnkObj_A *)p, 2); break;
    case 22: func_09B35168_game_task((UnkObj_A *)p); break;
    case 23: func_09B35210_game_task((UnkObj_A *)p); break;
    case 24: func_09B35290_game_task((UnkObj_A *)p); break;
    case 25: func_09B344B0_game_task((UnkObj_A *)p); break;
    case 26: func_09B33E00_game_task((UnkObj_A *)p); break;
    case 27: func_09B344B0_game_task((UnkObj_A *)p); break;
    case 28: func_09B34648_game_task((UnkObj_A *)p, 1); break;
    case 29: func_09B34648_game_task((UnkObj_A *)p, 1); break;
    case 30: func_09B34648_game_task((UnkObj_A *)p, 1); break;
    case 31: func_09B34648_game_task((UnkObj_A *)p, 1); break;
    case 32: func_09B352F8_game_task((UnkObj_A *)p); break;
    case 33: func_09B34648_game_task((UnkObj_A *)p, 0); break;
    case 34: func_09B353B0_game_task((UnkObj_A *)p); break;
    case 35: func_09B340D0_game_task((UnkObj_A *)p, 0); break;
    case 36: func_09B34DB8_game_task(p, 1); break;
    case 37: func_09B33E98_game_task(p, 1); break;
    case 38: func_09B33E00_game_task((UnkObj_A *)p); break;
    case 39: func_09B34A30_game_task(p, 0); break;
    case 40: func_09B340D0_game_task((UnkObj_A *)p, 0); break;
    case 41: func_09B340D0_game_task((UnkObj_A *)p, 0); break;
    case 42: func_09B35438_game_task((UnkObj_A *)p, 0); break;
    case 43: func_09B35438_game_task((UnkObj_A *)p, 1); break;
    case 44: func_09B34DB8_game_task(p, 2); break;
    case 45: func_09B34DB8_game_task(p, 3); break;
    }
}
