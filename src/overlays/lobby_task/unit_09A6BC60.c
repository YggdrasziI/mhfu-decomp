/* unit_09A6BC60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BC60_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05560_lobby_task;
extern char D_09B03130_lobby_task[];

extern void func_0882DCA8(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08892148(Unk08A631A8 *, s16, s16, s8, char *, ...);

void func_09A6BC60_lobby_task(Unk09B22D70_DA88 *arg0) {
    func_0882DCA8(D_089CBBEC, 0x138, 0x88, 0xA0, 0x20, 0xFF);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08892148(D_08A631A8, 0x142, 0x92, 0, D_09B03130_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05560_lobby_task));
}
