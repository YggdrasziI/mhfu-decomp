/* unit_09B70AF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B70AF8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s16 D_09BFED68_game_task[];
extern s16 D_09BFED78_game_task[];
extern f32 D_09BFED88_game_task[];
extern s16 D_09BFEDA0_game_task[];

static inline s32 none(u8 n) {
    if (n == 0xFF) {
        return 1;
    }
    return 0;
}

void func_09B70AF8_game_task(char *o) {
    char *e;
    s16 *t;
    u8 n;
    f32 v;

    e = o + 0xF0;
    if (*(u8 *)(o + 0x1E) == 0) {
        return;
    }
    n = *(u8 *)(e + 1);
    if (n >= 5 || n == 0xFF) {
        return;
    }
    switch (*(u8 *)(o + 0x2B) & 0x3F) {
    case 9:
    case 11:
    case 13:
    case 15:
        t = D_09BFED68_game_task;
        break;
    case 10:
    case 12:
    case 14:
    case 16:
        t = D_09BFED78_game_task;
        break;
    default:
        return;
    }
    *(u8 *)(o + 0x2B) = t[n];
    if (*(u8 *)(e + 0x38) == 1) {
        *(u8 *)(o + 0x2B) |= 0x80;
    } else if (*(u8 *)(e + 0x38) == 2) {
        *(u8 *)(o + 0x2B) |= 0x40;
    }
    *(u8 *)(o + 0x27) = D_09BFEDA0_game_task[*(u8 *)(e + 1)];
    if (0.0f != *(f32 *)(e + 0x20)) {
        v = *(f32 *)(e + 0x20) * D_09BFED88_game_task[*(u8 *)(e + 1)];
        if (v >= 255.0f) {
            *(u8 *)(o + 0x1E) = 0xFF;
        } else if (v <= 1.0f) {
            *(u8 *)(o + 0x1E) = 1;
        } else {
            *(u8 *)(o + 0x1E) = (u32)v;
        }
    }
}
