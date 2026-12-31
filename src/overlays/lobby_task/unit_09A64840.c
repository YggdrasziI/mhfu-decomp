/* unit_09A64840: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64840_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_types_lobby_task.h"

/* Fills the list of the menu from the progress counters of the save. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B02E78_lobby_task[];
extern u16 D_09B05C80_lobby_task;

extern int memset(void *, s32, s32);
extern void func_09A659E8_lobby_task(Unk09B22D70_DAE0 *, Unk09A65A78_1 *, u16);
extern void func_09A65A48_lobby_task(Unk09B22D70_DAE0 *, Unk09A65A78_1 *, u16);
extern void func_09A65A78_lobby_task(Unk09B22D70_DAE0 *, Unk09A65A78_1 *, u16);
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

static inline u8 isOpen(Unk089CC438 *p) {
    return (p->unk6ADF8 & 0x800) != 0;
}

void func_09A64840_lobby_task(Unk09B22D70_DAE0 *arg0) {
    Unk089CC438_6A238 *rec;
    Unk09A65A78_1 *e;
    u16 id;
    s32 n;

    e = (Unk09A65A78_1 *)&arg0->unk1C;
    rec = &D_089CC438->unk4A0.unk69D98;
    memset((u8 *)&arg0->unk160, 0, 0x144);
    if (arg0->unk3 == 0) {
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
                    if (func_09C19080(D_09CFB798_game_sub, 0x4) == 1) {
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
                    if (rec->unk1 >= 2 && (func_09C19580(D_09CFB798_game_sub, 0x65) == 1 || func_09C19080(D_09CFB798_game_sub, 0x7) == 1)) {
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
                    if (func_09C19080(D_09CFB798_game_sub, 0x4) == 1) {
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
                    if (func_09C19580(D_09CFB798_game_sub, 0x14) == 1 || func_09C19080(D_09CFB798_game_sub, 0x7) == 1) {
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
                    if (func_09C19580(D_09CFB798_game_sub, 0x26) == 1 || func_09C19580(D_09CFB798_game_sub, 0x67) == 1) {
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
                    if (func_09C19580(D_09CFB798_game_sub, 0x78) == 1) {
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
                    if (func_09C19080(D_09CFB798_game_sub, 0x4) == 1) {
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
                    if (func_09C19080(D_09CFB798_game_sub, 0x2) == 1) {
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
                    if (func_09C19580(D_09CFB798_game_sub, 0x14) == 1 || func_09C19080(D_09CFB798_game_sub, 0x7) == 1) {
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
                    if (func_09C19580(D_09CFB798_game_sub, 0x26) == 1 || func_09C19580(D_09CFB798_game_sub, 0x67) == 1) {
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
                    if (func_09C19580(D_09CFB798_game_sub, 0x78) == 1) {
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
                    if (func_09C19080(D_09CFB798_game_sub, 0x5) == 1) {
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
                    if (func_09C19080(D_09CFB798_game_sub, 0x4) == 1) {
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
                    if (func_09C19080(D_09CFB798_game_sub, 0x3) == 1 || isOpen(D_089CC438) == 1) {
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
        arg0->unk10 = n;
        *(char **)&arg0->unk18 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C80_lobby_task);
    } else {
        s32 i;

        for (i = 0; i < 8; i++) {
            e[i].unk4 = 2;
        }
        arg0->unk10 = 8;
        *(char **)&arg0->unk18 = 0;
    }
    arg0->unkA = (arg0->unk10 + 7) / 8;
}
