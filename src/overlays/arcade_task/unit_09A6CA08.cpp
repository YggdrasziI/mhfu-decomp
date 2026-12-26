/* unit_09A6CA08: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CA08_arcade_task.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
}

void Unk089BAD98::func_09A6CA08_arcade_task() {
    Unk089CBBEC *g;

    g = D_089CBBEC;
    ((char *)g)[0x534] = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8((Unk089CBBEC *)g);
    func_0882DCA0(D_089CBBEC, 0x28, 0xC8, 0x190, 0x40, 0xFF);
}
