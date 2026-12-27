/* unit_09AABAC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AABAC0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08865ADC(Unk089BAF3C *, s32, s32, s32);
extern void func_088D5C74(Unk089BAF3C *, s32, s32, s32);
extern void func_09A7B870_lobby_task(Unk09B22D70 *);
extern void func_09AAEEA8_lobby_task(Unk089BAF3C *, s32, s32);
extern void func_09AAF628_lobby_task(Unk089BAF3C *, s32);
extern void func_09AAF7A0_lobby_task(Unk089BAF3C *);
extern s32 func_09AB13C0_lobby_task(Unk089BAF3C *);

void func_09AABAC0_lobby_task(Unk089BAF3C *p) {
    s32 r;

    if (D_089CC438->unk28 != p->unk1E6) {
        func_09AAEEA8_lobby_task(p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_08865ADC(p, 0, 0, 0);
        p->unk3F4 = 0;
        func_088D5C74(p, 0x1AB, 0, 0);
        p->unk414 = 0x3C;
        break;
    case 1:
        break;
    }
    func_09AAF628_lobby_task(p, 3);
    if (*(s32 *)D_09B22D70_lobby_task != 0x1F) {
        p->unk111C = 0;
        r = func_09AB13C0_lobby_task(p);
        if (r == 1) {
            func_09AAF7A0_lobby_task(p);
        } else if (r == 2) {
            func_09A7B870_lobby_task(D_09B22D70_lobby_task);
        }
    }
}
