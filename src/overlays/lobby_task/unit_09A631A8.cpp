/* unit_09A631A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A631A8_lobby_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct C {
    void func_09A62F68_lobby_task();
    void func_09A63548_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern s32 D_08A62C74;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 D_09B02D38_lobby_task[];

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A78F30_lobby_task(Unk09A0FDC4 *, s8);
extern char *func_09A7B7D0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B7F0_lobby_task(Unk09B22D70 *, s32, s32);

static inline s32 is_on(char *r) {
    return (*(u8 *)(r + 2) & 1) != 0;
}

static inline void toggle(Unk09A44C5C *arg0, s32 on) {
    func_09A7B7F0_lobby_task(D_09B22D70_lobby_task, D_09B02D38_lobby_task[*(s8 *)arg0], on);
}

void func_09A631A8_lobby_task(Unk09A44C5C *arg0) {
    if (D_08A62C74 & 0x10) {
        s8 *cur = (s8 *)((char *)D_089CC438 + 0x6AF0A);

        if (*cur == 0) {
            *cur = D_09A0B544->unkEE0 / 2 - 1;
        } else if (*cur == D_09A0B544->unkEE0 / 2) {
            *cur = D_09A0B544->unkEE0 - 1;
        } else {
            *cur -= 1;
        }
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    } else if (D_08A62C74 & 0x40) {
        s32 n = D_09A0B544->unkEE0;
        s8 *cur = (s8 *)((char *)D_089CC438 + 0x6AF0A);
        s32 c = *cur;

        if (c == n / 2 - 1) {
            *cur = 0;
        } else if (c == n - 1) {
            *cur = n / 2;
        } else {
            *cur += 1;
        }
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    } else if (D_08A62C74 & 0xA0) {
        /* volatile keeps the load of D_09A0B544 first */
        s32 n = *(volatile s8 *)&D_09A0B544->unkEE0;
        s8 *cur = (s8 *)((char *)D_089CC438 + 0x6AF0A);

        if (*cur < n / 2) {
            *cur += (s8)(n / 2);
        } else {
            *cur -= (s8)(n / 2);
        }
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    } else if (D_08A62C6C & 0x4000) {
        s32 flag = is_on(func_09A7B7D0_lobby_task(D_09B22D70_lobby_task, D_09B02D38_lobby_task[*(s8 *)&arg0->unk0.unk0]));

        toggle(arg0, flag);
        D_09A0FDC4->unk75 = 1;
        {
            PMF pm = &C::func_09A63548_lobby_task;

            if (pm) {
                *(PMF *)&arg0->unk0.unk4[0] = pm;
            }
        }
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
    } else if (D_08A62C6C & 0x2000) {
        {
            PMF pm = &C::func_09A62F68_lobby_task;

            if (pm) {
                *(PMF *)&arg0->unk0.unk4[0] = pm;
            }
        }
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
    }
    func_09A78F30_lobby_task(D_09A0FDC4, D_089CC438->unk6AF0A);
}

}
