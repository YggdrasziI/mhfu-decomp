/* unit_09A66100: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66100_edit_task.
 * Same code as func_09A5F8B0_cont_task (src/overlays/cont_task/unit_09A5F8B0.c) with other symbols.
 */
#include "unk_task.h"
#include "unk_demo.h"
#include "unk_game.h"

/* func_09A66100_edit_task: state machine step (state at +0x1C), same shape as
 * func_09A5F380_movie_task. */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk09C1C0C8 *D_09C1C0C8_demo_sub;
extern s32 D_09BD2118_edit_task;
extern s32 sceKernelSetEventFlag(s32, u32);
extern void func_09C1A248(Unk09C1C0C8 *, s32);
extern void func_09C1A2D0(Unk09C1C0C8 *);
extern void func_09C1A308(Unk09C1C0C8 *, s32);
extern void func_09C1A358(Unk09C1C0C8 *);
}

void Unk089BAA80::func_09A66100_edit_task() {
    s32 state = this->unk1C;
    s32 n;

    switch (state) {
    case 0:
        func_09C1A248(D_09C1C0C8_demo_sub, D_089CC438->unk6ADDA);
        if (D_089CC438->unk4A0.unk13 == 0) {
            func_09C1A308(D_09C1C0C8_demo_sub, 0x30);
        } else {
            func_09C1A308(D_09C1C0C8_demo_sub, 0x31);
        }
        this->unk1C = this->unk1C + 1;
        break;
    case 1:
        if (*(u8 *)D_09C1C0C8_demo_sub == 0) {
            func_09C1A358(D_09C1C0C8_demo_sub);
            this->unk11 = 1;
            this->unk18 = 10;
            return;
        } else if (D_08A62C6C & 1) {
            this->unk1C = state + 1;
            D_09BD2118_edit_task = 0x10;
        }
        break;
    case 2:
        n = D_09BD2118_edit_task - 1;
        D_09BD2118_edit_task = n;
        if (n < 0) {
            this->unk1C = state + 1;
            if (*(u8 *)D_09C1C0C8_demo_sub != 0) {
                sceKernelSetEventFlag(D_09C1C0C8_demo_sub->unk830, 8);
            }
        } else {
            Unk09C1C0C8 *p = D_09C1C0C8_demo_sub;

            p->unk984 = (u32)(p->unk988 * n) >> 4;
            p->unk98C = n;
        }
        /* fall through */
    case 3:
        if (*(u8 *)D_09C1C0C8_demo_sub == 0) {
            func_09C1A358(D_09C1C0C8_demo_sub);
            this->unk11 = 1;
            this->unk18 = 10;
            return;
        }
        break;
    }
    func_09C1A2D0(D_09C1C0C8_demo_sub);
}
