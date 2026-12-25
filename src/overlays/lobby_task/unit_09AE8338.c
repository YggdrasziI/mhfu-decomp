/* unit_09AE8338: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8338_lobby_task.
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
extern u16 D_09B05090_lobby_task[];
extern u16 D_09B05092_lobby_task;

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08892004(Unk08A631A8 *, char *, ...);
extern void func_0889134C(Unk08A631A8 *, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AE6AC0_lobby_task(Unk09B22D70_A888 *);

/* Header of the item window. */
void func_09AE8338_lobby_task(Unk09B22D70_A888 *self, s32 alt) {
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890DFC(D_08A631A8, 0x10, 0x2A);
    if (*(char **)&self->unk48 != 0) {
        if ((u8)alt == 0) {
            alt = 0;
        } else {
            alt = 8;
        }
        func_08890E38(D_08A631A8, 5);
        func_08892004(D_08A631A8, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05090_lobby_task[(u16)alt]),
                      *(char **)&self->unk48);
    } else {
        func_08890E38(D_08A631A8, 0);
        func_0889134C(D_08A631A8, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05092_lobby_task));
    }
    func_09AE6AC0_lobby_task(self);
}
