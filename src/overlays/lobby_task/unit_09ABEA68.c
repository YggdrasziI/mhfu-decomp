/* unit_09ABEA68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEA68_lobby_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern void func_09ABEBF0_lobby_task(char *, s32);
extern void func_09ABECA0_lobby_task(char *);
extern void func_09ABF8B8_lobby_task(char *);
extern void func_09ABFBD8_lobby_task(char *);
extern void func_09ABFFF0_lobby_task(char *);
extern void func_09AC04B0_lobby_task(char *);
extern void func_09AC0970_lobby_task(char *);
extern void func_09AC0D48_lobby_task(char *);
extern void func_09AC78F8_lobby_task(char *);
extern void func_09ACB2A0_lobby_task(char *);
extern void func_09ACB910_lobby_task(char *);

void func_09ABEA68_lobby_task(char *o) {
    Point *path;
    Point *pt;
    s32 time;

    *(u8 *)(o + 0x482) = 0;
    if (*(u8 *)(o + 0x1E8) == 0) {
        switch (*(u8 *)(o + 0x481)) {
        case 0:
            func_09ABF8B8_lobby_task(o);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_09ABECA0_lobby_task(o);
            break;
        }
    } else {
        switch (*(u8 *)(o + 0x481)) {
        case 4:
            func_09ABFFF0_lobby_task(o);
            break;
        case 1:
            func_09ABFBD8_lobby_task(o);
            break;
        case 0:
            func_09AC0970_lobby_task(o);
            break;
        case 2:
        case 3:
            func_09AC04B0_lobby_task(o);
            break;
        case 5:
            func_09AC0D48_lobby_task(o);
            break;
        case 7:
            func_09ACB2A0_lobby_task(o);
            break;
        case 8:
            func_09ACB910_lobby_task(o);
            break;
        case 6:
            func_09AC78F8_lobby_task(o);
            break;
        }
    }
    path = *(Point **)(o + 0x4E0);
    if (path != 0 && *(u8 *)(o + 0x299) != 0x65 && *(u8 *)(o + 0x299) != 0x64) {
        pt = &path[*(s16 *)(o + 0x4D6)];
        time = pt->time;
        if (time != 0 && ++*(s32 *)(o + 0x4DC) >= time) {
            func_09ABEBF0_lobby_task(o, 1);
        }
    }
}
