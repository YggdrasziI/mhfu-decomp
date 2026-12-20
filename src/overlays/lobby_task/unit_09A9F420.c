/* unit_09A9F420: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F420_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sub;
    /* 0x08 */ u8 f8;
    /* 0x09 */ u8 pad9[0xB];
    /* 0x14 */ u8 b14[4];
    /* 0x18 */ u8 pad18[0x14];
    /* 0x2C */ char *text;
    /* 0x30 */ char *line;
    /* 0x34 */ s32 time;
    /* 0x38 */ s8 cursor;
    /* 0x39 */ s8 step;
    /* 0x3A */ s8 done;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 count;
} Talk;

typedef struct {
    s32 key;
    s32 off;
} Entry;

extern void memcpy(void *, void *, s32);

extern char *func_09A9F3B0_lobby_task(Talk *, u16);

char *func_09A9F420_lobby_task(Talk *p, u16 idx) {
    Entry e;

    if (idx >= p->count) {
        idx = 0;
    }
    memcpy(&e, func_09A9F3B0_lobby_task(p, idx), 8);
    return (char *)e.off + (s32)func_09A9F3B0_lobby_task(p, 0);
}
