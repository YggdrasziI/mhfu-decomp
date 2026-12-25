/* unit_09A9E898: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9E898_lobby_task.
 */

#include "unk_objects.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9E898_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (p->unk0 == 0x24) {
        switch (p->unk4) {
        default:
            p->unk2C.unk10 = 0;
            break;
        case 0:
            p->unk2C.unk10 = 0xE;
            return;
        case 0x56:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x13;
            return;
        case 0x57:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x19;
            return;
        case 0x58:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x2B;
            return;
        case 0x59:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x32;
            return;
        case 0x5A:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x38;
            return;
        case 0x5B:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x3F;
            return;
        case 0x5C:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x45;
            return;
        case 0x5D:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x4E;
            return;
        case 0x5E:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x57;
            return;
        case 0x5F:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x5E;
            return;
        }
        return;
    }
    func_09A95EE8_lobby_task(p, a1);
}
