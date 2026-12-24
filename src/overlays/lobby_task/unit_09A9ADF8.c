/* unit_09A9ADF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9ADF8_lobby_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct {
    s32 step;         /* 0x00 */
    s32 event;        /* 0x04 */
    char unk8[0x34];
    s16 message;      /* 0x3C */
} Talk;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A9EDC8_lobby_task(Talk *, s32, s32);
extern void func_09A9ED58_lobby_task(Talk *, s32, s32);

void func_09A9ADF8_lobby_task(Talk *p, s32 a1, s32 a2) {
    if (func_0884FB38(D_089CC438, 0x2B) == 0) {
        func_09A9EDC8_lobby_task(p, 0x2B, a2);
        func_09A9ED58_lobby_task(p, a1, a2);
        p->message = 0;
    } else if (p->step == 0x24) {
        switch (p->event) {
        case 0x1F:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->message = 0xA;
            break;
        case 0x20:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->message = 0xE;
            break;
        case 0x21:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->message = 0x11;
            break;
        default:
            p->message = 0;
            break;
        }
    } else {
        switch (D_089CC438->unk4A0.unk401D) {
        case 0:
            p->message = 9;
            break;
        case 1:
        case 2:
        default:
            p->message = 6;
            break;
        case 3:
        case 4:
            p->message = 7;
            break;
        }
    }
}
