/* unit_09A6E040: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E040_arcade_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_08A631A0;

char *func_09A6E040_arcade_task(char *self, char *base, char *hdr, s32 idx) {
    char *t;

    t = base + *(s32 *)(hdr + 0x14);
    t = base + ((s32 *)t)[*(s32 *)(D_08A631A0 + 0xF7A574)];
    return base + ((s32 *)t)[idx];
}
