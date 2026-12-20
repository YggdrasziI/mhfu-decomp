/* unit_09A8D320: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D320_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 D_09A9F860_download_task[]; /* character classes, 2 = blank */

static inline s32 is_end(u8 c) {
    return (c != 0) ^ 1;
}

static inline s32 is_blank(s32 c) {
    return D_09A9F860_download_task[(u8)c] & 2;
}

char *func_09A8D320_download_task(char *s, char *a1, char *a2) {
    if (*(u8 *)(a2 + 0x10) == 0 && (*(u8 *)(a1 + 0x54) & 1) == 0) {
        while (is_end(*(u8 *)s) == 0 && is_blank(*(u8 *)s) != 0) {
            s++;
        }
    }
    return s;
}
