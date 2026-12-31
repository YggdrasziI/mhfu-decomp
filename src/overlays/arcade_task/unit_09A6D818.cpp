/* unit_09A6D818: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D818_arcade_task.
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A0B544 *D_09A0B544;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D94 *D_08A62D94;
extern u16 D_089B7E94[];

extern s32 sceWlanGetSwitchState(void);
extern void *memset(void *, int, unsigned int);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08886870(Unk08A62D94 *, s32, s32, s32);
extern void func_09A6D7A8_arcade_task(void);
}

static inline void set_state(Unk089BAD98 *p) {
    PMF pm = (PMF)&Unk089BAD98::func_09A6DA80_arcade_task;

    if (pm) {
        p->unk4 = pm;
    }
}

/* Opens a message window when the WLAN flag or bit 0x8000 is set; returns 1 when it did. */
s32 Unk089BAD98::func_09A6D818_arcade_task() {
    s32 vol;
    s32 *st;
    s32 id;

    func_09A6D7A8_arcade_task();
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
        if (D_09A1FDDC->unkD != 0 || sceWlanGetSwitchState() != 1) {
            D_09A0B544->unk1AFC = 1;
        }
        if (D_09A0B544->unk1AFC != 0 || (s32)((D_09A0B544->unk12C4 & 0x8000) != 0) != 0) {
            st = (s32 *)&D_09A0B544->unk12C4;
            if ((s32)((*st & 0x8000) != 0) != 0) {
                *st &= ~0x8000;
                id = 0x4C;
            } else {
                if (sceWlanGetSwitchState() != 1) {
                    id = 0x4E;
                } else {
                    id = 0x4F;
                }
            }
            func_09C2B730(D_09CFBC28_game_sub, 0x82, func_09A6E348_arcade_task(D_089B7E94[(u16)id]), 0x12);
            func_09C2B9A8(D_09CFBC28_game_sub, 0);
            func_09C2B278(D_09CFBC28_game_sub);
            func_0884D754(D_089CC01C, 1, 0, 0);
            vol = D_089CC438->unk6ADDA * 100 / 7;
            func_08886870(D_08A62D94, 0, 1, vol);
            func_08886870(D_08A62D94, 1, 1, vol);
            memset(D_09A0B544->unk12C8, 0, 8);
            this->unk8D = 0;
            set_state(this);
            func_09A6C3B0_arcade_task();
            func_09A6D600_arcade_task();
            return 1;
        }
    }
    return 0;
}
