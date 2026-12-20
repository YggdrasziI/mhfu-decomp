/* unit_09A6E1B8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6E1B8_arcade_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 pad0[0x6810];
} Rec;

extern char *D_09A44C60;

s32 *func_09A6E1B8_arcade_task(char *self, u8 idx) {
    char *p;
    s32 off;

    p = (char *)&(*(Rec **)(D_09A44C60 + 0x94C))[idx] + 0x142300;
    off = *(s32 *)p;
    if (off == 0) {
        return 0;
    }
    p = (char *)off + (s32)p;
    if (*(s32 *)p & 0x1000000) {
        return (s32 *)p;
    }
    return 0;
}
