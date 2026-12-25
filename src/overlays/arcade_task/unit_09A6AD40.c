/* unit_09A6AD40: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AD40_arcade_task.
 */
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 D_089B7E98;
extern u16 D_089B7ED0;
extern u16 D_089B7ED4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A4F0C4 *D_09A4F0C4;
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern s32 func_08857058(Unk089CC438 *, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_09A6E348_arcade_task(char *, u16);

void func_09A6AD40_arcade_task(char *self, s8 sel, s8 idx) {
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    if (func_088DCEBC(D_09A4F0C4, idx) != 0) {
        func_0882A9DC(D_089CBBEC, 0x70, 0xA6, 0x39);
        func_088920A8(D_08A631A8, 0x88, 0xA8, func_09A6E348_arcade_task(self, D_089B7ED4));
    }
    func_0882A9DC(D_089CBBEC, 0x74, 0xB6, 0x33);
    func_088920A8(D_08A631A8, 0x88, 0xB8, func_09A6E348_arcade_task(self, D_089B7E98));
    if (func_08857058(D_089CC438, (*(u16 **)(self + 0xD0))[sel], idx) != 0) {
        func_08890E38(D_08A631A8, 5);
        func_088920A8(D_08A631A8, 0x3A, 0xB8, func_09A6E348_arcade_task(self, D_089B7ED0));
    }
}
