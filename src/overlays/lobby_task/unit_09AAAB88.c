/* unit_09AAAB88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAAB88_lobby_task.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

static inline s32 id_compare(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 y = b[i];
        u8 x = a[i];
        if (x < y) {
            return -1;
        }
        if (y < x) {
            return 1;
        }
    }
    return 0;
}

u8 *func_09AAAB88_lobby_task(u8 *o, u8 *id) {
    s32 i;

    for (i = 0; i < *(s8 *)(o + 0xEE3); i++) {
        if (id_compare(id, o + i * 0xC8 + 0x57C) == 0) {
            return o + i * 0xC8 + 0x57C;
        }
    }
    return 0;
}
