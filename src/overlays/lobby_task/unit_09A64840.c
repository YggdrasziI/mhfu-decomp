/* unit_09A64840: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64840_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Fills the list of the menu from the progress counters of the save. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    s32 id;
    s32 state;
    s32 unk8;
} Ent;

typedef struct Menu {
    s8 unk0;
    s8 step;   /* 0x1 */
    s8 unk2;
    s8 kind;   /* 0x3 */
    s8 unk4;
    s8 row;    /* 0x5 */
    s8 yes;    /* 0x6 */
    s8 unk7;
    s16 page;  /* 0x8 */
    s16 pages; /* 0xA */
    s32 cur;   /* 0xC */
    s32 count; /* 0x10 */
    s16 wait;  /* 0x14 */
    s16 flags; /* 0x16 */
    char *text; /* 0x18 */
    Ent ent[27]; /* 0x1C */
    u8 unk160[0x144]; /* 0x160 */
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B02E78_lobby_task[];
extern u16 D_09B05C80_lobby_task;

extern int memset(void *, s32, s32);
extern void func_09A659E8_lobby_task(Menu *, Ent *, u16);
extern void func_09A65A48_lobby_task(Menu *, Ent *, u16);
extern void func_09A65A78_lobby_task(Menu *, Ent *, u16);
extern u8 func_09C19080(s32, u16);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

static inline u8 isOpen(char *p) {
    return (*(s32 *)(p + 0x6ADF8) & 0x800) != 0;
}

void func_09A64840_lobby_task(Menu *arg0) {
    Unk089CC438_6A238 *rec;
    Ent *e;
    u16 id;
    s32 n;

    e = arg0->ent;
    rec = &D_089CC438->unk4A0.unk69D98;
    memset(arg0->unk160, 0, 0x144);
    if (arg0->kind == 0) {
        for (n = 0; (id = D_09B02E78_lobby_task[n]) != 0xFFFF; n++) {
            switch (id) {
            case 2:
                switch (rec->unk0) {
                case 0:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 3:
                switch (rec->unk0) {
                case 0:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 1:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 5:
                switch (rec->unk1) {
                case 0:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 6:
                switch (rec->unk1) {
                case 0:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 1:
                    if (func_09C19080((s32)D_09CFB798, 0x4) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 7:
                if ((rec->unk6 & 1) == 0) {
                    if (rec->unk1 >= 2 && (func_09C19580(D_09CFB798, 0x65) == 1 || func_09C19080((s32)D_09CFB798, 0x7) == 1)) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                } else {
                    func_09A65A78_lobby_task(arg0, e, id);
                }
                break;
            case 9:
                switch (rec->unk2) {
                case 0:
                    if (func_09C19080((s32)D_09CFB798, 0x4) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 10:
                switch (rec->unk2) {
                case 0:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 1:
                    if (func_09C19580(D_09CFB798, 0x14) == 1 || func_09C19080((s32)D_09CFB798, 0x7) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 11:
                switch (rec->unk2) {
                case 0:
                case 1:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 2:
                    if (func_09C19580(D_09CFB798, 0x26) == 1 || func_09C19580(D_09CFB798, 0x67) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 12:
                switch (rec->unk2) {
                case 0:
                case 1:
                case 2:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 3:
                    if (func_09C19580(D_09CFB798, 0x78) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 13:
                if ((rec->unk6 & 2) == 0) {
                    if (func_09C19080((s32)D_09CFB798, 0x4) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                } else {
                    func_09A65A78_lobby_task(arg0, e, id);
                }
                break;
            case 15:
                switch (rec->unk3) {
                case 0:
                    if (func_09C19080((s32)D_09CFB798, 0x2) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 16:
                switch (rec->unk3) {
                case 0:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 1:
                    if (func_09C19580(D_09CFB798, 0x14) == 1 || func_09C19080((s32)D_09CFB798, 0x7) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 17:
                switch (rec->unk3) {
                case 0:
                case 1:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 2:
                    if (func_09C19580(D_09CFB798, 0x26) == 1 || func_09C19580(D_09CFB798, 0x67) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 18:
                switch (rec->unk3) {
                case 0:
                case 1:
                case 2:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 3:
                    if (func_09C19580(D_09CFB798, 0x78) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 19:
                if ((rec->unk6 & 4) == 0) {
                    if (func_09C19080((s32)D_09CFB798, 0x5) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                } else {
                    func_09A65A78_lobby_task(arg0, e, id);
                }
                break;
            case 20:
                switch (rec->unk4) {
                case 0:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 21:
                switch (rec->unk4) {
                case 0:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 1:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 22:
                switch (rec->unk4) {
                case 0:
                case 1:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 2:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 23:
                switch (rec->unk5) {
                case 0:
                    if (func_09C19080((s32)D_09CFB798, 0x4) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 24:
                switch (rec->unk5) {
                case 0:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 1:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 25:
                switch (rec->unk5) {
                case 0:
                case 1:
                    func_09A65A48_lobby_task(arg0, e, id);
                    break;
                case 2:
                    func_09A659E8_lobby_task(arg0, e, id);
                    break;
                default:
                    func_09A65A78_lobby_task(arg0, e, id);
                    break;
                }
                break;
            case 26:
                if ((rec->unk6 & 8) == 0) {
                    if (func_09C19080((s32)D_09CFB798, 0x3) == 1 || isOpen((char *)D_089CC438) == 1) {
                        func_09A659E8_lobby_task(arg0, e, id);
                    } else {
                        func_09A65A48_lobby_task(arg0, e, id);
                    }
                } else {
                    func_09A65A78_lobby_task(arg0, e, id);
                }
                break;
            }
            e++;
        }
        arg0->count = n;
        arg0->text = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C80_lobby_task);
    } else {
        s32 i;

        for (i = 0; i < 8; i++) {
            e[i].state = 2;
        }
        arg0->count = 8;
        arg0->text = 0;
    }
    arg0->pages = (arg0->count + 7) / 8;
}
