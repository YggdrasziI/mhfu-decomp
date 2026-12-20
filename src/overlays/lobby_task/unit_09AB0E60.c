/* unit_09AB0E60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0E60_lobby_task.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    u8 id[0x20];
    char data[0x8C];
    u8 unkAC;
    char padAD[0xB];
    u8 keyB8[0x10];
} Entry;

typedef struct {
    char pad0[0x57C];
    Entry entries[4];
} Sys;

extern char *D_09A0B544;
extern void func_09AB0E30_lobby_task(char *, char *, s8, s32);

static inline s32 is_free(char *s, s8 slot) {
    s32 i;
    for (i = 0; i < *(s8 *)(s + 0xEE3); i++) {
        if (slot + 1 == ((Sys *)s)->entries[(u8)i].unkAC) {
            return 0;
        }
    }
    return 1;
}

void func_09AB0E60_lobby_task(char *o, char *id, char *m) {
    s8 slot = *(s8 *)(m + 0xC);

    if (is_free(D_09A0B544, slot) == 0) {
        func_09AB0E30_lobby_task(o, id, slot, 0);
    } else {
        func_09AB0E30_lobby_task(o, id, slot, 1);
    }
}
