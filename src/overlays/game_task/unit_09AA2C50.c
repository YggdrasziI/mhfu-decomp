/* unit_09AA2C50: 0x09AA2C50-0x09AA2F78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA2C50_game_task.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AA2C50_game_task */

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
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_088862A8(Unk08A62D90 *, s32);
extern void func_08885E3C(Unk08A62D90 *, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09AA2C50_game_task(Unk09A652A0 *arg0, s32 arg1) {
    List *m;
    Entry *p;
    s32 i;
    s32 sum;
    s32 id;
    u8 flag;

    arg0->unk2BA = 2;
    arg0->unk35E = 5;
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 += 1;
        if (arg0->unk324 != 1) {
            func_088D5C74((UnkObj_A *)arg0, 1, 6, 0);
        }
        if (arg1 == 0) {
            arg0->unk614 |= 2;
        } else {
            if ((s32)((arg0->unk111C & 0x40) != 0) == 1) {
                arg0->unk111C &= ~0x40;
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
            arg0->unk1D6 = 0;
        }
        *(u8 *)((char *)arg0 + 0x55E) = 0;
        if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 1) {
            func_08883988(D_08A62D8C, 0, 0x23, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
    default:
        if (arg1 == 0) {
            flag = (arg0->unk614 & 2) != 0;
        } else {
            flag = (arg0->unk614 & 0x200) != 0;
            if (arg0->unk1E6 == D_089CC438->unk28) {
                if (arg0->unk1D6 == 0) {
                    arg0->unk1D6 = 1;
                    if ((s32)((arg0->unk111C & 0x80) != 0) == 1) {
                        arg0->unk111C &= ~0x80;
                        func_088862A8(D_08A62D90, 4);
                        func_08885E3C(D_08A62D90, 0x18F8);
                    }
                }
            } else {
                arg0->unk1D5 += 1;
                break;
            }
        }
        if (flag == 0 || func_0884FA5C(D_089CC438, 1) == 1) {
            arg0->unk35E = 0;
            func_09A677F8_game_task((UnkObj_A *)arg0, 0, 6, 0);
        }
        break;
    case 2:
        break;
    }
}
