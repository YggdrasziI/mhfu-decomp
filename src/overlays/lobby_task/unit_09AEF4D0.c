/* unit_09AEF4D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF4D0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09AEF610_lobby_task(Unk09B22D70_D80C *);
extern void func_09AEF670_lobby_task(Unk09B22D70_D80C *, void *);
extern void func_09AEF6A0_lobby_task(Unk09B22D70_D80C *, char *);
extern s32 func_09AEF798_lobby_task(Unk09B22D70_D80C *);

/* Dialogue state machine, step at +1. */
void func_09AEF4D0_lobby_task(Unk09B22D70_D80C *arg0) {
    Unk088CE05C *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    char *w = *(char **)((char *)pl + 0x2F4);

    switch (*(s8 *)&arg0->unk1) {
    case 0:
        func_09A95C08_lobby_task(D_09B22D70_lobby_task, (UnkObj_A *)w);
        func_09AEF670_lobby_task(arg0, w);
        *(s8 *)&arg0->unk1 += 1;
        break;
    case 1:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            *(s8 *)&arg0->unk1 += 1;
            arg0->unk2 = 0;
        }
        break;
    case 2:
        switch (func_09AEF798_lobby_task(arg0)) {
        case 0:
        case 3:
            func_09AEF6A0_lobby_task(arg0, w);
            *(s8 *)&arg0->unk1 += 1;
            break;
        }
        break;
    case 3:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            *(s8 *)&arg0->unk1 += 1;
        }
        break;
    case 4:
        func_09AEF610_lobby_task(arg0);
        break;
    }
}
