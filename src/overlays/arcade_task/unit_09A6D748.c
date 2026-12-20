/* unit_09A6D748: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D748_arcade_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern s32 D_09A4F0C4;
extern char *D_089CC01C;

extern char *func_088DCEBC(s32, s32);
extern void func_09A6AFE0_arcade_task(char *, u8);

void func_09A6D748_arcade_task(char *arg0) {
    char *o;
    char *g;

    o = func_088DCEBC(D_09A4F0C4, 5);
    *(s32 *)(o + 4) |= 4;
    g = D_089CC01C;
    *(s32 *)(g + 0x30) = *(s32 *)(g + 0x1C);
    *(s32 *)(g + 0x1C) = 0;
    *(s32 *)(arg0 + 0x90) = 0;
    func_09A6AFE0_arcade_task(arg0, 1);
}
