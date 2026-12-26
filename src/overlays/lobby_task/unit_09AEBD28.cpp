/* unit_09AEBD28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEBD28_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B050B8_lobby_task;
extern char D_09B0AE20_lobby_task[];
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08892148(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern s8 func_08890D90(Unk08A631A8 *, s32);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_0889134C(Unk08A631A8 *, char *, ...);

void Unk09B22D70_A888::func_09AEBD28_lobby_task(s32 x, s32 y, u8 r, u8 g, u8 b) {
    func_08890DE8(D_08A631A8, 14, 14);
    func_08892148(D_08A631A8, x, y, 0, D_09B0AE20_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050B8_lobby_task));
    func_08890DE8(D_08A631A8, 12, 12);
    func_08890D90(D_08A631A8, 0xFF000000 | (r << 16) | (g << 8) | b);
    func_08890DFC(D_08A631A8, x + 1, y + 1);
    func_0889134C(D_08A631A8, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050B8_lobby_task));
    func_08890DE8(D_08A631A8, 14, 14);
}

}
