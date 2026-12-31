/* func_09D1E6E0_em55: if func_08865BAC accepts the entity, fills a stack
 * vector with func_08865F24 (key arg1), replaces its y with +0x2CC and calls
 * func_09C6F5E8 with the byte arg2 and arg4 scaled by +0x220. Bit 1 of arg3
 * calls func_08813024; bit 0 calls func_09B63C58 then func_09B65740 with a
 * code picked from the key. Offsets are raw. */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C6F5E8(Vec *, s32, f32);
extern void func_08813024(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09B65740(Unk09C18FD0 *, Unk09AC46B0 *, s32);

void func_09D1E6E0_em55(Unk09AC46B0 *p, s16 k, u8 type, f32 scale, s32 flags) {
    Vec v;

    if (func_08865BAC((UnkObj_A *)p)) {
        func_08865F24((UnkObj_A *)p, &v, k);
        v.y = p->unk2CC;
        func_09C6F5E8(&v, type, scale * p->unk220.x);
        if (flags & 2) {
            func_08813024(D_089CBBE4, 2, (UnkObj_A *)p, 2);
        }
        if (flags & 1) {
            func_09B63C58(D_09C18FD0_game_task, (UnkObj_A *)p, &v, 9);
            switch ((s16)k) {
            case 0x1A:
                func_09B65740(D_09C18FD0_game_task, p, 0x12);
                break;
            case 0x16:
                func_09B65740(D_09C18FD0_game_task, p, 0x13);
                break;
            case 0x12:
                func_09B65740(D_09C18FD0_game_task, p, 0x14);
                break;
            case 0x1E:
                func_09B65740(D_09C18FD0_game_task, p, 0x15);
                break;
            case 6:
                func_09B65740(D_09C18FD0_game_task, p, 0x16);
                break;
            case 0xA:
                func_09B65740(D_09C18FD0_game_task, p, 0x17);
                break;
            }
        }
    }
}
