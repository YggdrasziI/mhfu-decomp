/* unit_09A7E498: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E498_lobby_task.
 */
#include "unk_shop.h"
#include "unk_models.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk09A4F0C4 *D_09A4F0C4;

extern u16 func_08851EC8(Unk089CC438 *, u8, u16);
extern s32 func_08866F6C(Unk08A62C5C *, u8, s32);
extern void func_088DB5CC(Unk09A4F0C4 *, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7D420_lobby_task(Unk09B23690 *);

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} Sel;

void func_09A7E498_lobby_task(Unk09B23690 *arg0) {
    Sel *sel = (Sel *)((char *)&arg0->unk0[0].unk8[8]);
    s32 id;
    u16 cur;

    func_088DCEBC(D_09A4F0C4, 0);
    switch (arg0->unk420) {
    case 0:
        if (D_08A62C5C->unk803D8[14] == 3) {
            id = D_08A62C5C->unk80408[14];
        } else {
            id = 0xFFFF;
        }
        cur = func_08851EC8(D_089CC438, sel->unk1, sel->unk2) + 0xD50;
        if (cur != (u16)id) {
            func_088DB5CC(D_09A4F0C4, 1);
            ++arg0->unk420;
        } else {
            arg0->unk420 = 2;
            break;
        }
    case 1:
        if ((u8)func_08866F6C(D_08A62C5C, 1, func_08851EC8(D_089CC438, sel->unk1, sel->unk2)) == 1) {
            ++arg0->unk420;
        }
        break;
    case 2:
        func_09A7D420_lobby_task((Unk09B23690 *)arg0);
        break;
    }
}
