/* unit_09D20560: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20560_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09D20560_em58: per-animation frame events. Copies the animation id at
 * +0x324 into +0x798 when it changed (and clears the byte at +0x79A), then
 * dispatches on it: each case makes sound/effect calls at given frames. Ends
 * with func_09D20C78_em58 for every id. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09B65808(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09C8AAF8(Vec *, s32, s32, f32);
extern void func_09D20558_em58(Unk089BEF04 *);
extern void func_09D20C78_em58(Unk089BEF04 *);
extern void func_09D26998_em58(Unk089BEF04 *);
void func_09D20560_em58(Unk089BEF04 *p);
}

static inline u8 frame_scaled(Unk089BEF04 *p, f32 t) {
    if (p->unk4B0 != 1.0f) {
        t *= p->unk4B0;
    }
    return func_08864348(t, &p->unk80, 0);
}

#define FRAME(t) func_08864348(t, &p->unk80, 0)

void func_09D20560_em58(Unk089BEF04 *p) {
    Vec pos;
    Unk089BEF04_790 *s = &p->unk790;

    if (p->unk324[0] != s->unk8) {
        s->unkA = 0;
        s->unk8 = p->unk324[0];
    }
    switch (s->unk8) {
    case 0x3EE:
        if (frame_scaled(p, 2.0f)) {
            func_09B63C58(D_09C18FD0_game_task, p, &p->unk200, 0xA);
        }
        if (FRAME(100.0f)) {
            func_09B63C58(D_09C18FD0_game_task, p, &p->unk200, 0xA);
        }
        break;
    case 0x3F1:
        if (FRAME(36.0f)) {
            func_09C8A430(4.0f * p->unk220.x, p, 0, 0);
            func_09B65808(D_09C18FD0_game_task, p, 0x14);
        }
        break;
    case 0x3F2:
        break;
    case 0x3FD:
        if (FRAME(74.0f)) {
            func_09C8A430(4.0f * p->unk220.x, p, 0x13, 0);
        }
        break;
    case 0x406:
        if (FRAME(44.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 2);
        }
        if (FRAME(148.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 3);
        }
        break;
    case 0x407:
        if (FRAME(44.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 4);
        }
        if (FRAME(148.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 5);
        }
        break;
    case 0x40A:
        if (FRAME(44.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 6);
        }
        if (FRAME(124.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 7);
        }
        break;
    case 0x40B:
        if (FRAME(44.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 8);
        }
        if (FRAME(124.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 9);
        }
        break;
    case 0x40C:
        if (FRAME(156.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 0xA);
            func_09B65808(D_09C18FD0_game_task, p, 0x15);
        }
        break;
    case 0x41C:
        if (FRAME(70.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 0x16);
        }
        if (FRAME(156.0f) && func_08865BAC(p) != 0) {
            func_08865F24(p, &pos, 2);
            pos.y -= 300.0f * p->unk220.y;
            func_09C8AAF8(&pos, 0x20, 0, 4.3f * p->unk220.x);
            func_09C8AAF8(&pos, 0x21, 0, 4.3f * p->unk220.x);
            func_09D26998_em58(p);
            func_09B63C58(D_09C18FD0_game_task, p, &p->unk200, 0xB);
        }
        break;
    case 0x41D:
        if (FRAME(86.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 0xB);
        }
        if (FRAME(122.0f)) {
            func_09C8A430(4.0f * p->unk220.x, p, 0xB, 0);
            func_09B65808(D_09C18FD0_game_task, p, 0x13);
        }
        break;
    case 0x41E:
        if (FRAME(84.0f)) {
            func_09C8A430(4.0f * p->unk220.x, p, 0x13, 0);
        }
        break;
    case 0x427:
        if (FRAME(182.0f)) {
            func_09C8A430(4.0f * p->unk220.x, p, 0, 0);
        }
        break;
    case 0x408:
        if (FRAME(56.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 0xC);
        }
        break;
    case 0x409:
        if (FRAME(56.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 0xD);
        }
        break;
    case 0x412:
        if (FRAME(50.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 0xE);
            func_09B65808(D_09C18FD0_game_task, p, 0x15);
        }
        break;
    case 0x413:
        if (FRAME(42.0f)) {
            func_09B65808(D_09C18FD0_game_task, p, 0xF);
            func_09B65808(D_09C18FD0_game_task, p, 0x15);
        }
        break;
    default:
        func_09D20558_em58(p);
        break;
    }
    func_09D20C78_em58(p);
}
