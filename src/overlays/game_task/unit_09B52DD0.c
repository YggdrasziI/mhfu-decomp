/* unit_09B52DD0: 0x09B52DD0-0x09B52EF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52DD0_game_task, and its jump
 * table jtbl_09C0F6B0_game_task (14 words, cases 0-13).
 */
#include "unk_objects.h"

/* func_09B52DD0_game_task: copies the bytes at +0x298/+0x299 to +0x460/+0x461,
 * then dispatches on the byte at +0x299 (cases 0-13) to one handler each. */
typedef int s32;
typedef unsigned char u8;

extern void func_09B524D0_game_task(UnkObj_A *);
extern void func_09B52558_game_task(UnkObj_A *);
extern void func_09B525D0_game_task(UnkObj_A *, s32);
extern void func_09B526B8_game_task(UnkObj_A *);
extern void func_09B52748_game_task(UnkObj_A *);
extern void func_09B527B0_game_task(UnkObj_A *);
extern void func_09B52818_game_task(char *);
extern void func_09B529F8_game_task(char *);
extern void func_09B52B40_game_task(UnkObj_A *);
extern void func_09B52BB8_game_task(UnkObj_A *);
extern void func_09B52C28_game_task(UnkObj_A *);
extern void func_09B52D50_game_task(UnkObj_A *);

void func_09B52DD0_game_task(char *o) {
    *(u8 *)(o + 0x460) = *(u8 *)(o + 0x298);
    *(u8 *)(o + 0x461) = *(u8 *)(o + 0x299);
    switch (*(u8 *)(o + 0x299)) {
    case 0: func_09B524D0_game_task((UnkObj_A *)o); break;
    case 1: func_09B52558_game_task((UnkObj_A *)o); break;
    case 2: func_09B525D0_game_task((UnkObj_A *)o, 0); break;
    case 3: func_09B525D0_game_task((UnkObj_A *)o, 1); break;
    case 4: func_09B525D0_game_task((UnkObj_A *)o, 2); break;
    case 5: func_09B526B8_game_task((UnkObj_A *)o); break;
    case 6: func_09B52748_game_task((UnkObj_A *)o); break;
    case 7: func_09B527B0_game_task((UnkObj_A *)o); break;
    case 8: func_09B52818_game_task(o); break;
    case 9: func_09B529F8_game_task(o); break;
    case 10: func_09B52B40_game_task((UnkObj_A *)o); break;
    case 11: func_09B52BB8_game_task((UnkObj_A *)o); break;
    case 12: func_09B52C28_game_task((UnkObj_A *)o); break;
    case 13: func_09B52D50_game_task((UnkObj_A *)o); break;
    }
}
