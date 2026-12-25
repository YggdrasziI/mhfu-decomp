/* unit_09AE0250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE0250_lobby_task.
 */
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

#define U16(p, o) (*(u16 *)((char *)(p) + (o)))
#define SOUND(a, n) func_08883988(D_08A62D8C, a, n, 0, 0, 0, 0, 0, 0)
#define HELP(n) (D_089CBBEC->unk5FC = (n))
#define SET(p) ((Set *)((char *)D_089CC438 + p->unk7F * 0x20 + 0x47D4))

typedef struct {
    u8 lo : 4;
    u8 hi : 4;
    u8 b1;
    u8 b2;
    u8 b3;
} Deco;

typedef struct {
    u16 id;
    u16 ids[5];
    Deco deco[5];
} Set;

typedef struct {
    u8 set;
    u8 type;
    u8 pad2[10];
} Equip;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B23690 *D_09B23690_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;
extern s32 D_09B0ADB0_lobby_task[];

extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern u8 func_088303E8(Unk089CBBEC *, char *, s32, char *);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09AA1438_lobby_task(Unk09B23698 *);
extern void func_09AA15E8_lobby_task(Unk09B23698 *);
extern void func_09AE6F28_lobby_task(Unk09B22D70_A888 *, u16, u8);
extern s32 func_09AE7020_lobby_task(Unk09B22D70_A888 *, u16);
extern void func_09AE8F50_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AE9318_lobby_task(Unk09B22D70_A888 *, u8 *, u16, u8, u8);
extern s32 func_09AEA558_lobby_task(Unk09B22D70_A888 *, s32);
extern u16 func_09AEA760_lobby_task(Unk09B22D70_A888 *, s32, s32);
extern u8 func_09AEC000_lobby_task(Unk09B22D70_A888 *, Set *, Set *);
extern void func_09AEC1B8_lobby_task(Unk09B22D70_A888 *, Set *);
extern u8 func_09AEC400_lobby_task(Unk09B22D70_A888 *, Set *, u16);

static inline void deco_clear(Deco *d, u8 lo, u8 hi) {
    Deco *n = d;

    n->lo = lo;
    n->hi = hi;
    d->b1 = d->b2 = d->b3 = 0xFF;
}

u16 func_09AE0250_lobby_task(Unk09B22D70_A888 *p, u16 pad) {
    Set *s;
    u16 id;
    s32 n;
    s32 rows;
    s32 rem;
    u8 row;
    u8 col;

    switch (p->unk3A) {
    case 0:
        if ((pad & 0x4000) != 0) {
            memcpy((Set *)p->unkA2, SET(p), 0x20);
            SOUND(0, 0x13);
            p->unk80 = 0;
            p->unk54 = 0;
            if ((*(Set *)p->unkA2).id == 0xFFFF) {
                p->unk82 = 0;
                p->unk3A = 2;
            } else {
                p->unk3A++;
                HELP(0x1D);
            }
        } else if ((pad & 0x1000) != 0 && SET(p)->id != 0xFFFF) {
            p->unk54 = 0;
            SOUND(0, 0x13);
            HELP(0x2E);
            p->unk47 = 1;
            p->unk3A = 6;
        } else {
            if (func_0881C45C(D_089CBBEC, &p->unk7F, pad, 0x14) != 0) {
                func_09AE8F50_lobby_task(p, p->unk7F);
                break;
            }
            return func_09AE7020_lobby_task(p, pad);
        }
        break;
    case 1:
        if ((pad & 0x4000) != 0) {
            if (p->unk80 == 6) {
                p->unk47 = 0;
                p->unk54 = 0;
                SOUND(0, 0x13);
                if (func_09AEC000_lobby_task(p, 0, (Set *)p->unkA2) == 1) {
                    p->unk3A = 4;
                    HELP(0x22);
                    memcpy(SET(p), (Set *)p->unkA2, 0x20);
                } else {
                    p->unk3A = 3;
                    HELP(0x20);
                }
            } else if (func_09AEA558_lobby_task(p, D_09B0ADB0_lobby_task[p->unk80]) > 0) {
                p->unk82 = 0;
                p->unk30 &= ~8;
                p->unk54 = 0;
                p->unk55 = 0;
                p->unk3A++;
                SOUND(0, 0x13);
            } else {
                SOUND(0, 0x15);
            }
        } else {
            pad = func_09AE7020_lobby_task(p, pad);
            if ((pad & 0x2000) != 0) {
                SOUND(0, 0x14);
                HELP(0x1C);
                func_09AE8F50_lobby_task(p, p->unk7F);
                p->unk3A--;
            } else {
                if (p->unk54 < 2) {
                    func_0881C2E4(D_089CBBEC, &p->unk80, pad, 7);
                }
                HELP(p->unk80 == 6 ? 0x1E : 0x1D);
            }
        }
        break;
    case 2:
        if ((pad & 0x4000) != 0) {
            id = func_09AEA760_lobby_task(p, p->unk80, p->unk82);
            if (func_09AEC400_lobby_task(p, (Set *)p->unkA2, id) == 1) {
                n = D_09B0ADB0_lobby_task[p->unk80];
                if (n < 5) {
                    if ((*(Set *)p->unkA2).ids[n] != id) {
                        (*(Set *)p->unkA2).ids[n] = id;
                    } else {
                        (*(Set *)p->unkA2).ids[n] = 0xFFFF;
                    }
                } else {
                    (*(Set *)p->unkA2).id = id;
                }
                HELP(0x1D);
                p->unk3A--;
                p->unk30 &= ~8;
                SOUND(0, 0x13);
                func_09AE8F50_lobby_task(p, -1);
            } else {
                SOUND(0, 0x15);
            }
        } else {
            n = func_09AEA558_lobby_task(p, D_09B0ADB0_lobby_task[p->unk80]);
            rows = n / 7;
            rem = n % 7;
            if (rem == 0) {
                rows--;
            }
            col = p->unk82 % 7;
            row = p->unk82 / 7;
            if (func_0881C45C(D_089CBBEC, &row, pad, rows + 1) != 0) {
                col = 0;
            } else {
                if (row != rows) {
                    rem = 7;
                } else if (rem == 0) {
                    rem = 7;
                }
                func_0881C2E4(D_089CBBEC, &col, pad, rem);
            }
            p->unk82 = col + row * 7;
            id = func_09AEA760_lobby_task(p, p->unk80, p->unk82);
            if (func_09AEC400_lobby_task(p, (Set *)p->unkA2, id) == 1) {
                n = D_09B0ADB0_lobby_task[p->unk80];
                if (n < 5) {
                    if ((*(Set *)p->unkA2).ids[n] != id) {
                        HELP(0x24);
                    } else {
                        HELP(0x26);
                    }
                } else {
                    HELP(0x23);
                }
            } else {
                if (D_09B0ADB0_lobby_task[p->unk80] < 5) {
                    HELP(0x29);
                } else {
                    HELP(0xC);
                }
            }
            if ((s32)((p->unk30 & 8) != 0) == 0) {
                if ((pad & 0x2000) != 0) {
                    SOUND(0, 0x14);
                    if ((*(Set *)p->unkA2).id == 0xFFFF) {
                        HELP(0x1C);
                        p->unk3A = 0;
                    } else {
                        HELP(0x1D);
                        p->unk3A--;
                    }
                } else if ((pad & 0x8000) != 0) {
                    p->unk30 |= 8;
                    SOUND(0, 0x11);
                    p->unk55 = 0;
                }
            } else if ((pad & 0xA000) != 0) {
                p->unk30 &= ~8;
                SOUND(0, 0x14);
            } else {
                id = func_09AEA760_lobby_task(p, p->unk80, p->unk82);
                p->unk56 = func_088303E8(D_089CBBEC, (char *)&D_089CC438->unk4A0.unkA8[id], 0, 0);
                if (p->unk55 >= p->unk56) {
                    p->unk55 = p->unk56 - 1;
                }
                func_09AE9318_lobby_task(p, &p->unk55, pad, p->unk56, 0);
            }
        }
        break;
    case 3:
        func_09AE6F28_lobby_task(p, pad, 0);
        if ((pad & 0x4000) != 0) {
            if (p->unk47 == 0) {
                func_09AEC000_lobby_task(p, SET(p), (Set *)p->unkA2);
                p->unk3A = 4;
                HELP(0x22);
                SOUND(0, 0x13);
            } else {
                p->unk3A = 1;
                HELP(0x1E);
                SOUND(0, 0x14);
            }
        } else if ((pad & 0x2000) != 0) {
            if (p->unk47 == 0) {
                p->unk47 = 1;
                SOUND(0, 0x17);
            } else {
                p->unk3A = 1;
                HELP(0x1E);
                SOUND(0, 0x14);
            }
        }
        break;
    case 4:
        func_09AE8F50_lobby_task(p, p->unk7F);
        func_09AE6F28_lobby_task(p, pad, 0);
        if ((pad & 0x4000) != 0) {
            if (p->unk47 == 0) {
                p->unk3A++;
                HELP(0x12);
                SOUND(1, 0x89);
                SOUND(0, 0x13);
                func_09AEC1B8_lobby_task(p, SET(p));
                func_09AA1438_lobby_task(D_09B23698_lobby_task);
            } else {
                p->unk3A = 0;
                HELP(0x1C);
                SOUND(0, 0x14);
            }
        } else if ((pad & 0x2000) != 0) {
            if (p->unk47 == 0) {
                p->unk47 = 1;
                SOUND(0, 0x17);
            } else {
                p->unk3A = 0;
                HELP(0x1C);
                SOUND(0, 0x14);
            }
        }
        break;
    case 5:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_09AA15E8_lobby_task(D_09B23698_lobby_task);
            p->unk3A = 0;
            HELP(0x1C);
        }
        break;
    case 6:
        func_09AE6F28_lobby_task(p, pad, 0);
        if ((pad & 0x4000) != 0) {
            if (p->unk47 == 0) {
                s = SET(p);
                memset(s, 0, sizeof(Set));
                s->id = 0xFFFF;
                s->ids[0] = 0xFFFF;
                deco_clear(&s->deco[0], 0, 0);
                s->ids[1] = 0xFFFF;
                deco_clear(&s->deco[1], 0, 0);
                s->ids[2] = 0xFFFF;
                deco_clear(&s->deco[2], 0, 0);
                s->ids[3] = 0xFFFF;
                deco_clear(&s->deco[3], 0, 0);
                s->ids[4] = 0xFFFF;
                deco_clear(&s->deco[4], 0, 0);
                func_09AE8F50_lobby_task(p, p->unk7F);
                SOUND(0, 0x13);
                p->unk3A = 0;
            } else {
                SOUND(0, 0x14);
                p->unk3A = 0;
            }
            HELP(0x1C);
        } else if ((pad & 0x2000) != 0) {
            if (p->unk47 == 0) {
                p->unk47 = 1;
                SOUND(0, 0x17);
            } else {
                p->unk3A = 0;
                HELP(0x1C);
                SOUND(0, 0x14);
            }
        }
        break;
    }
    return 0;
}
