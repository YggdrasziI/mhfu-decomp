/* unit_09AA15E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA15E8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D66F4(UnkObj_A *);
extern void func_088D897C(UnkObj_A *);
extern void func_088DAAA0(UnkObj_A *);
extern u8 func_088DAB94(UnkObj_A *, s16);
extern void func_088D5B54(UnkObj_A *);
extern void func_088CF210(Unk088CE05C *, u8);

/* Refreshes the player object after an equipment change (hypothesis). */
void func_09AA15E8_lobby_task(Unk09B23698 *arg0) {
    UnkObj_A *p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    func_088D66F4((UnkObj_A *)p);
    func_088D897C((UnkObj_A *)p);
    func_088DAAA0((UnkObj_A *)(char *)p);
    p->unk5F2 = func_088DAB94((UnkObj_A *)(char *)p, p->unk60C);
    func_088D5B54((UnkObj_A *)(char *)p);
    func_088CF210((Unk088CE05C *)(char *)p, p->unk612);
}
