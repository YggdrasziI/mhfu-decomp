/* unit_09A92CB8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92CB8_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* One table column: flags and right edge. */
typedef struct {
    u8 flags;
    u8 unk1;
    u16 w;
} Cell;

/* Moves the columns of *dst from `i` on so that column `i` ends where it does in `src`. */
void func_09A92CB8_download_task(Cell **dst, Cell *src, s32 i, s32 n) {
    s32 j;
    u16 d = src[i].w - (*dst)[i].w;

    for (j = i; j < n; j++) {
        (*dst)[j].w += d;
    }
}
