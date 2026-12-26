/* unit_09A62D60: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62D60_edit_task.
 */
#include "unk_task.h"
#include "unk_text.h"

/* Prints a string centred on x: the width is the length times half the
 * character size. */

typedef int s32;
typedef short s16;

extern "C" {
extern Unk08A631A8 *D_08A631A8;
extern char D_09A67E10_edit_task[];
extern s32 func_08890F70(Unk08A631A8 *, char *);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
}

void Unk089BAA80::func_09A62D60_edit_task(s16 x, s16 y, char *str, s16 size) {
    s32 n = func_08890F70(D_08A631A8, str);

    func_088920A8(D_08A631A8, x - ((n * (size >> 1)) >> 1), y, D_09A67E10_edit_task, str);
}
