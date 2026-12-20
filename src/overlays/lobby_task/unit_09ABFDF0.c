/* unit_09ABFDF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABFDF0_lobby_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern char *D_09B22D70_lobby_task;
extern u8 func_09A9F6B0_lobby_task(char *, char *);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, u16);

void func_09ABFDF0_lobby_task(char *o) {
    char *pl = D_09B22D70_lobby_task;
    Point *path;
    Point *pt;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x482) = 1;
        if (*(s32 *)(pl + 0x34) == -1) {
            ++*(u8 *)(o + 0x1D5);
        } else if (*(s32 *)(pl + 0x34) > 0x6E) {
            ++*(u8 *)(o + 0x1D5);
        }
        break;
    case 1:
        *(u8 *)(o + 0x482) = 1;
        func_09ABD108_lobby_task(o, 0x404, 8, 0, 0);
        ++*(u8 *)(o + 0x1D5);
        break;
    case 2:
        *(u8 *)(o + 0x482) = 1;
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09ABD108_lobby_task(o, 0x3F0, 8, 0, 0);
            ++*(u8 *)(o + 0x1D5);
        }
        break;
    case 3:
        *(u8 *)(o + 0x482) = 1;
        if (func_09A9F6B0_lobby_task(pl, o) == 1) {
            *(s32 *)(o + 0x414) = 16;
            ++*(u8 *)(o + 0x1D5);
        }
        break;
    case 4:
        *(u8 *)(o + 0x482) = 1;
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(s16 *)(o + 0x504) = 10;
            func_09ABD108_lobby_task(o, 0x3E9, 10, 0, 0);
            ++*(u8 *)(o + 0x1D5);
        }
        break;
    case 5:
        *(u8 *)(o + 0x482) = 1;
        *(s32 *)(o + 0x1F4) -= *(s16 *)(o + 0x502);
        if (--*(s16 *)(o + 0x504) <= 0) {
            *(f32 *)(o + 0x200) = *(f32 *)(o + 0x490);
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x494);
            *(f32 *)(o + 0x208) = *(f32 *)(o + 0x498);
            *(f32 *)(o + 0x20C) = *(f32 *)(o + 0x49C);
            path = *(Point **)(o + 0x4E0);
            if (path != 0) {
                pt = &path[*(s16 *)(o + 0x4D6)];
                func_09ABD3B8_lobby_task(o, 0, pt->next);
            } else {
                func_09ABD3B8_lobby_task(o, 0, 0x6A);
            }
        }
        break;
    }
}
