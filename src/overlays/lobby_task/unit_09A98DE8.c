/* unit_09A98DE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98DE8_lobby_task.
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
    /* 0x09 */ u8 pad9[0x13];
    /* 0x1C */ u8 f1C;
    /* 0x1D */ u8 pad1D[0xF];
    /* 0x2C */ s32 text;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ u8 f38;
    /* 0x39 */ s8 step;
    /* 0x3A */ u8 f3A;
    /* 0x3B */ u8 kind;
    /* 0x3C */ u16 id;
    /* 0x3E */ u16 h3E;
} Talk;

extern s8 *D_09B23698_lobby_task;

extern void func_09A7E5D8_lobby_task(s8 *);

void func_09A98DE8_lobby_task(Talk *p, char *a1, s32 a2) {
    func_09A7E5D8_lobby_task(D_09B23698_lobby_task);
    p->state = 3;
}
