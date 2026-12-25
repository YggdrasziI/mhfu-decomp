/* unit_09AFA0B8: 0x09AFA0B8-0x09AFAAB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFA0B8_game_task.
 * Owns the jump table jtbl_09C0D840_game_task (10 words).
 */
#include "unk_objects.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09AFA0B8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct Ent {
    u16 id;
    u16 alt;
    u16 rare;
} Ent;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1D2;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A44C5C *D_09A44C5C;
extern u8 D_089B5440[][6];
extern char D_09C12330_game_task[];
extern char D_09C12430_game_task[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_09A63198_game_task(Unk09A44C5C *, u16);
extern int strcpy(char *, char *);
extern char *strchr(char *, s32);
extern int strcat(char *, char *);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern u8 func_09A702C8_game_task(Unk09A652A0 *);
extern Ent *func_09AFBF28_game_task(char *);
extern s32 func_088568AC(Unk089CC438 *, u16);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s16 func_088569F8(Unk089CC438 *, u16);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s32);
extern s32 func_09AFC028_game_task(char *);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern s32 func_08866284(UnkObj_A *);
extern void func_08858F1C(Unk089CC438 *, u16);
extern void func_09AF9E78_game_task(char *, s32);
extern void func_09AF9F38_game_task(char *);

s32 func_09AFA0B8_game_task(char *self) {
    char *obj;
    u8 *row;
    u8 *sub;
    s16 n;
    char *name;
    char *p;
    Ent *e;
    u8 r;

    sub = (u8 *)self + 0x7A0;
    obj = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    row = D_089B5440[*(u16 *)(self + 0x470)];
    if (*(u8 *)(obj + 0x552) != 0) {
        obj[0x552] = 5;
    } else {
        return 0;
    }
    if (*(u16 *)(self + 0x472) < 1000) {
        *(u16 *)(self + 0x472) = *(u16 *)(self + 0x472) + 1;
    } else {
        *(u16 *)(self + 0x472) = 1000;
    }
    if (func_0884FA5C(D_089CC438, 1)) {
        ((char *)D_089CBBEC)[0x5F0] = 0;
        obj[0x552] = 0;
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        sub[0x26] = 0;
        return 0;
    }
    name = func_09A63198_game_task(D_09A44C5C, *(u16 *)(row + 4));
    strcpy(D_09C12330_game_task, name);
    p = strchr(D_09C12330_game_task, '#');
    if (p != 0) {
        *p = 0;
        strcpy(D_09C12430_game_task, D_09C12330_game_task);
        strcat(D_09C12430_game_task, func_08851528(D_089CC438, *(u16 *)(self + 0x7D2)));
        strcat(D_09C12430_game_task, p + 1);
        name = D_09C12430_game_task;
    }
    if (func_0883095C(D_089CBBEC, name, *(u16 *)(self + 0x472), row[3], sub[0x27]) == 0) {
        if (*(s16 *)(sub + 0x28) != 0) {
            *(s16 *)(sub + 0x28) = *(s16 *)(sub + 0x28) - 1;
        }
        if (func_09A702C8_game_task((Unk09A652A0 *)obj) == 1 && *(s16 *)(sub + 0x28) == 0) {
            switch (row[0]) {
            case 0:
                obj[0x552] = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            case 3:
                e = func_09AFBF28_game_task(self);
                r = 0;
                while (e->id != 0xFFFF) {
                    if (func_088568AC(D_089CC438, e->id) > 0) {
                        *(u16 *)(self + 0x7D2) = e->id;
                        if (func_088D6A54((UnkObj_A *)obj, 3)) {
                            *(u16 *)(self + 0x7D0) = e->rare;
                        } else if (func_088900C4(D_08A631A0, 1) % 100 >= 20) {
                            *(u16 *)(self + 0x7D0) = e->alt;
                        } else {
                            *(u16 *)(self + 0x7D0) = e->rare;
                        }
                        if (func_088569F8(D_089CC438, *(u16 *)(self + 0x7D0)) > 0) {
                            r = 2;
                            break;
                        }
                    }
                    e++;
                }
                switch (r) {
                case 0:
                    func_09AF9F38_game_task(self);
                    break;
                case 2:
                    func_09AF9E78_game_task(self, 10);
                    break;
                }
                break;
            case 6:
                func_09AF9F38_game_task(self);
                break;
            case 7:
                obj[0x552] = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                func_088D72A4((UnkObj_A *)obj, *(u16 *)(self + 0x7D0), 1, 0);
                func_08830728(D_089CBBEC, 1, 0xD, *(s16 *)(self + 0x7D0));
                break;
            case 4:
                if (func_09AFC028_game_task(self) != 0) {
                    break;
                }
                if (sub[0x27] == 0) {
                    func_09AC8630_game_task((UnkObj_A *)self, 0, 9);
                    func_08883988(D_08A62D8C, *(u8 *)(self + 0x5F6), 0x21, D_089AA1D2, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                    switch (*(u16 *)(self + 0x470)) {
                    case 6:
                        n = -1;
                        func_09AF9E78_game_task(self, 7);
                        break;
                    case 10:
                        n = -1;
                        func_09AF9E78_game_task(self, 11);
                        break;
                    case 14:
                        n = -20;
                        func_09AF9E78_game_task(self, 15);
                        break;
                    case 16:
                        n = -30;
                        func_09AF9E78_game_task(self, 15);
                        break;
                    case 17:
                        n = -20;
                        func_09AF9E78_game_task(self, 15);
                        break;
                    case 18:
                        n = -10;
                        func_09AF9E78_game_task(self, 15);
                        break;
                    }
                    func_088D72A4((UnkObj_A *)obj, *(u16 *)(self + 0x7D2), n, 0);
                    func_088D72A4((UnkObj_A *)obj, *(u16 *)(self + 0x7D0), 1, 0);
                    func_08858F1C(D_089CC438, *(u16 *)(self + 0x7D0));
                    if (n != -99) {
                        func_08830728(D_089CBBEC, 1, 0x10, *(s16 *)(self + 0x7D2));
                    } else {
                        func_08830728(D_089CBBEC, 1, 0x11, *(s16 *)(self + 0x7D2));
                    }
                    func_08830728(D_089CBBEC, 1, 0xD, *(s16 *)(self + 0x7D0));
                } else {
                    func_08883988(D_08A62D8C, *(u8 *)(self + 0x5F6), 0x20, D_089AA1D2, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                    func_09AF9E78_game_task(self, 8);
                }
                break;
            case 5:
                if (func_09AFC028_game_task(self) != 0) {
                    break;
                }
                if (sub[0x27] == 0) {
                    func_08883988(D_08A62D8C, *(u8 *)(self + 0x5F6), 0x21, D_089AA1D2, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                    func_09AF9F38_game_task(self);
                } else {
                    func_08883988(D_08A62D8C, *(u8 *)(self + 0x5F6), 0x20, D_089AA1D2, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                    obj[0x552] = 0;
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                if (func_09AFC028_game_task(self) != 0) {
                    break;
                }
                if (sub[0x27] == 0) {
                    func_08883988(D_08A62D8C, *(u8 *)(self + 0x5F6), 0x21, D_089AA1D2, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                    if (row[1] != 0xFF) {
                        func_09AC8630_game_task((UnkObj_A *)self, 0, 9);
                        func_09AF9E78_game_task(self, row[1]);
                    } else {
                        obj[0x552] = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    }
                } else {
                    func_08883988(D_08A62D8C, *(u8 *)(self + 0x5F6), 0x20, D_089AA1D2, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                    if (row[2] != 0xFF) {
                        func_09AF9E78_game_task(self, row[2]);
                    } else {
                        obj[0x552] = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    }
                }
                break;
            case 2:
                if (row[1] != 0xFF) {
                    func_09AF9E78_game_task(self, row[1]);
                } else {
                    obj[0x552] = 0;
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 8:
                func_09AF9E78_game_task(self, (u16)(func_088900C4(D_08A631A0, 1) % 20 + 16));
                break;
            case 9:
                func_09AF9E78_game_task(self, (u16)(func_088900C4(D_08A631A0, 1) % 22 + 36));
                break;
            }
        } else {
            switch (row[0]) {
            case 1:
            case 4:
            case 5:
                if (*(s32 *)(obj + 0x484) & 0x80) {
                    if (sub[0x27] != 0) {
                        sub[0x27] = 0;
                        func_08883988(D_08A62D8C, 0, 0x16, 0, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                    }
                }
                if ((*(s32 *)(obj + 0x484) & 0x20) && sub[0x27] == 0) {
                    sub[0x27] = 1;
                    func_08883988(D_08A62D8C, 0, 0x16, 0, func_08866284((UnkObj_A *)self), 0, 0, 0, 0);
                }
                break;
            }
        }
    } else {
        if (func_09A702C8_game_task((Unk09A652A0 *)obj) == 1 && *(u16 *)(self + 0x472) > 10) {
            *(s16 *)(self + 0x472) = 1000;
        }
    }
    sub[0x26] = 0;
    return 0;
}
