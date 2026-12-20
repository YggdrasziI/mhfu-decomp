/* unit_09A90100: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90100_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_08A5C440[];

extern void *memcpy(void *, const void *, unsigned int);

/* Installs the downloaded quest file. */
void func_09A90100_lobby_task(char *self) {
    if (*(u16 *)(self + 0x4) >= 60000) {
        memcpy(D_08A5C440, *(char **)(self + 0x10), 0x6800);
    }
}
