/* unit_0886B918: 0x0886B918-0x0886BA50 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    u8 a;
    u8 b;
} Ent;

extern Ent *D_089A800C[];
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AC5B2;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A1DAEC *D_09A1DAEC;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088AB514(Unk09A1DAEC *, u8, Unk088AB514_2 *);

void func_0886B918(Unk08A62C7C *arg0) {
    Ent *e;
    Ent *tbl;
    s8 idx;
    Unk088AB514_2 msg;

    tbl = D_089A800C[arg0->unk131];
    switch (arg0->unk12D) {
    case 1:
        idx = arg0->unk130;
        e = &tbl[idx];
        if (e->a * 1800 < arg0->unk10) {
            break;
        }
        arg0->unk130 = idx + 1;
        if ((func_088900C4(D_08A631A0, 0) & 0x7F) < e->b) {
            arg0->unk12D = 0;
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5B2));
            func_08883988(D_08A62D8C, 1, 0x77, 0, 0, 0, 0, 0, 0);
            msg.unk0 = 0xE;
            msg.unk2 = 0;
            msg.unk4 = 0;
            msg.unk6 = 0;
            func_088AB514(D_09A1DAEC, 6, &msg);
        }
        break;
    case 0:
        break;
    }
}
