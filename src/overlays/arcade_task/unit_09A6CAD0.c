/* unit_09A6CAD0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CAD0_arcade_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_08A631A8;
extern void func_08890E38(char *, s8);
extern void func_08890DE8(char *, s8, u8);
extern void func_088920A8(char *, s16, s16, char *, ...);

void func_09A6CAD0_arcade_task(char *self, char *text, u8 arg) {
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_088920A8(D_08A631A8, 0x33, 0xD4, text, arg);
}
