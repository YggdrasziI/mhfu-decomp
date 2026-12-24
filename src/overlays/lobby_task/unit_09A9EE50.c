/* unit_09A9EE50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9EE50_lobby_task.
 */
#include "unk_ui.h"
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
    /* 0x40 */ u8 pad40[0x12C48];
    /* 0x12C88 */ u16 itemA;
    /* 0x12C8A */ u16 itemB;
    /* 0x12C8C */ char buf[0x100];
} Talk;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_089AC8AC[];

extern u16 func_0884FB6C(Unk089CC438 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern char *func_09A9F420_lobby_task(Talk *, u16);
extern s32 func_09A9F480_lobby_task(Talk *, u16);

s32 func_09A9EE50_lobby_task(Talk *p) {
    u16 pad = func_0884FB6C(D_089CC438);
    s32 kind;

    if (p->time >= 0) {
        p->time++;
    }
    p->line = func_09A9F420_lobby_task(p, p->id);
    kind = func_09A9F480_lobby_task(p, p->id);
    if (p->kind == 0x20) {
        switch (p->id) {
        case 0x170:
            sprintf(p->buf, p->line, func_0885151C(D_089CC438, D_089AC8AC[p->itemA]));
            p->line = p->buf;
            break;
        case 0x16F:
        case 0x16D:
            sprintf(p->buf, p->line, func_0885151C(D_089CC438, D_089AC8AC[p->itemB]));
            p->line = p->buf;
            break;
        case 0x16E:
            sprintf(p->buf, p->line, func_0885151C(D_089CC438, D_089AC8AC[p->itemA]), func_0885151C(D_089CC438, D_089AC8AC[p->itemB]));
            p->line = p->buf;
            break;
        }
    }
    p->done = func_0883095C(D_089CBBEC, p->line, p->time, kind, p->cursor);
    if (p->done == 0) {
        if (pad & 0x6000) {
            if (kind == 2) {
                p->id++;
                p->time = 0;
                p->cursor = 0;
            } else {
                return 0;
            }
        }
    } else if (pad & 0x6000) {
        p->time = -1;
    }
    return 2;
}
