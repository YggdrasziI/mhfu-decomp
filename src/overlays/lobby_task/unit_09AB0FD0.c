/* unit_09AB0FD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0FD0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 *func_0889C518(Unk09A0B544 *);
extern void func_09AAF870_lobby_task(Unk088CE05C *, Vec *, s32, s32);
extern void func_09AB0CC8_lobby_task(Unk088CE05C *, s32);

static inline s32 cmp6(u8 *a, u8 *b) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (b[i] < a[i]) return -1;
        if (a[i] < b[i]) return 1;
    }
    return 0;
}

void func_09AB0FD0_lobby_task(Unk088CE05C *o, u8 *id, char *m) {
    Vec pos;
    char *p;
    u16 angle;

    if (*(u8 *)(m + 0xD) == 0) {
        if (cmp6(id, func_0889C518(D_09A0B544)) != 0) {
            if (*(s32 *)D_09B22D70_lobby_task == 20) {
                *(s32 *)D_09B22D70_lobby_task = 0;
                D_09B22D70_lobby_task->unk8 = 0;
                D_09B22D70_lobby_task->unk28 = 0;
            }
        }
    } else {
        if (cmp6(id, func_0889C518(D_09A0B544)) != 0) {
            if (*(s32 *)D_09B22D70_lobby_task == 20) {
                p = ((char *)o->unk554);
                if (p != 0) {
                    pos.x = *(f32 *)(p + 4);
                    pos.y = *(f32 *)(p + 8);
                    pos.z = *(f32 *)(p + 0xC);
                    pos.w = 0.0f;
                    angle = *(u16 *)(p + 0x14);
                    *(s32 *)D_09B22D70_lobby_task = 0;
                    D_09B22D70_lobby_task->unk8 = 0;
                    D_09B22D70_lobby_task->unk28 = 0;
                    func_09AAF870_lobby_task(o, &pos, angle, *((s8 *)o->unk554));
                }
            } else {
                func_09AB0CC8_lobby_task(o, *(s8 *)(m + 0xC));
                D_09B22D70_lobby_task->unk28 = 0;
            }
        }
    }
}
