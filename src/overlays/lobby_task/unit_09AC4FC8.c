/* unit_09AC4FC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4FC8_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_09CFBBF0;
extern char *func_088DCEBC(s32, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);

void func_09AC4FC8_lobby_task(UnkObj_A *obj) {
    func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (*(s32 *)(D_09CFBBF0 + 8) == 2) {
        obj->unk230 = 0;
        *(s32 *)((char *)obj + 4) |= 4;
        *(s32 *)(D_09CFBBF0 + 8) = 3;
        obj->unk1D5 = 2;
    }
    switch (obj->unk1D5) {
    case 0:
        *(u8 *)((char *)obj + 0x4EF) = obj->unk299;
        *(u8 *)((char *)obj + 0x4EE) = 0;
        func_09ABD108_lobby_task(obj, 0x444, 4, 0, 0);
        obj->unk200 = 15310.0f;
        obj->unk204 = -18.0f;
        obj->unk208 = 2216.0f;
        obj->unk1F4 = 0xD1C8;
        obj->unk2CC = obj->unk204;
        *(u8 *)(D_09CFBBF0 + 4) = 1;
        (obj->unk1D5)++;
        break;
    case 1:
        if (!(obj->unkBC & 1)) {
            *(s32 *)(D_09CFBBF0 + 8) = 1;
            (obj->unk1D5)++;
        }
        break;
    case 2:
        obj->unk230 = 0;
        *(s32 *)((char *)obj + 4) |= 4;
        *(u8 *)(D_09CFBBF0 + 4) = 0;
        break;
    }
}
