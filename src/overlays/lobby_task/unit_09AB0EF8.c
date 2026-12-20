/* unit_09AB0EF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0EF8_lobby_task.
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
extern u8 *func_0889C518(char *);
extern void func_0889D6EC(char *);

static inline s32 cmp6(u8 *a, u8 *b) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (b[i] < a[i]) return -1;
        if (a[i] < b[i]) return 1;
    }
    return 0;
}

static inline Entry *find(char *s, u8 *id) {
    s32 i;
    for (i = 0; i < *(s8 *)(s + 0xEE3); i++) {
        if (cmp6(((Sys *)s)->entries[i].id, id) == 0) {
            return &((Sys *)s)->entries[i];
        }
    }
    return 0;
}

void func_09AB0EF8_lobby_task(void) {
    char *s = D_09A0B544;

    find(s, func_0889C518(s))->unkAC = 0;
    func_0889D6EC(D_09A0B544);
}
