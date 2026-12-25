/* unit_09AAC998: 0x09AAC998-0x09AAC9C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC998_game_task.
 */
#include "unk_objects.h"

/* func_09AAC998_game_task (game_task.ovl, ULES01213) */
typedef short s16;

extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
extern void func_09AAC9C8_game_task(char *);

void func_09AAC998_game_task(Unk09A652A0 *p) {
    func_09A6A638_game_task((Unk09A652A0 *)(char *)p, 0x1C2);
    func_09AAC9C8_game_task((char *)p);
}
