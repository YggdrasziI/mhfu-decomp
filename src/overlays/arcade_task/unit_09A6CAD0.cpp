/* unit_09A6CAD0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CAD0_arcade_task.
 */
#include "unk_task.h"
#include "unk_text.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk08A631A8 *D_08A631A8;
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
}

void Unk089BAD98::func_09A6CAD0_arcade_task(char *text, u8 arg) {
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_088920A8(D_08A631A8, 0x33, 0xD4, text, arg);
}
