/* unit_09ADB168: 0x09ADB168-0x09ADB770, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB168_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09ADB168_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C6F370(float, UnkObj_A *, s32, s32);
extern void * func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09ACD390_game_task(char *, s32, Vec *, f32);
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

void Unk089BC074::func_09ADB168_game_task() {
    Unk089BC074_790 *q = &this->unk790;
    u8 b;
    Vec v;

    if (this->unk324 != q->unk6) {
        q->unk6 = this->unk324;
    }
    switch (q->unk6) {
    case 0x3F2:
        if (func_08864348(&this->unk80, 0, 4.0f)) {
            func_09C6F370(0.6f, this, 0x15, 3);
        }
        if (func_08864348(&this->unk80, 0, 28.0f)) {
            func_09C6F370(0.6f, this, 0x11, 3);
        }
        break;
    case 0x3F3:
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09C6F370(0.7f, this, 0x15, 3);
        }
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09C6F370(0.7f, this, 0x11, 3);
        }
        break;
    case 0x3F4:
    case 0x3F5:
        if (q->unk6 == 0x3F7) {
            if (func_08864348(&this->unk80, 0, 12.0f)) {
                func_09C6F370(0.9f, this, 0x15, 3);
            }
        } else {
            if (func_08864348(&this->unk80, 0, 12.0f)) {
                func_09C6F370(0.9f, this, 0x11, 3);
            }
        }
        break;
    case 0x3F6:
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09C6F370(0.6f, this, 0xB, 3);
        }
        if (func_08864348(&this->unk80, 0, 16.0f)) {
            func_09C6F370(0.6f, this, 0xB, 3);
        }
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09C6F370(0.6f, this, 7, 3);
        }
        if (func_08864348(&this->unk80, 0, 16.0f)) {
            func_09C6F370(0.6f, this, 7, 3);
        }
        break;
    case 0x3F7:
    case 0x3FE:
        if (q->unk6 == 0x3F7) {
            if (func_08864348(&this->unk80, 0, 34.0f)) {
                func_09C6F370(0.6f, this, 0x15, 3);
            }
        } else {
            if (func_08864348(&this->unk80, 0, 34.0f)) {
                func_09C6F370(0.6f, this, 0x11, 3);
            }
        }
        break;
    case 0x3F8:
        b = this->unk1E8;
        if (b == 3 || b == 0x45) {
            if (func_08864348(&this->unk80, 0, 64.0f)) {
                func_09B63140_game_task(D_09C18FD0_game_task, this, 0x11);
            }
            if (func_08864348(&this->unk80, 0, 80.0f)) {
                func_09B63140_game_task(D_09C18FD0_game_task, this, 0x12);
            }
            if (func_08864348(&this->unk80, 0, 146.0f)) {
                func_09B63140_game_task(D_09C18FD0_game_task, this, 0x13);
            }
        }
        break;
    case 0x3F9:
        if (func_08864348(&this->unk80, 0, 20.0f)) {
            b = this->unk1E8;
            if (b == 3 || b == 0x45) {
                func_09B63140_game_task(D_09C18FD0_game_task, this, 0x15);
            } else {
                func_09B63140_game_task(D_09C18FD0_game_task, this, 0xB);
            }
        }
        if (func_08864348(&this->unk80, 0, 24.0f)) {
            func_09C6F370(0.9f, this, 0x16, 3);
        }
        break;
    case 0x3FA:
        if (func_08864348(&this->unk80, 0, 26.0f)) {
            func_09C6F370(0.9f, this, 0x16, 3);
        }
        break;
    case 0x400:
        if (func_08864348(&this->unk80, 0, 14.0f)) {
            b = this->unk1E8;
            if (b == 3 || b == 0x45) {
                func_09B63140_game_task(D_09C18FD0_game_task, this, 0x14);
            } else {
                func_09B63140_game_task(D_09C18FD0_game_task, this, 0xC);
            }
        }
        break;
    case 0x427:
        if (func_08864348(&this->unk80, 0, 44.0f)) {
            func_09C6F370(0.5f, this, 2, 6);
        }
        break;
    case 0x42B:
        v.z = 10.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        func_09ACD390_game_task((char *)this, 0x17, &v, 1.0f);
        break;
    }
}
