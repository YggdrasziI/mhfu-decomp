/* unit_09B04FB0: 0x09B04FB0-0x09B054F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B04FB0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B04FB0_game_task: steps the state byte at +0x790 (0 -> 1), then
 * refreshes the state copy at +0x796 from +0x324 and dispatches keyed
 * calls per state. Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C6F220(Unk09AC46B0 *, s32, s32);
extern void func_09C6F5E8(Vec *, s32, f32);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09ACD390_game_task(UnkObj_A *, s32, Vec *, f32);
extern void func_09B64480_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B04FB0_game_task(Unk089BC560 *p);
}

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09B04FB0_game_task(Unk089BC560 *p) {
    Unk089BC560_790 *s = &p->unk790;
    Vec v0;
    Vec v1;
    Vec v2;

    switch (s->unk0) {
    case 0:
        s->unk0 = s->unk0 + 1;
        break;
    case 1:
        if (p->unk324 != s->unk6) {
            s->unk6 = p->unk324;
        }
        switch (s->unk6) {
        case 0x3E9:
        case 0x3EA:
        case 0x3EC:
        case 0x3ED:
        case 0x3EE:
            break;
        case 0x3EF:
            if (KEY(40.0f)) {
                func_08865F24((UnkObj_A *)p, &v0, 10);
                v0.y = p->unk2CC;
                func_09C6F5E8(&v0, 7, 2.0f);
                func_09B64480_game_task(D_09C18FD0_game_task, p, 0xD);
            }
            break;
        case 0x3F3:
        case 0x3F4:
            break;
        case 0x3F5:
            if (KEY(24.0f)) {
                func_09C6F220(p, 0x17, 0x14);
            }
            if (KEY(52.0f)) {
                func_09C6F220(p, 0x14, 0x14);
            }
            break;
        case 0x3FD:
        case 0x3FE:
        case 0x406:
            break;
        case 0x407:
            if (KEY(30.0f)) {
                u8 k = p->unk1E8;
                if (k == 0xC || k == 0x46) {
                    func_09B64480_game_task(D_09C18FD0_game_task, p, 1);
                } else {
                    func_09B64480_game_task(D_09C18FD0_game_task, p, 9);
                }
            }
            break;
        case 0x408:
        case 0x409:
        case 0x40A:
        case 0x40B:
            break;
        case 0x40C:
            if (p->unk1E8 == 0x46) {
                if (KEY(32.0f)) {
                    func_09B64480_game_task(D_09C18FD0_game_task, p, 0x12);
                }
                if (KEY(24.0f)) {
                    func_09C8A430(p->unk220, (UnkObj_A *)p, 2, 0x2C);
                }
                if (KEY(52.0f) && func_08865BAC((UnkObj_A *)p)) {
                    func_08865F24((UnkObj_A *)p, &v1, 7);
                    v1.y = p->unk2CC;
                    func_09C6F5E8(&v1, 4, 4.0f * p->unk220);
                }
            } else {
                if (KEY(20.0f)) {
                    func_09B64480_game_task(D_09C18FD0_game_task, p, 2);
                }
            }
            break;
        case 0x40D:
            if (KEY(24.0f)) {
                u8 k = p->unk1E8;
                if (k == 0xC || k == 0x46) {
                    func_09B64480_game_task(D_09C18FD0_game_task, p, 3);
                } else {
                    func_09B64480_game_task(D_09C18FD0_game_task, p, 0xA);
                }
            }
            break;
        case 0x425:
        case 0x426:
            break;
        case 0x427:
            if (KEY(28.0f)) {
                func_09C8A430(0.4f * p->unk220, (UnkObj_A *)p, 0, 0);
            }
            break;
        case 0x428:
            if (KEY(46.0f)) {
                func_09C6F220(p, 0, 6);
            }
            if (KEY(88.0f)) {
                func_09C6F220(p, 0, 6);
            }
            if (KEY(190.0f)) {
                func_09C6F220(p, 0, 6);
            }
            break;
        case 0x429:
        case 0x42A:
        case 0x42B:
            break;
        case 0x42C:
            v2.x = 0.0f;
            v2.y = 0.0f;
            v2.z = 20.0f;
            func_09ACD390_game_task((UnkObj_A *)p, 0xF, &v2, 1.2f);
            break;
        case 0x42D:
            break;
        }
        break;
    }
}
