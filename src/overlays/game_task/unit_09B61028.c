/* unit_09B61028: func_09B61028_game_task, overlay game_task.ovl (ULES01213)
 * Copies the bytes at +0x298/+0x299 to +0x460/+0x461, then dispatches on
 * the byte at +0x299 (0, 1, 2) to func_09B610A0_game_task,
 * func_09B61268_game_task or func_09B61630_game_task.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09B610A0_game_task(UnkObj_A *);
extern void func_09B61268_game_task(UnkObj_A *);
extern void func_09B61630_game_task(UnkObj_A *);

void func_09B61028_game_task(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B610A0_game_task((UnkObj_A *)p);
        break;
    case 1:
        func_09B61268_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09B61630_game_task((UnkObj_A *)p);
        break;
    }
}
