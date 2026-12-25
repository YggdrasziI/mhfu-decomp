/* unit_09AE92D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE92D8_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05094_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

void func_09AE92D8_lobby_task(Unk09B22D70_A888 *arg0) {
    func_088920A8(D_08A631A8, 8, 0x2A, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05094_lobby_task));
}
