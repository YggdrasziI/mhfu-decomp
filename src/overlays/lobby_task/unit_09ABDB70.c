/* unit_09ABDB70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABDB70_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Pair {
    f32 a, b;
} Pair;

extern Pair D_09B08A80_lobby_task[];
extern Pair D_09B08A84_lobby_task[];

void func_09ABDB70_lobby_task(char *self, f32 *a, f32 *b) {
    s32 i = *(u8 *)(self + 0x1E8);

    *a = D_09B08A80_lobby_task[i].a;
    *b = D_09B08A84_lobby_task[i].a;
    *a *= *(f32 *)(self + 0x220);
    *b *= *(f32 *)(self + 0x228);
}
