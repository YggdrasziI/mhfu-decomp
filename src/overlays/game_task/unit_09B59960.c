/* unit_09B59960: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B59960_game_task.
 */
#include "unk_objects.h"

/* func_09B59960_game_task: dispatches on the +0x299 state (27 cases, jump
 * table jtbl_09C0F908_game_task), then calls func_09B58730_game_task and
 * raises +0x204 to +0x2CC when it is not above it. Offsets are raw. */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern void func_09B588A0_game_task(Unk09AC46B0 *);
extern void func_09B58988_game_task(Unk09AC46B0 *);
extern void func_09B589F8_game_task(Unk09AC46B0 *, signed char);
extern void func_09B58CE8_game_task(Unk09AC46B0 *, signed char, signed char);
extern void func_09B58E78_game_task(UnkObj_A *, signed char);
extern void func_09B58F88_game_task(Unk09AC46B0 *, signed char);
extern void func_09B59090_game_task(Unk09AC46B0 *);
extern void func_09B59180_game_task(Unk09AC46B0 *, signed char);
extern void func_09B592F8_game_task(UnkObj_A *);
extern void func_09B59588_game_task(Unk09AC46B0 *);
extern void func_09B596A0_game_task(Unk09AC46B0 *);
extern void func_09B59780_game_task(UnkObj_A *, signed char);
extern void func_09B58730_game_task(Unk09AC46B0 *);

void func_09B59960_game_task(Unk09AC46B0 *p) {
    f32 y;

    switch (p->unk299) {
    case 0: func_09B588A0_game_task(p); break;
    case 1: func_09B58988_game_task(p); break;
    case 2: func_09B589F8_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0); break;
    case 3: func_09B58CE8_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0); break;
    case 4: func_09B58CE8_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 1); break;
    case 5: func_09B58CE8_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 1, 0); break;
    case 6: func_09B58CE8_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 1, 1); break;
    case 7: func_09B58E78_game_task((UnkObj_A *)p, 0); break;
    case 8: func_09B58E78_game_task((UnkObj_A *)p, 1); break;
    case 9: func_09B58F88_game_task(p, 0); break;
    case 10: func_09B59090_game_task(p); break;
    case 11: func_09B58F88_game_task(p, 1); break;
    case 12: func_09B59180_game_task(p, 0); break;
    case 13: func_09B59180_game_task(p, 1); break;
    case 14: func_09B58F88_game_task(p, 2); break;
    case 15: func_09B592F8_game_task((UnkObj_A *)p); break;
    case 16: func_09B59588_game_task(p); break;
    case 17: func_09B596A0_game_task(p); break;
    case 18: func_09B59090_game_task(p); break;
    case 19: func_09B592F8_game_task((UnkObj_A *)p); break;
    case 20: func_09B589F8_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 1); break;
    case 21: func_09B59780_game_task((UnkObj_A *)p, 0); break;
    case 22: func_09B59780_game_task((UnkObj_A *)p, 1); break;
    case 23: func_09B59780_game_task((UnkObj_A *)p, 2); break;
    case 24: func_09B59780_game_task((UnkObj_A *)p, 3); break;
    case 25: func_09B59780_game_task((UnkObj_A *)p, 4); break;
    case 26: func_09B59180_game_task(p, 1); break;
    }
    func_09B58730_game_task(p);
    y = p->unk2CC;
    if (p->unk204 <= y) {
        p->unk204 = y;
    }
}
