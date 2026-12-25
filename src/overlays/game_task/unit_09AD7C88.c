/* unit_09AD7C88: 0x09AD7C88-0x09AD7CC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7C88_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09AD7C88_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;

extern Unk08A62C7C *D_08A62C7C;
extern void func_0886CE10(Unk08A62C7C *, s32);

void func_09AD7C88_game_task(Unk09AC46B0 *arg0) {
    func_0886CE10(D_08A62C7C, arg0->unk630);
    arg0->unk630 = -1;
}
