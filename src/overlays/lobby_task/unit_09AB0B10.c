/* unit_09AB0B10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0B10_lobby_task.
 */
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern void func_088D64E0(Unk088CE05C *, s32);
extern s32 func_08838AB4(Unk089CBBEC *, u8, u8);
extern void func_09AAEEA8_lobby_task(Unk088CE05C *, s32, s32);
extern s32 func_09AB19A8_lobby_task(Unk088CE05C *, u8);

void func_09AB0B10_lobby_task(Unk088CE05C *o, Unk088B099C_0 *m) {
    if (m->unkC.unk0_9.unkB == 0) {
        if (o->unk298 == 6) {
            func_09AAEEA8_lobby_task(o, 0, 0);
        } else if (o->unk298 == 0) {
            if (o->unk299 != m->unkC.unk0_9.unkC) {
                if (func_09AB19A8_lobby_task(o, o->unk299) != 0 && func_09AB19A8_lobby_task(o, m->unkC.unk0_9.unkC) == 0) {
                    func_09AAEEA8_lobby_task(o, 0, 0);
                } else if (func_09AB19A8_lobby_task(o, m->unkC.unk0_9.unkC) != 0) {
                    func_09AAEEA8_lobby_task(o, 0, m->unkC.unk0_9.unkC);
                }
            }
        }
    } else if (m->unkC.unk0_9.unkB == 6) {
        if (o->unk299 != m->unkC.unk0_9.unkC) {
            func_09AAEEA8_lobby_task(o, 6, m->unkC.unk0_9.unkC);
        }
    }
    if (func_08838AB4(D_089CBBEC, m->unkC.unk0_9.unkB, m->unkC.unk0_9.unkC) != 0) {
        o->unk320 = m->unkC.unk0_9.unk8;
    }
    o->unk650 = m->unkC.unk0_9.unk0;
    o->unk658 = m->unkC.unk0_9.unk4;
    func_088D64E0(o, 20);
}
