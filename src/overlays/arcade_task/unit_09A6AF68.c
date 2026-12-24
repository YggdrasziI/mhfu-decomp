/* unit_09A6AF68: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AF68_arcade_task.
 */
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 D_089B7ED8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A6E348_arcade_task(char *, u16);

void func_09A6AF68_arcade_task(char *self) {
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_0882A9DC(D_089CBBEC, 0x70, 0xB6, 0x39);
    func_088920A8(D_08A631A8, 0x88, 0xB8, func_09A6E348_arcade_task(self, D_089B7ED8));
}
