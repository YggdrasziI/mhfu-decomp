/* unit_09A9F0C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F0C0_lobby_task.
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
} Talk;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(char *, s32);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern char *func_09A9F420_lobby_task(Talk *, u16);
extern s32 func_09A9F480_lobby_task(Talk *, u16);

s32 func_09A9F0C0_lobby_task(Talk *p, s32 quiet) {
    u16 pad = func_0884FB6C(D_089CC438);
    s32 kind;

    if (p->time >= 0) {
        p->time++;
    }
    p->line = func_09A9F420_lobby_task(p, p->id);
    kind = func_09A9F480_lobby_task(p, p->id);
    p->done = func_0883095C(D_089CBBEC, p->line, p->time, kind, p->cursor);
    if (p->done == 0) {
        if (pad & 0x4000) {
            if (kind == 2) {
                p->id++;
                p->time = 0;
                p->cursor = 0;
            } else if (kind == 1) {
                p->time = 0;
                if (p->cursor != 1) {
                    if (quiet == 0) {
                        func_09A7BA50_lobby_task((char *)p, 0);
                    }
                    return 0;
                }
                if (quiet == 0) {
                    func_09A7BA50_lobby_task((char *)p, 3);
                }
                return 3;
            } else {
                p->time = 0;
                if (quiet == 0) {
                    func_09A7BA50_lobby_task((char *)p, 3);
                }
                return 0;
            }
        } else if (pad & 0x2000) {
            if (kind == 2) {
                p->id++;
                p->time = 0;
                p->cursor = 0;
            } else if (kind == 1) {
                if (p->cursor != 1) {
                    p->cursor = 1;
                    func_09A7BA50_lobby_task((char *)p, 3);
                } else {
                    p->time = 0;
                    if (quiet == 0) {
                        func_09A7BA50_lobby_task((char *)p, 3);
                    }
                    return 3;
                }
            } else {
                p->time = 0;
                if (quiet == 0) {
                    func_09A7BA50_lobby_task((char *)p, 3);
                }
                return 0;
            }
        } else if (kind == 1) {
            if (pad & 0x80) {
                if (p->cursor != 0) {
                    func_09A7BA50_lobby_task((char *)p, 1);
                    p->cursor = 0;
                }
            } else if (pad & 0x20) {
                if (p->cursor != 1) {
                    func_09A7BA50_lobby_task((char *)p, 1);
                    p->cursor = 1;
                }
            }
        }
    } else if (pad & 0x6000) {
        p->time = -1;
    }
    return 2;
}
