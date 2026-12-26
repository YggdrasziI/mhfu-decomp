/* unit_09AB0928: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0928_lobby_task.
 */
#include "unk_ui.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern void func_088D64E0(UnkObj_A *, s32);
extern s32 func_08838AB4(Unk089CBBEC *, u8, u8);
extern void func_09AAEE70_lobby_task(UnkObj_A *, unsigned short, unsigned short, s32);

void func_09AB0928_lobby_task(UnkObj_A *o, char *m) {
    s32 kind;
    u16 angle = *(u16 *)(m + 0x14);

    if (o->unk200.x == 0.0f && o->unk200.y == 0.0f) {
        o->unk1F4 = angle;
        *(u16 *)((char *)o + 0x320) = angle;
    } else {
        *(u16 *)((char *)o + 0x320) = angle;
    }
    o->unk650 = *(f32 *)(m + 0xC);
    o->unk658 = *(f32 *)(m + 0x10);
    if (*(u8 *)(m + 0x19) != 0) {
        *(s32 *)((char *)o + 0x10F8) |= 1;
    } else {
        *(s32 *)((char *)o + 0x10F8) &= ~1;
    }
    func_088D64E0(o, 10);
    func_08838AB4(D_089CBBEC, *(u8 *)(m + 0x17), *(u8 *)(m + 0x18));
    kind = *(u8 *)(m + 0x18);
    if (kind == 15 && *(u8 *)(m + 0x17) == 0 && kind != o->unk299) {
        func_09AAEE70_lobby_task(o, 0, 15, 0);
    } else if (o->unk299 != kind || o->unk298 != *(u8 *)(m + 0x17)) {
        func_09AAEE70_lobby_task(o, *(u8 *)(m + 0x17), (u8)kind, 0);
    }
}
