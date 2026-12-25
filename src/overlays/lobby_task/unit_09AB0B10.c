/* unit_09AB0B10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0B10_lobby_task.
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
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern s32 func_09AB19A8_lobby_task(UnkObj_A *, u8);

void func_09AB0B10_lobby_task(UnkObj_A *o, char *m) {
    if (*(u8 *)(m + 0x17) == 0) {
        if (o->unk298 == 6) {
            func_09AAEEA8_lobby_task((UnkObj_A *)(char *)o, 0, 0);
        } else if (o->unk298 == 0) {
            if (o->unk299 != *(u8 *)(m + 0x18)) {
                if (func_09AB19A8_lobby_task(o, o->unk299) != 0 && func_09AB19A8_lobby_task(o, *(u8 *)(m + 0x18)) == 0) {
                    func_09AAEEA8_lobby_task((UnkObj_A *)(char *)o, 0, 0);
                } else if (func_09AB19A8_lobby_task(o, *(u8 *)(m + 0x18)) != 0) {
                    func_09AAEEA8_lobby_task((UnkObj_A *)(char *)o, 0, *(u8 *)(m + 0x18));
                }
            }
        }
    } else if (*(u8 *)(m + 0x17) == 6) {
        if (o->unk299 != *(u8 *)(m + 0x18)) {
            func_09AAEEA8_lobby_task((UnkObj_A *)(char *)o, 6, *(u8 *)(m + 0x18));
        }
    }
    if (func_08838AB4(D_089CBBEC, *(u8 *)(m + 0x17), *(u8 *)(m + 0x18)) != 0) {
        *(u16 *)((char *)o + 0x320) = *(u16 *)(m + 0x14);
    }
    o->unk650 = *(f32 *)(m + 0xC);
    o->unk658 = *(f32 *)(m + 0x10);
    func_088D64E0((UnkObj_A *)(char *)o, 20);
}
