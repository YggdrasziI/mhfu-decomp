/* unit_09C1FBD0: 0x09C1FBD0-0x09C1FDF0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1FBD0_game_sub.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_task.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* unit_09C1FBD0: 0x09C1FBD0-0x09C1FDEC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1FBD0_game_sub.
 */

/* func_09C1FBD0_game_sub: step machine on the byte at +0x151. C++ for the
 * virtual call through D_09A4F060 and the pointer to member at +0x308
 * (cleared from __ptmf_null).
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_09C27418_game_sub(Unk09CFBBC8 *);
extern void func_09ADC3C8(Unk09B23A98 *);
extern void func_09C2C0F8_game_sub(Unk09D19760 *);
extern void func_088C349C(Unk09A4F060 *);
extern void func_09ADC250(Unk09B23A98 *);
extern void func_09C9A010_game_sub(UnkObj_A *);
extern void func_09C57BA0_game_sub(UnkObj_A *, s32);
extern void func_09C1AEC0_game_sub(Unk09CFB898 *);
extern void func_09ADBB50(Unk09B23A98 *, u16);
}

static inline u8 busy(void) { s32 x = D_089CC01C->unk1C; if (x == 0 || x == 3) return 0; return 1; }

void Unk09CFBBC8::func_09C1FBD0_game_sub() {
    Unk088CE05C *p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    switch (this->unk151) {
    case 0:
        if (func_09C27418_game_sub(this) != 0) {
            func_0884D790(D_089CC01C, 8, 1);
            this->unk151 = 1;
        } else {
            this->unk151 = 4;
        }
        break;
    case 1:
        if (busy() == 0) {
            func_09ADC3C8(D_09B23A98_lobby_task);
            this->unk151 = 2;
        }
        break;
    case 2:
        func_09C2C0F8_game_sub(D_09D19760_game_sub);
        func_088C349C(D_09A4F060);
        func_09ADC250(D_09B23A98_lobby_task);
        this->unk151 = 3;
        break;
    case 3:
        func_09C9A010_game_sub(p);
        func_09C57BA0_game_sub(p, 1);
        D_09A4F060->unk0->vfunc_24();
        func_09C1AEC0_game_sub(D_09CFB898_game_sub);
        func_09ADBB50(D_09B23A98_lobby_task, D_089CC438->unk6AF0E);
        func_0884D790(D_089CC01C, 8, 0);
        this->unk151 = 4;
        break;
    case 4:
        if (busy() == 0) {
            D_09B22D70_lobby_task->unk8 = 0;
            *(s32 *)D_09B22D70_lobby_task = 0;
            this->unk308 = 0;
        }
        D_089CBBEC->unk1190 = 0;
        break;
    }
}
