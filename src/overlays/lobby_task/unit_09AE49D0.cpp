/* unit_09AE49D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE49D0_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_text.h"

#pragma exceptions off

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C50 *D_08A62C50;
extern char D_09B0AED8_lobby_task[];

extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern s32 func_0885C498(Unk08A62C50 *, u16);

void Unk09B22D70_A888::func_09AE49D0_lobby_task(s16 x, s16 y, s8 color, u16 id, s32 n) {
    s8 c = color;

    if (func_0885C498(D_08A62C50, id) <= 0) {
        c = c == 0 ? 2 : 13;
    }
    if (n >= 999) {
        n = 999;
    }
    func_088915B0(D_08A631A8, x, y, c, D_09B0AED8_lobby_task, n);
}

}
