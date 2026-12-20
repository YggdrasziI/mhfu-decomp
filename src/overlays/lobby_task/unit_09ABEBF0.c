/* unit_09ABEBF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEBF0_lobby_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern void func_09ABD3B8_lobby_task(char *, s32, u16);

void func_09ABEBF0_lobby_task(char *o, s32 step) {
    Point *pt;
    s32 next;

    *(s16 *)(o + 0x4D6) += (s8)step;
    pt = &(*(Point **)(o + 0x4E0))[*(s16 *)(o + 0x4D6)];
    if (pt->next == -1) {
        *(s16 *)(o + 0x4D6) = 0;
        pt = &(*(Point **)(o + 0x4E0))[*(s16 *)(o + 0x4D6)];
    }
    next = pt->next;
    if ((u8)next != *(u8 *)(o + 0x299)) {
        func_09ABD3B8_lobby_task(o, 0, next);
    }
    if (step != 0) {
        *(s32 *)(o + 0x4DC) = 0;
    }
}
