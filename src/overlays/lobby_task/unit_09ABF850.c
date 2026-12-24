/* unit_09ABF850: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF850_lobby_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern void func_09ABD3B8_lobby_task(char *, s32, u16);
extern void func_09ABEBF0_lobby_task(char *, s32);

void func_09ABF850_lobby_task(char *o) {
    Point *path = *(Point **)(o + 0x4E0);
    Point *pt;

    if (path != 0) {
        pt = &path[*(s16 *)(o + 0x4D6)];
        *(f32 *)(o + 0x200) = pt->x;
        *(f32 *)(o + 0x204) = pt->y;
        *(f32 *)(o + 0x208) = pt->z;
        func_09ABEBF0_lobby_task(o, 1);
    } else {
        func_09ABD3B8_lobby_task(o, 0, 0x66);
    }
}
