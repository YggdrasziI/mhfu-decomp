/* unit_09A9ED58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9ED58_lobby_task.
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

extern char *D_09A0FDC4;
extern s32 D_09CFB898;

extern u8 func_09A794C8_lobby_task(char *);
extern s32 func_09C1C108(s32);

void func_09A9ED58_lobby_task(Talk *p, char *a1, s32 a2) {
    if (func_09A794C8_lobby_task(D_09A0FDC4) == 1) {
        return;
    }
    if (func_09C1C108(D_09CFB898) == 0 && a2 != 0) {
        *(s8 *)(a1 + 0x484) = 1;
    }
}
