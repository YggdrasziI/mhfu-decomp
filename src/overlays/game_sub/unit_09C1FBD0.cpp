/* unit_09C1FBD0: 0x09C1FBD0-0x09C1FDF0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1FBD0_game_sub.
 */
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

typedef struct V24 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); } V24;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern char *D_089CC01C;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern s32 D_09B23A98;
extern Unk09B22D70 *D_09B22D70;
extern Unk09D19760 *D_09D19760_game_sub;
extern s32 D_09CFB898_game_sub;
extern char *func_088DCEBC(s32, s32);
extern void func_0884D790(char *, s16, s32);
extern s32 func_09C27418_game_sub(char *);
extern void func_09ADC3C8(s32);
extern void func_09C2C0F8_game_sub(Unk09D19760 *);
extern void func_088C349C(Unk09A4F060 *);
extern void func_09ADC250(s32);
extern void func_09C9A010_game_sub(char *);
extern void func_09C57BA0_game_sub(char *, s32);
extern void func_09C1AEC0_game_sub(s32);
extern void func_09ADBB50(s32, u16);

static inline u8 busy(void) { s32 x = *(s32 *)(D_089CC01C + 0x1C); if (x == 0 || x == 3) return 0; return 1; }

void func_09C1FBD0_game_sub(char *arg0) {
    char *p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    switch (*(u8 *)(arg0 + 0x151)) {
    case 0:
        if (func_09C27418_game_sub(arg0) != 0) {
            func_0884D790(D_089CC01C, 8, 1);
            *(u8 *)(arg0 + 0x151) = 1;
        } else {
            *(u8 *)(arg0 + 0x151) = 4;
        }
        break;
    case 1:
        if (busy() == 0) {
            func_09ADC3C8(D_09B23A98);
            *(u8 *)(arg0 + 0x151) = 2;
        }
        break;
    case 2:
        func_09C2C0F8_game_sub(D_09D19760_game_sub);
        func_088C349C(D_09A4F060);
        func_09ADC250(D_09B23A98);
        *(u8 *)(arg0 + 0x151) = 3;
        break;
    case 3:
        func_09C9A010_game_sub(p);
        func_09C57BA0_game_sub(p, 1);
        ((V24 *)D_09A4F060->unk0)->vfunc_24();
        func_09C1AEC0_game_sub(D_09CFB898_game_sub);
        func_09ADBB50(D_09B23A98, D_089CC438->unk6AF0E);
        func_0884D790(D_089CC01C, 8, 0);
        *(u8 *)(arg0 + 0x151) = 4;
        break;
    case 4:
        if (busy() == 0) {
            D_09B22D70->unk8 = 0;
            *(s32 *)D_09B22D70 = 0;
            *(PMF *)(arg0 + 0x308) = 0;
        }
        D_089CBBEC->unk1190 = 0;
        break;
    }
}

}
