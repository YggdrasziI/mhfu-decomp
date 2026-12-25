/* unit_09B80F00: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80F00_game_task.
 * Same code as func_088DCF3C (src/unit_088DCF3C.c) with other symbols.
 */
#include "unk_nodes.h"

typedef int s32;
extern char D_089BD46C;
extern char *func_09B67078_game_task(Unk09C18FD0_502C *);

Unk09C18FD0_502C *func_09B80F00_game_task(Unk09C18FD0_502C *arg0) {
    func_09B67078_game_task(arg0);
    arg0->unk0 = &D_089BD46C;
    return arg0;
}
