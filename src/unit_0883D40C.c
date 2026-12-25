/* unit_0883D40C: 0x0883D40C-0x0883D4F0 (ULES01213) */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_0883B498(Unk089CBBEC *, s32);
extern void memcpy(void *, void *, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

u8 func_0883D40C(Unk089CBBEC *arg0) {
    char *p;

    p = *(char **)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);
    if (p == 0 || func_0883B498(arg0, *(u16 *)(p + 0x1E6)) == -1) {
        return 0;
    }
    arg0->unk57F = func_0883B498(arg0, *(u16 *)(p + 0x1E6));
    memcpy((char *)arg0 + 0x1172, (char *)&D_09A0B544->unk57C[arg0->unk57F], 8);
    arg0->unk582 = 0;
    func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
    return 1;
}
