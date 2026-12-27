/* unit_09AB0928: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0928_lobby_task.
 */
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern void func_088D64E0(Unk089BAF3C *, s32);
extern s32 func_08838AB4(Unk089CBBEC *, u8, u8);
extern void func_09AAEE70_lobby_task(Unk089BAF3C *, unsigned short, unsigned short, s32);

void func_09AB0928_lobby_task(Unk089BAF3C *o, Unk088B099C_0 *m) {
    s32 kind;
    u16 angle = m->unkC.unk0_9.unk8;

    if (o->unk200.x == 0.0f && o->unk200.y == 0.0f) {
        o->unk1F4 = angle;
        o->unk320 = angle;
    } else {
        o->unk320 = angle;
    }
    o->unk650 = m->unkC.unk0_9.unk0;
    o->unk658 = m->unkC.unk0_9.unk4;
    if (m->unkC.unk0_9.unkD != 0) {
        o->unk10F8 |= 1;
    } else {
        o->unk10F8 &= ~1;
    }
    func_088D64E0(o, 10);
    func_08838AB4(D_089CBBEC, m->unkC.unk0_9.unkB, m->unkC.unk0_9.unkC);
    kind = m->unkC.unk0_9.unkC;
    if (kind == 15 && m->unkC.unk0_9.unkB == 0 && kind != o->unk299) {
        func_09AAEE70_lobby_task(o, 0, 15, 0);
    } else if (o->unk299 != kind || o->unk298 != m->unkC.unk0_9.unkB) {
        func_09AAEE70_lobby_task(o, m->unkC.unk0_9.unkB, (u8)kind, 0);
    }
}
