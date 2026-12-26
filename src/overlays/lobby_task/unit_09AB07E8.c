/* unit_09AB07E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB07E8_lobby_task.
 * Its jump table: jtbl_09B0F2A0_lobby_task (28 words, cases 0-27).
 */
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x;
    f32 y;
    u16 angle;
    u8 bA;
    u8 bB;
    u8 bC;
    u8 bD;
} Rec;

extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);

void func_09AB07E8_lobby_task(UnkObj_A *o, char *id, s32 force) {
    Rec r;
    u8 group;
    u8 state;

    if (o->unk1E6 != 0) {
        return;
    }
    group = o->unk298;
    r.bB = group;
    state = o->unk299;
    r.bC = state;
    r.angle = *(u16 *)((char *)o + 0x320);
    r.bD = (*(s32 *)((char *)o + 0x10F8) & 1) != 0;
    if (group == 0) {
        switch (state) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 12:
            if (force == 0) {
                return;
            }
        default:
            r.x = o->unk200.x;
            r.y = o->unk200.z;
            break;
        case 15:
            r.x = o->unk650;
            r.y = o->unk658;
            r.bA = D_09B22D70_lobby_task->unk20;
            break;
        case 16:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
            r.x = o->unk200.x;
            r.y = o->unk200.z;
            r.bA = D_09B22D70_lobby_task->unk20;
            break;
        case 17:
            r.x = o->unk200.x;
            r.y = o->unk200.z;
            r.bA = **(u16 **)((char *)o + 0x554);
            break;
        }
    } else {
        r.x = (f32)(s32)o->unk200.x;
        r.y = (f32)(s32)o->unk200.z;
    }
    D_09B22D70_lobby_task->unk2A = 20;
    func_0889D8A8(D_09A0B544, id, 9, (s32 *)&r);
}
