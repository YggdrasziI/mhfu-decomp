/* unit_09A6CEB0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CEB0_arcade_task.
 */
#include "unk_task.h"
#include "unk_text.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk08A631A8 *D_08A631A8;

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
}

/* Draws a title in the large font size. */
void Unk089BAD98::func_09A6CEB0_arcade_task(char *arg1) {
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0x18, 0x18);
    func_08891474(D_08A631A8, 0x10, 8, arg1);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
}
