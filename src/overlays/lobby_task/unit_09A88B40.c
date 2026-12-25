/* unit_09A88B40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88B40_lobby_task.
 */
#include "unk_shop.h"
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

u8 func_09A88B40_lobby_task(Unk09B23820 *p) {
    s32 key = func_0884FB6C(D_089CC438);
    u32 blink = func_0882E7B4(D_089CBBEC);
    Table *t = &D_09B04898_lobby_task;

    switch (p->unk67) {
    case 0:
        t->row[0].color = COLOR_OFF;
        t->row[1].color = COLOR_OFF;
        t->row[2].color = COLOR_OFF;
        t->row[3].color = COLOR_OFF;
        t->row[4].color = COLOR_OFF;
        t->row[5].color = COLOR_OFF;
        p->unk3 = 0;
        if (p->unk69 == 5) {
            p->unk0 = 1;
        } else {
            p->unk0 = 3;
        }
        p->unk67 += 1;
        break;
    case 1:
        switch (p->unk3) {
        case 0: {
            s8 max;
            if (p->unk69 == 5) {
                max = 1;
            } else {
                max = 3;
            }
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[0].color = COLOR_OFF;
                p->unk3 = 7;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[0].color = COLOR_OFF;
                p->unk3 += 1;
                return 0;
            }
            if ((u16)key & 0x80) {
                p->unk0 -= 1;
                if (p->unk0 < 0) {
                    p->unk0 = max;
                }
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            } else if ((u16)key & 0x20) {
                p->unk0 += 1;
                if (p->unk0 > max) {
                    p->unk0 = 0;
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
                p->unk3 -= 1;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[1].color = COLOR_OFF;
                if (p->unk1 == 0) {
                    p->unk3 = 4;
                } else {
                    p->unk3 += 1;
                }
                return 0;
            }
            if ((u16)key & 0xA0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                p->unk1 ^= 1;
            }
            t->row[1].color = blink;
            break;
        case 2:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[3].color = COLOR_OFF;
                p->unk3 -= 1;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[3].color = COLOR_OFF;
                p->unk3 = 4;
                return 0;
            }
            if ((u16)key & 0x4000) {
                p->unk68 = 0;
                p->unk3 += 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
            }
            t->row[3].color = blink;
            break;
        case 3:
            if (func_09A891D8_lobby_task((char *)p, (char *)p + 0x8CC) == 1) {
                p->unk3 -= 1;
            }
            t->row[3].color = blink;
            break;
        case 4:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[2].color = COLOR_OFF;
                if (p->unk1 == 0) {
                    p->unk3 = 1;
                } else {
                    p->unk3 = 2;
                }
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[2].color = COLOR_OFF;
                if (p->unk2 == 0) {
                    p->unk3 = 7;
                } else {
                    p->unk3 += 1;
                }
                return 0;
            }
            if ((u16)key & 0xA0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                p->unk2 ^= 1;
            }
            t->row[2].color = blink;
            break;
        case 5:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[5].color = COLOR_OFF;
                p->unk3 -= 1;
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[5].color = COLOR_OFF;
                p->unk3 = 7;
                return 0;
            }
            if ((u16)key & 0x4000) {
                p->unk68 = 0;
                p->unk3 += 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
            }
            t->row[5].color = blink;
            break;
        case 6:
            if (func_09A892B0_lobby_task((char *)p, (char *)p + 0x8DE) == 1) {
                func_088530C4(D_089CC438, (char *)p->unk16, 1);
                p->unk3 -= 1;
            }
            t->row[5].color = blink;
            break;
        case 7:
            if ((u16)key & 0x10) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[4].color = COLOR_OFF;
                if (p->unk2 == 0) {
                    p->unk3 = 4;
                } else {
                    p->unk3 = 5;
                }
                return 0;
            }
            if ((u16)key & 0x40) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
                t->row[4].color = COLOR_OFF;
                p->unk3 = 0;
                return 0;
            }
            if ((u16)key & 0x4000) {
                if (p->unk1 != 0 && p->unk4[0] == 0) {
                    if (func_09A7B100_lobby_task(D_09B22D70_lobby_task, 2) == 1) {
                        if (p->unk2 != 0 && p->unk16[0] == 0) {
                            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 3);
                        }
                    }
                    return 0;
                }
                if (p->unk2 != 0 && p->unk16[0] == 0) {
                    func_09A7B100_lobby_task(D_09B22D70_lobby_task, 3);
                    return 0;
                }
                if (p->unk1 == 0) {
                    memset(p->unk4, 0, 0x12);
                }
                if (p->unk2 == 0) {
                    memset(p->unk16, 0, 0x42);
                }
                p->unk67 = 0;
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
