/* unit_09A88B40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88B40_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define COLOR_OFF 0x8000C040

typedef struct {
    s8 cursor;     /* 0x00 */
    s8 useName;    /* 0x01 */
    s8 useText;    /* 0x02 */
    s8 mode;       /* 0x03 */
    u16 name[9];   /* 0x04 */
    u16 text[33];  /* 0x16 */
    char pad58[0xF];
    s8 step;       /* 0x67 */
    s8 subStep;    /* 0x68 */
    s8 type;       /* 0x69 */
} Entry;

typedef struct {
    u32 color;
    s32 unk4;
    s32 unk8;
} Row;

typedef struct {
    char pad0[0x50];
    Row row[6];
} Table;

extern Table D_09B04898_lobby_task;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern u32 func_0882E7B4(Unk089CBBEC *);
extern s32 func_088530C4(Unk089CC438 *, char *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A7B100_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A891D8_lobby_task(char *, char *);
extern u8 func_09A892B0_lobby_task(char *, char *);
extern void memset(void *, s32, s32);

u8 func_09A88B40_lobby_task(Entry *p) {
    s32 key = func_0884FB6C(D_089CC438);
    u32 blink = func_0882E7B4(D_089CBBEC);
    Table *t = &D_09B04898_lobby_task;

    switch (p->step) {
    case 0:
        t->row[0].color = COLOR_OFF;
        t->row[1].color = COLOR_OFF;
        t->row[2].color = COLOR_OFF;
        t->row[3].color = COLOR_OFF;
        t->row[4].color = COLOR_OFF;
        t->row[5].color = COLOR_OFF;
        p->mode = 0;
        if (p->type == 5) {
            p->cursor = 1;
        } else {
            p->cursor = 3;
        }
        p->step += 1;
        break;
    case 1:
        switch (p->mode) {
        case 0: {
            s8 max;
            if (p->type == 5) {
                max = 1;
            } else {
                max = 3;
            }
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[0].color = COLOR_OFF;
                p->mode = 7;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[0].color = COLOR_OFF;
                p->mode += 1;
                return 0;
            }
            if ((u16)key & 0x80) {
                p->cursor -= 1;
                if (p->cursor < 0) {
                    p->cursor = max;
                }
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            } else if ((u16)key & 0x20) {
                p->cursor += 1;
                if (p->cursor > max) {
                    p->cursor = 0;
                }
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            }
            t->row[0].color = blink;
            break;
        }
        case 1:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[1].color = COLOR_OFF;
                p->mode -= 1;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[1].color = COLOR_OFF;
                if (p->useName == 0) {
                    p->mode = 4;
                } else {
                    p->mode += 1;
                }
                return 0;
            }
            if ((u16)key & 0xA0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                p->useName ^= 1;
            }
            t->row[1].color = blink;
            break;
        case 2:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[3].color = COLOR_OFF;
                p->mode -= 1;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[3].color = COLOR_OFF;
                p->mode = 4;
                return 0;
            }
            if ((u16)key & 0x4000) {
                p->subStep = 0;
                p->mode += 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
            }
            t->row[3].color = blink;
            break;
        case 3:
            if (func_09A891D8_lobby_task((char *)p, (char *)p + 0x8CC) == 1) {
                p->mode -= 1;
            }
            t->row[3].color = blink;
            break;
        case 4:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[2].color = COLOR_OFF;
                if (p->useName == 0) {
                    p->mode = 1;
                } else {
                    p->mode = 2;
                }
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[2].color = COLOR_OFF;
                if (p->useText == 0) {
                    p->mode = 7;
                } else {
                    p->mode += 1;
                }
                return 0;
            }
            if ((u16)key & 0xA0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                p->useText ^= 1;
            }
            t->row[2].color = blink;
            break;
        case 5:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[5].color = COLOR_OFF;
                p->mode -= 1;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[5].color = COLOR_OFF;
                p->mode = 7;
                return 0;
            }
            if ((u16)key & 0x4000) {
                p->subStep = 0;
                p->mode += 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
            }
            t->row[5].color = blink;
            break;
        case 6:
            if (func_09A892B0_lobby_task((char *)p, (char *)p + 0x8DE) == 1) {
                func_088530C4(D_089CC438, (char *)p->text, 1);
                p->mode -= 1;
            }
            t->row[5].color = blink;
            break;
        case 7:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[4].color = COLOR_OFF;
                if (p->useText == 0) {
                    p->mode = 4;
                } else {
                    p->mode = 5;
                }
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[4].color = COLOR_OFF;
                p->mode = 0;
                return 0;
            }
            if ((u16)key & 0x4000) {
                if (p->useName != 0 && p->name[0] == 0) {
                    if (func_09A7B100_lobby_task(D_09B22D70_lobby_task, 2) == 1) {
                        if (p->useText != 0 && p->text[0] == 0) {
                            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 3);
                        }
                    }
                    return 0;
                }
                if (p->useText != 0 && p->text[0] == 0) {
                    func_09A7B100_lobby_task(D_09B22D70_lobby_task, 3);
                    return 0;
                }
                if (p->useName == 0) {
                    memset(p->name, 0, 0x12);
                }
                if (p->useText == 0) {
                    memset(p->text, 0, 0x42);
                }
                p->step = 0;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 1;
            }
            t->row[4].color = blink;
            break;
        }
        break;
    }
    return 0;
}
