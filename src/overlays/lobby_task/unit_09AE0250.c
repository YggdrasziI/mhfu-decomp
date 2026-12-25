/* unit_09AE0250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE0250_lobby_task.
 */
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
#define SET(p) ((Set *)((char *)D_089CC438 + p->set * 0x20 + 0x47D4))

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

typedef struct {
    u8 pad0[0x30];
    u32 flags;
    u8 pad34[0x1];
    u8 v35;
    u8 pad36[0x4];
    u8 step;
    u8 sub;
    u8 pad3C[0x6];
    u16 cur;
    u8 pad44[0x3];
    u8 no;
    u8 pad48[0x4];
    Equip *other;
    Equip *equip;
    u8 v54;
    u8 v55;
    u8 num;
    u8 pad57[0x3];
    u16 v5A;
    u8 pad5C[0x1];
    u8 v5D;
    u8 v5E;
    u8 v5F;
    u8 pad60[0x1];
    u8 v61;
    u8 pad62[0x1];
    u8 v63;
    u8 v64;
    u8 pad65[0x1A];
    u8 set;
    u8 part;
    u8 pad81[0x1];
    u16 v82;
    u8 pad84[0x1E];
    Set cfg;
} Menu;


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
extern void func_09AE6F28_lobby_task(Menu *, u16, u8);
extern s32 func_09AE7020_lobby_task(Menu *, u16);
extern void func_09AE8F50_lobby_task(Menu *, s32);
extern void func_09AE9318_lobby_task(Menu *, u8 *, u16, u8, u8);
extern s32 func_09AEA558_lobby_task(Menu *, s32);
extern u16 func_09AEA760_lobby_task(Menu *, s32, s32);
extern u8 func_09AEC000_lobby_task(Menu *, Set *, Set *);
extern void func_09AEC1B8_lobby_task(Menu *, Set *);
extern u8 func_09AEC400_lobby_task(Menu *, Set *, u16);

static inline void deco_clear(Deco *d, u8 lo, u8 hi) {
    Deco *n = d;

    n->lo = lo;
    n->hi = hi;
    d->b1 = d->b2 = d->b3 = 0xFF;
}

u16 func_09AE0250_lobby_task(Menu *p, u16 pad) {
    Set *s;
    u16 id;
    s32 n;
    s32 rows;
    s32 rem;
    u8 row;
    u8 col;

    switch (p->step) {
    case 0:
        if ((pad & 0x4000) != 0) {
            memcpy(&p->cfg, SET(p), 0x20);
            SOUND(0, 0x13);
            p->part = 0;
            p->v54 = 0;
            if (p->cfg.id == 0xFFFF) {
                p->v82 = 0;
                p->step = 2;
            } else {
                p->step++;
                HELP(0x1D);
            }
        } else if ((pad & 0x1000) != 0 && SET(p)->id != 0xFFFF) {
            p->v54 = 0;
            SOUND(0, 0x13);
            HELP(0x2E);
            p->no = 1;
            p->step = 6;
        } else {
            if (func_0881C45C(D_089CBBEC, &p->set, pad, 0x14) != 0) {
                func_09AE8F50_lobby_task(p, p->set);
                break;
            }
            return func_09AE7020_lobby_task(p, pad);
        }
        break;
    case 1:
        if ((pad & 0x4000) != 0) {
            if (p->part == 6) {
                p->no = 0;
                p->v54 = 0;
                SOUND(0, 0x13);
                if (func_09AEC000_lobby_task(p, 0, &p->cfg) == 1) {
                    p->step = 4;
                    HELP(0x22);
                    memcpy(SET(p), &p->cfg, 0x20);
                } else {
                    p->step = 3;
                    HELP(0x20);
                }
            } else if (func_09AEA558_lobby_task(p, D_09B0ADB0_lobby_task[p->part]) > 0) {
                p->v82 = 0;
                p->flags &= ~8;
                p->v54 = 0;
                p->v55 = 0;
                p->step++;
                SOUND(0, 0x13);
            } else {
                SOUND(0, 0x15);
            }
        } else {
            pad = func_09AE7020_lobby_task(p, pad);
            if ((pad & 0x2000) != 0) {
                SOUND(0, 0x14);
                HELP(0x1C);
                func_09AE8F50_lobby_task(p, p->set);
                p->step--;
            } else {
                if (p->v54 < 2) {
                    func_0881C2E4(D_089CBBEC, &p->part, pad, 7);
                }
                HELP(p->part == 6 ? 0x1E : 0x1D);
            }
        }
        break;
    case 2:
        if ((pad & 0x4000) != 0) {
            id = func_09AEA760_lobby_task(p, p->part, p->v82);
            if (func_09AEC400_lobby_task(p, &p->cfg, id) == 1) {
                n = D_09B0ADB0_lobby_task[p->part];
                if (n < 5) {
                    if (p->cfg.ids[n] != id) {
                        p->cfg.ids[n] = id;
                    } else {
                        p->cfg.ids[n] = 0xFFFF;
                    }
                } else {
                    p->cfg.id = id;
                }
                HELP(0x1D);
                p->step--;
                p->flags &= ~8;
                SOUND(0, 0x13);
                func_09AE8F50_lobby_task(p, -1);
            } else {
                SOUND(0, 0x15);
            }
        } else {
            n = func_09AEA558_lobby_task(p, D_09B0ADB0_lobby_task[p->part]);
            rows = n / 7;
            rem = n % 7;
            if (rem == 0) {
                rows--;
            }
            col = p->v82 % 7;
            row = p->v82 / 7;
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
            p->v82 = col + row * 7;
            id = func_09AEA760_lobby_task(p, p->part, p->v82);
            if (func_09AEC400_lobby_task(p, &p->cfg, id) == 1) {
                n = D_09B0ADB0_lobby_task[p->part];
                if (n < 5) {
                    if (p->cfg.ids[n] != id) {
                        HELP(0x24);
                    } else {
                        HELP(0x26);
                    }
                } else {
                    HELP(0x23);
                }
            } else {
                if (D_09B0ADB0_lobby_task[p->part] < 5) {
                    HELP(0x29);
                } else {
                    HELP(0xC);
                }
            }
            if ((s32)((p->flags & 8) != 0) == 0) {
                if ((pad & 0x2000) != 0) {
                    SOUND(0, 0x14);
                    if (p->cfg.id == 0xFFFF) {
                        HELP(0x1C);
                        p->step = 0;
                    } else {
                        HELP(0x1D);
                        p->step--;
                    }
                } else if ((pad & 0x8000) != 0) {
                    p->flags |= 8;
                    SOUND(0, 0x11);
                    p->v55 = 0;
                }
            } else if ((pad & 0xA000) != 0) {
                p->flags &= ~8;
                SOUND(0, 0x14);
            } else {
                id = func_09AEA760_lobby_task(p, p->part, p->v82);
                p->num = func_088303E8(D_089CBBEC, (char *)&D_089CC438->unk4A0.unkA8[id], 0, 0);
                if (p->v55 >= p->num) {
                    p->v55 = p->num - 1;
                }
                func_09AE9318_lobby_task(p, &p->v55, pad, p->num, 0);
            }
        }
        break;
    case 3:
        func_09AE6F28_lobby_task(p, pad, 0);
        if ((pad & 0x4000) != 0) {
            if (p->no == 0) {
                func_09AEC000_lobby_task(p, SET(p), &p->cfg);
                p->step = 4;
                HELP(0x22);
                SOUND(0, 0x13);
            } else {
                p->step = 1;
                HELP(0x1E);
                SOUND(0, 0x14);
            }
        } else if ((pad & 0x2000) != 0) {
            if (p->no == 0) {
                p->no = 1;
                SOUND(0, 0x17);
            } else {
                p->step = 1;
                HELP(0x1E);
                SOUND(0, 0x14);
            }
        }
        break;
    case 4:
        func_09AE8F50_lobby_task(p, p->set);
        func_09AE6F28_lobby_task(p, pad, 0);
        if ((pad & 0x4000) != 0) {
            if (p->no == 0) {
                p->step++;
                HELP(0x12);
                SOUND(1, 0x89);
                SOUND(0, 0x13);
                func_09AEC1B8_lobby_task(p, SET(p));
                func_09AA1438_lobby_task(D_09B23698_lobby_task);
            } else {
                p->step = 0;
                HELP(0x1C);
                SOUND(0, 0x14);
            }
        } else if ((pad & 0x2000) != 0) {
            if (p->no == 0) {
                p->no = 1;
                SOUND(0, 0x17);
            } else {
                p->step = 0;
                HELP(0x1C);
                SOUND(0, 0x14);
            }
        }
        break;
    case 5:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_09AA15E8_lobby_task(D_09B23698_lobby_task);
            p->step = 0;
            HELP(0x1C);
        }
        break;
    case 6:
        func_09AE6F28_lobby_task(p, pad, 0);
        if ((pad & 0x4000) != 0) {
            if (p->no == 0) {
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
                func_09AE8F50_lobby_task(p, p->set);
                SOUND(0, 0x13);
                p->step = 0;
            } else {
                SOUND(0, 0x14);
                p->step = 0;
            }
            HELP(0x1C);
        } else if ((pad & 0x2000) != 0) {
            if (p->no == 0) {
                p->no = 1;
                SOUND(0, 0x17);
            } else {
                p->step = 0;
                HELP(0x1C);
                SOUND(0, 0x14);
            }
        }
        break;
    }
    return 0;
}
