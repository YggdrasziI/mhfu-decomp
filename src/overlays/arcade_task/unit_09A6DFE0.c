/* unit_09A6DFE0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DFE0_arcade_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *func_09A6DF00_arcade_task(char *, u16);
extern char *func_09A6DE38_arcade_task(char *, u16);
extern char *func_09A6E040_arcade_task(char *, char *, char *, s32);

char *func_09A6DFE0_arcade_task(char *arg0, u16 id, s32 arg2) {
    char *base;

    base = func_09A6DF00_arcade_task(arg0, id);
    return func_09A6E040_arcade_task(arg0, base, func_09A6DE38_arcade_task(arg0, id), arg2);
}
