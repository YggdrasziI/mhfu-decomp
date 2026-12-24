/* unit_09A99370: 0x09A99370-0x09A99828, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A99370_game_task.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x10];
    s32 price;
    u8 pad2[4];
} Item18;

typedef struct {
    u16 id;
    s16 qty;
} Entry;

typedef struct {
    u8 pad[0x10];
    s32 page;
    s32 count;
    Entry e[1];
} List;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern char *D_08A62CB4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Item18 D_0899D198[];

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern s32 func_0887E9AC(s32, s32, s32);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern void func_08848620(Unk089CBBEC *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u8 func_08864348(float, char *, s32);
extern void func_09C6B460(char *, s32);
extern u16 func_09A99FD0_game_task(UnkObj_A *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern s32 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_09A99ED8_game_task(Unk09A652A0 *);
extern void func_088862A8(Unk08A62D90 *, s32);
extern void func_08885E3C(Unk08A62D90 *, s16);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A99370_game_task(Unk09A652A0 *arg0, s32 arg1) {
    List *m;
    Entry *p;
    s32 i;
    s32 sum;
    s32 id;
    u16 r;

    if ((u32)(arg1 - 2) < 3) {
        arg0->unk35E = 5;
    }
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 += 1;
        arg0->unk1D6 = 0;
        if (arg1 == 1) {
            func_088D5C74((UnkObj_A *)arg0, 0x37, 4, 0);
        } else {
            func_088D5C74((UnkObj_A *)arg0, 0x36, 4, 0);
        }
        if (arg1 == 4) {
            arg0->unk614 |= 0x200;
            if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 1) {
                m = (List *)(D_08A62CB4 + 0x10);
                sum = 0;
                p = m->e;
                for (i = 0; i < m->count; i++, p++) {
                    id = p->id;
                    if (id == 0) {
                        break;
                    }
                    sum += p->qty * D_0899D198[id].price;
                }
                func_0884FBA4(D_089CC438, sum);
                m = (List *)(D_08A62CB4 + 0x10);
                sum = 0;
                p = m->e;
                for (i = 0; i < m->count; i++, p++) {
                    id = p->id;
                    if (id == 0) {
                        break;
                    }
                    sum += p->qty * D_0899D198[id].price;
                }
                func_0884FC0C(D_089CC438, func_0887E9AC((s32)D_08A62CB4, sum, 1));
                func_08848620(D_089CBBEC);
            }
        }
        if (arg1 == 2 || arg1 == 4) {
            if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 1) {
                func_08883988(D_08A62D8C, 0, 0x23, 0, 0, 0, 0, 0, 0);
            }
        }
        func_08865CEC((UnkObj_A *)arg0, 0);
        func_09A6F4C0_game_task((UnkObj_A *)arg0, 0, 0, 0);
        if (arg1 == 3) {
            if (func_0884FA5C(D_089CC438, 1) == 0) {
                arg0->unk552 = 0x3C;
            }
        }
        break;
    case 1:
        if (func_08864348((float)(arg1 == 1 ? 4 : 0x72), arg0->unk80, 0) != 0) {
            arg0->unk1D5 += 1;
            arg0->unk1138 = 0;
            if (arg1 != 2 && arg1 != 3 && arg1 != 4) {
                func_09C6B460((char *)arg0, 4);
            }
            if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 1) {
                r = func_09A99FD0_game_task((UnkObj_A *)arg0);
                if (arg1 == 0 && r != 0xFFFF) {
                    func_08830728(D_089CBBEC, 1, 0xC, (s16)r);
                    func_088D72A4((UnkObj_A *)arg0, r, -100, 0);
                }
            }
        } else {
            func_09A99ED8_game_task(arg0);
            if (arg0->unk1E6 == D_089CC438->unk28) {
                if (arg0->unk1D6 == 0) {
                    arg0->unk1D6 = 1;
                    if ((s32)((arg0->unk111C & 0x80) != 0) == 1) {
                        arg0->unk111C &= ~0x80;
                        func_088862A8(D_08A62D90, 4);
                        func_08885E3C(D_08A62D90, 0x18F8);
                    }
                }
            }
        }
        break;
    case 2:
    default:
        if (!(arg0->unkBC & 1)) {
            if (arg1 == 3) {
                func_09A67778_game_task((UnkObj_A *)arg0, 0, 0x4E, 0);
            } else if (arg1 == 4) {
                arg0->unk1D5 += 1;
            } else {
                func_09A677F8_game_task((UnkObj_A *)arg0, 0, 8, 0);
            }
        }
        break;
    case 3:
        if ((s32)((arg0->unk614 & 0x200) != 0) == 0 || func_0884FA5C(D_089CC438, 1) == 1) {
            func_09A677F8_game_task((UnkObj_A *)arg0, 0, 6, 0);
        }
        break;
    }
}
