/* unit_09A9EDF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9EDF0_lobby_task.
 */

#pragma optimize_for_size off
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

extern char *D_09B23A98_lobby_task;

extern char *func_09ADC408_lobby_task(char *, s32);

void func_09A9EDF0_lobby_task(Talk *p) {
    s32 i;
    char *e;

    for (i = 0; i < 20; i++) {
        e = func_09ADC408_lobby_task(D_09B23A98_lobby_task, i);
        if (e == 0) {
            break;
        }
        if (*(s32 *)(e + 0x4) & 1) {
            *(s8 *)(e + 0x483) = 0;
        }
    }
}
