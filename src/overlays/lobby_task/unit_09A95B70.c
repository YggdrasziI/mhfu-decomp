/* unit_09A95B70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95B70_lobby_task.
 */
#include "unk_game.h"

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

extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;

extern char *func_088DCEBC(s32, s32);
extern void func_09A95C08_lobby_task(Talk *, char *);
extern s32 func_09A9EE50_lobby_task(Talk *, char *);

s32 func_09A95B70_lobby_task(Talk *p) {
    char *o = *(char **)(func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);

    if (o == 0) {
        p->state = 0;
        return 3;
    }
    switch (p->step) {
    case 0:
        func_09A95C08_lobby_task(p, o);
        p->step++;
        break;
    case 1:
        return func_09A9EE50_lobby_task(p, o);
    }
    return 2;
}
