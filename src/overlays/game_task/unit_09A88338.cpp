/* unit_09A88338: 0x09A88338-0x09A8AAB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A88338_game_task.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"

/* func_09A88338_game_task: per-state (0x324) animation key dispatch. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09C558C0(Unk09A652A0 *, s32, s32);
extern void func_09A8AAB8_game_task(Unk09A652A0 *, s32, s32);
extern void func_09A8AB70_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A8AC40_game_task(Unk09A652A0 *, s32, char *);
extern void func_09A8ACE0_game_task(Unk089BB330 *, s32);
}

void Unk089BB330::func_09A88338_game_task() {
    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 0);
    }
    switch (this->unk324) {
    case 0x3E9:
        func_09A8AAB8_game_task(this, 4, func_0888553C(D_08A62D8C, 0x12, 1, 0x12, 1));
        break;
    case 0x3EA:
        func_09A8AAB8_game_task(this, 0x12, 1);
        func_09A8AAB8_game_task(this, 0x26, 1);
        func_09A8AAB8_game_task(this, 0x72, 1);
        func_09A8AAB8_game_task(this, 0x7E, 1);
        func_09A8AAB8_game_task(this, 0x98, 1);
        func_09A8AAB8_game_task(this, 0xCC, func_0888553C(D_08A62D8C, 0xC, 1, 0xC, 2));
        func_09A8AB70_game_task(this, 8, 0x49, 0);
        func_09A8AB70_game_task(this, 0x58, 0x49, 0);
        func_09A8AB70_game_task(this, 0xD0, 0x49, 0);
        func_09A8ACE0_game_task(this, 6);
        func_09A8ACE0_game_task(this, 0x60);
        func_09A8ACE0_game_task(this, 0xD2);
        break;
    case 0x3EB:
        func_09A8AAB8_game_task(this, 0x26, 0x12);
        func_09A8AB70_game_task(this, 6, 0x49, 0);
        func_09A8AB70_game_task(this, 0x16, 0x49, 0);
        func_09A8AB70_game_task(this, 0x9A, 0x49, 0);
        func_09A8AB70_game_task(this, 0xA4, 0x49, 0);
        func_09A8ACE0_game_task(this, 0x12);
        func_09A8ACE0_game_task(this, 0x46);
        func_09A8ACE0_game_task(this, 0x6A);
        break;
    case 0x3EC:
        func_09A8AAB8_game_task(this, 0xE, func_0888553C(D_08A62D8C, 9, 2, 9, 2));
        func_09A8AAB8_game_task(this, 0x4C, func_0888553C(D_08A62D8C, 0xC, 2, 0xC, 2));
        func_09A8AAB8_game_task(this, 0xA0, func_0888553C(D_08A62D8C, 9, 2, 9, 2));
        func_09A8AAB8_game_task(this, 0xC8, func_0888553C(D_08A62D8C, 0xA, 2, 0xA, 2));
        func_09A8AB70_game_task(this, 8, 0x49, 0);
        func_09A8AB70_game_task(this, 0x50, 0x49, 0);
        func_09A8AB70_game_task(this, 0x8C, 0x49, 0);
        func_09A8AB70_game_task(this, 0xC8, 0x49, 0);
        func_09A8ACE0_game_task(this, 4);
        func_09A8ACE0_game_task(this, 0x42);
        func_09A8ACE0_game_task(this, 0x98);
        func_09A8ACE0_game_task(this, 0xCC);
        break;
    case 0x3ED:
        func_09A8AB70_game_task(this, 4, 0x46, 0);
        func_09A8AAB8_game_task(this, 0xE, 3);
        func_09A8ACE0_game_task(this, 0x2C);
        break;
    case 0x3F3:
        func_09A8AAB8_game_task(this, 0x50, func_0888553C(D_08A62D8C, 0x12, 2, 0x12, 2));
        func_09A8AB70_game_task(this, 0xC, 0x49, 0);
        func_09A8AB70_game_task(this, 0x1E, 0x49, 0);
        func_09A8AB70_game_task(this, 0x2E, 0x49, 0);
        func_09A8AB70_game_task(this, 0x42, 0x49, 0);
        func_09A8AB70_game_task(this, 0x58, 0x49, 0);
        func_09A8AB70_game_task(this, 0x76, 0x49, 0);
        func_09A8AB70_game_task(this, 0x8C, 0x49, 0);
        func_09A8AB70_game_task(this, 0x98, 0x49, 0);
        func_09A8AB70_game_task(this, 0xA2, 0x49, 0);
        func_09A8AB70_game_task(this, 0xAE, 0x49, 0);
        func_09A8AB70_game_task(this, 0xB8, 0x49, 0);
        func_09A8AB70_game_task(this, 0xC2, 0x49, 0);
        func_09A8ACE0_game_task(this, 6);
        func_09A8ACE0_game_task(this, 0x3A);
        func_09A8ACE0_game_task(this, 0x7E);
        break;
    case 0x3F4:
        func_09A8AAB8_game_task(this, 8, func_0888553C(D_08A62D8C, 0xE, 1, 0xE, 2));
        func_09A8AB70_game_task(this, 0xA, 0x49, 0);
        func_09A8AB70_game_task(this, 0x16, 0x49, 0);
        func_09A8AB70_game_task(this, 0x20, 0x49, 0);
        func_09A8AB70_game_task(this, 0x2E, 0x49, 0);
        func_09A8AB70_game_task(this, 0x38, 0x49, 0);
        func_09A8AB70_game_task(this, 0x44, 0x49, 0);
        func_09A8AB70_game_task(this, 0x4E, 0x49, 0);
        func_09A8AB70_game_task(this, 0x58, 0x49, 0);
        func_09A8AB70_game_task(this, 0x64, 0x49, 0);
        func_09A8AB70_game_task(this, 0x70, 0x49, 0);
        func_09A8ACE0_game_task(this, 0xC);
        func_09A8ACE0_game_task(this, 0x3E);
        break;
    case 0x3F5:
        func_09A8AAB8_game_task(this, 8, func_0888553C(D_08A62D8C, 0xD, 2, 0xD, 2));
        func_09A8AAB8_game_task(this, 0xC, 0x21);
        func_09A8AB70_game_task(this, 0xC, 0x48, 0);
        func_09A8AB70_game_task(this, 0x2A, 0x46, 0);
        func_09A8AB70_game_task(this, 0x2E, 0x47, 0);
        func_09A8ACE0_game_task(this, 0x1E);
        break;
    case 0x3F6:
        func_09A8AB70_game_task(this, 8, 0x49, 0);
        func_09A8AB70_game_task(this, 0x18, 0x49, 0);
        func_09A8AB70_game_task(this, 0x28, 0x49, 0);
        func_09A8ACE0_game_task(this, 6);
        func_09A8ACE0_game_task(this, 0x16);
        func_09A8ACE0_game_task(this, 0x24);
        break;
    case 0x3F7:
        func_09A8AAB8_game_task(this, 8, func_0888553C(D_08A62D8C, 0, 1, 0, 2));
        func_09A8AB70_game_task(this, 0xC, 0x47, 0);
        func_09A8AAB8_game_task(this, 0x12, 0x2E);
        func_09A8AB70_game_task(this, 0x22, 0x47, 0);
        func_09A8AAB8_game_task(this, 0x28, 0x2E);
        func_09A8ACE0_game_task(this, 0x10);
        func_09A8ACE0_game_task(this, 0x26);
        break;
    case 0x3F8:
        func_09A8AAB8_game_task(this, 0x2E, func_0888553C(D_08A62D8C, 0x11, 1, 0x11, 1));
        func_09A8AB70_game_task(this, 0xA, 0x46, 0);
        func_09A8AB70_game_task(this, 0x18, 0x46, 0);
        func_09A8AB70_game_task(this, 0x26, 0x46, 0);
        func_09A8AB70_game_task(this, 0x32, 0x46, 0);
        break;
    case 0x3F9:
        func_09A8AAB8_game_task(this, 0x10, 0x1A);
        func_09A8AAB8_game_task(this, 0x24, 0x1A);
        func_09A8AAB8_game_task(this, 0x3A, 0x1A);
        func_09A8AAB8_game_task(this, 0x4E, 0x1A);
        func_09A8AAB8_game_task(this, 0x7E, 0x14);
        func_09A8AB70_game_task(this, 0x80, 0x48, 0);
        func_09A8AAB8_game_task(this, 0x78, 6);
        func_09A8AAB8_game_task(this, 0x9C, 0x1B);
        func_09A8ACE0_game_task(this, 0x74);
        func_09A8ACE0_game_task(this, 0x82);
        break;
    case 0x3FD:
        func_09A8AAB8_game_task(this, 2, 0x16);
        func_09A8AB70_game_task(this, 0xE, 0x46, 0);
        func_09A8AAB8_game_task(this, 0x18, 3);
        func_09A8AB70_game_task(this, 0x48, 0x46, 0);
        func_09A8ACE0_game_task(this, 0x12);
        func_09A8ACE0_game_task(this, 0x38);
        func_09A8ACE0_game_task(this, 0x56);
        break;
    case 0x3FE:
        func_09A8AB70_game_task(this, 2, 0x47, 0);
        func_09A8AAB8_game_task(this, 0x10, 4);
        func_09A8AAB8_game_task(this, 0xE, 0x64);
        func_09A8ACE0_game_task(this, 4);
        break;
    case 0x3FF:
        func_09A8AB70_game_task(this, 0x12, 0x47, 0);
        func_09A8AB70_game_task(this, 0x22, 0x46, 0);
        func_09A8AAB8_game_task(this, 0x2A, 0xB);
        func_09A8AAB8_game_task(this, 0x70, 0xF);
        func_09A8AAB8_game_task(this, 0xAA, 0xF);
        func_09A8AAB8_game_task(this, 0xF0, 0xD);
        func_09A8AAB8_game_task(this, 0x68, 0x16);
        func_09A8AB70_game_task(this, 0x82, 0x46, 0);
        func_09A8AAB8_game_task(this, 0x8A, 0x16);
        func_09A8AB70_game_task(this, 0xA2, 0x46, 0);
        func_09A8AAB8_game_task(this, 0xA8, 0x16);
        func_09A8AB70_game_task(this, 0xBE, 0x46, 0);
        func_09A8AAB8_game_task(this, 0xC8, 0x16);
        func_09A8AB70_game_task(this, 0xE0, 0x46, 0);
        func_09A8AAB8_game_task(this, 0xE6, 0x20);
        func_09A8AB70_game_task(this, 0x124, 0x46, 0);
        func_09A8ACE0_game_task(this, 0x102);
        func_09A8ACE0_game_task(this, 0x128);
        break;
    case 0x400:
        func_09A8AB70_game_task(this, 0x10, 0x49, 0);
        func_09A8AB70_game_task(this, 0x1A, 0x49, 0);
        func_09A8AB70_game_task(this, 0x24, 0x49, 0);
        func_09A8AB70_game_task(this, 0x30, 0x49, 0);
        func_09A8AB70_game_task(this, 0x3A, 0x49, 0);
        func_09A8AB70_game_task(this, 0x46, 0x49, 0);
        func_09A8AB70_game_task(this, 0x52, 0x49, 0);
        func_09A8AB70_game_task(this, 0x92, 0x49, 0);
        func_09A8ACE0_game_task(this, 0x82);
        break;
    case 0x407:
        func_09A8AAB8_game_task(this, 0xE, 0xB);
        func_09A8AAB8_game_task(this, 0x44, 0x13);
        func_09A8AAB8_game_task(this, 0x52, 0x13);
        func_09A8AAB8_game_task(this, 0x5E, 0x13);
        func_09A8AAB8_game_task(this, 0x44, 0x16);
        func_09A8AAB8_game_task(this, 0x52, 0x16);
        func_09A8AAB8_game_task(this, 0x5E, 0x16);
        func_09A8AAB8_game_task(this, 0x70, 0x1C);
        func_09A8AAB8_game_task(this, 0x72, 6);
        func_09A8ACE0_game_task(this, 0xA);
        func_09A8ACE0_game_task(this, 0x76);
        break;
    case 0x408:
        func_09A8AAB8_game_task(this, 4, 0x15);
        func_09A8AB70_game_task(this, 0xC, 0x47, 0);
        func_09A8AAB8_game_task(this, 8, func_0888553C(D_08A62D8C, 5, 4, 7, 4));
        func_09A8AAB8_game_task(this, 0x1E, 0x15);
        func_09A8AAB8_game_task(this, 0x36, 0x1A);
        func_09A8ACE0_game_task(this, 0xE);
        break;
    case 0x409:
        func_09A8AAB8_game_task(this, 8, 0x15);
        func_09A8AB70_game_task(this, 6, 0x48, 0);
        func_09A8AAB8_game_task(this, 0x26, 0x21);
        func_09A8AAB8_game_task(this, 0x26, 0x1A);
        func_09A8ACE0_game_task(this, 0xE);
        break;
    case 0x40A:
        func_09A8AB70_game_task(this, 8, 0x46, 0);
        func_09A8AAB8_game_task(this, 0xC, 0x21);
        func_09A8AAB8_game_task(this, 0x26, 0x21);
        func_09A8ACE0_game_task(this, 0x1E);
        func_09A8ACE0_game_task(this, 0x28);
        break;
    case 0x40B:
        func_09A8AB70_game_task(this, 0xA, 0x46, 0);
        func_09A8AAB8_game_task(this, 0xE, 0x21);
        func_09A8AAB8_game_task(this, 0xE, func_0888553C(D_08A62D8C, 5, 4, 7, 4));
        func_09A8AAB8_game_task(this, 0x16, 0x15);
        func_09A8AAB8_game_task(this, 0x1E, 0x15);
        func_09A8AAB8_game_task(this, 0x26, 0x15);
        func_09A8AAB8_game_task(this, 0x2E, 0x15);
        func_09A8AAB8_game_task(this, 0x34, 0x15);
        func_09A8AAB8_game_task(this, 0x3C, 0x15);
        func_09A8AAB8_game_task(this, 0x44, 0x15);
        func_09A8AB70_game_task(this, 0x52, 0x46, 0);
        func_09A8AB70_game_task(this, 0x6C, 0x49, 0);
        func_09A8ACE0_game_task(this, 0x58);
        break;
    case 0x40C:
        func_09A8AAB8_game_task(this, 4, 0x11);
        func_09A8AB70_game_task(this, 0x54, 0x48, 0);
        func_09A8AB70_game_task(this, 0x5E, 0x48, 0);
        func_09A8AB70_game_task(this, 0x78, 0x47, 0);
        func_09A8ACE0_game_task(this, 0x7E);
        if (this->unk298 == 1 && this->unk299 == 0x1C) {
            func_09A8AAB8_game_task(this, 0x3E, 0x24);
        } else {
            func_09A8AAB8_game_task(this, 0x46, 0x23);
        }
        break;
    case 0x40D:
        func_09A8AB70_game_task(this, 8, 0x47, 0);
        func_09A8AAB8_game_task(this, 0xE, 0x15);
        func_09A8AAB8_game_task(this, 0x16, 0x15);
        func_09A8AAB8_game_task(this, 0x1E, 0x15);
        func_09A8AAB8_game_task(this, 0x26, 0x15);
        func_09A8AAB8_game_task(this, 0x2E, 0x15);
        func_09A8AAB8_game_task(this, 0x34, 0x15);
        func_09A8AAB8_game_task(this, 0x44, 0x2D);
        func_09A8AAB8_game_task(this, 0x54, 0x2D);
        func_09A8AB70_game_task(this, 0x72, 0x49, 0);
        func_09A8ACE0_game_task(this, 0x6A);
        break;
    case 0x40E:
        func_09A8AAB8_game_task(this, 0x12, func_0888553C(D_08A62D8C, 8, 4, 0xA, 4));
        func_09A8AAB8_game_task(this, 0x3C, func_0888553C(D_08A62D8C, 9, 4, 0xC, 4));
        func_09A8AAB8_game_task(this, 0x10, 0x15);
        func_09A8AAB8_game_task(this, 0x40, 0x15);
        func_09A8AB70_game_task(this, 0x10, 0x47, 0);
        func_09A8AB70_game_task(this, 0x40, 0x47, 0);
        func_09A8ACE0_game_task(this, 0x36);
        func_09A8ACE0_game_task(this, 0x66);
        break;
    case 0x410:
        func_09A8AAB8_game_task(this, 0x1C, 0x25);
        func_09A8ACE0_game_task(this, 0x3A);
        break;
    case 0x411:
        if (func_08864348(76.0f, &this->unk80, 0) && (func_088900C4(D_08A631A0, 1) & 3) == 0) {
            func_09A8AC40_game_task(this, 0x26, (char *)&this->unk200);
        }
        break;
    case 0x412:
        func_09A8AAB8_game_task(this, 8, 0x22);
        func_09A8AAB8_game_task(this, 0xC, func_088900C4(D_08A631A0, 1) % 3 + 0x14);
        func_09A8AAB8_game_task(this, 0x1A, func_088900C4(D_08A631A0, 1) % 3 + 0x14);
        func_09A8AB70_game_task(this, 0x28, 0x48, 0);
        func_09A8AAB8_game_task(this, 0x2A, func_0888553C(D_08A62D8C, 4, 2, 4, 2));
        func_09A8AB70_game_task(this, 0x3C, 0x47, 0);
        func_09A8ACE0_game_task(this, 0x30);
        break;
    case 0x417:
        func_09A8AAB8_game_task(this, 6, func_0888553C(D_08A62D8C, 0xF, 4, 0xF, 2));
        func_09A8AAB8_game_task(this, 0x12, 0x22);
        func_09A8AB70_game_task(this, 0x28, 0x46, 0);
        func_09A8AB70_game_task(this, 0x2A, 0x47, 0);
        func_09A8AB70_game_task(this, 0x6A, 0x48, 0);
        func_09A8AB70_game_task(this, 0x70, 0x48, 0);
        func_09A8ACE0_game_task(this, 0x2E);
        func_09A8ACE0_game_task(this, 0x62);
        break;
    case 0x418:
        func_09A8AAB8_game_task(this, 0x1E, 0x25);
        func_09A8AAB8_game_task(this, 0x62, 0x27);
        func_09A8ACE0_game_task(this, 0x4C);
        break;
    case 0x424:
        func_09A8AAB8_game_task(this, 4, func_0888553C(D_08A62D8C, 5, 4, 7, 4));
        func_09A8AAB8_game_task(this, 0x32, 0x10);
        func_09A8AB70_game_task(this, 0xC, 0x49, 0);
        func_09A8AB70_game_task(this, 0x16, 0x49, 0);
        func_09A8AB70_game_task(this, 0x16, 0x49, 0);
        func_09A8AB70_game_task(this, 0x20, 0x49, 0);
        func_09A8AB70_game_task(this, 0x2E, 0x49, 0);
        func_09A8AB70_game_task(this, 0x46, 0x49, 0);
        func_09A8AAB8_game_task(this, 0xD2, 0x1C);
        func_09A8ACE0_game_task(this, 0x7E);
        func_09A8ACE0_game_task(this, 0xA0);
        break;
    case 0x425:
        func_09A8AAB8_game_task(this, 4, func_0888553C(D_08A62D8C, 5, 4, 7, 4));
        break;
    case 0x426:
        func_09A8AAB8_game_task(this, 4, func_0888553C(D_08A62D8C, 4, 2, 4, 2));
        func_09A8AAB8_game_task(this, 4, 0x1C);
        func_09A8AAB8_game_task(this, 0x2E, 0x1D);
        func_09A8AAB8_game_task(this, 4, func_0888553C(D_08A62D8C, 6, 3, 6, 3));
        func_09A8AAB8_game_task(this, 0x64, 0x1C);
        func_09A8AAB8_game_task(this, 0xA, 0x1A);
        func_09A8ACE0_game_task(this, 0x6E);
        break;
    case 0x427:
        func_09A8AAB8_game_task(this, 0x1C, 0x15);
        func_09A8AAB8_game_task(this, 0x28, 0x15);
        func_09A8AAB8_game_task(this, 0x34, 0x15);
        func_09A8AAB8_game_task(this, 0x40, 0x15);
        func_09A8AAB8_game_task(this, 0x1C, 0x11);
        func_09A8AAB8_game_task(this, 0x66, 4);
        func_09A8AAB8_game_task(this, 0x68, 0x16);
        func_09A8AB70_game_task(this, 0x80, 0x46, 0);
        func_09A8AB70_game_task(this, 0x84, 0x47, 0);
        func_09A8ACE0_game_task(this, 0x82);
        break;
    case 0x428:
        func_09A8AB70_game_task(this, 0x14, 0x49, 0);
        func_09A8AB70_game_task(this, 0x22, 0x49, 0);
        func_09A8AB70_game_task(this, 0x2A, 0x49, 0);
        func_09A8AB70_game_task(this, 0x46, 0x49, 0);
        func_09A8AB70_game_task(this, 0x54, 0x49, 0);
        func_09A8AB70_game_task(this, 0x6C, 0x49, 0);
        func_09A8AAB8_game_task(this, 0x8C, 0x13);
        func_09A8ACE0_game_task(this, 0x56);
        func_09A8ACE0_game_task(this, 0x7E);
        break;
    case 0x429:
        func_09A8AAB8_game_task(this, 0x30, 0x13);
        func_09A8AAB8_game_task(this, 4, 6);
        func_09A8ACE0_game_task(this, 0x10);
        break;
    case 0x42A:
        func_09A8AAB8_game_task(this, 4, 0x13);
        func_09A8AAB8_game_task(this, 0x40, 0x1A);
        func_09A8AAB8_game_task(this, 0x5A, 0x1D);
        func_09A8ACE0_game_task(this, 0x5C);
        break;
    case 0x42B:
        func_09A8AAB8_game_task(this, 4, 0x12);
        func_09A8AAB8_game_task(this, 0x9C, 0x1D);
        func_09A8ACE0_game_task(this, 0x94);
        break;
    case 0x42E:
        func_09A8AAB8_game_task(this, 4, 0xC);
        func_09A8AAB8_game_task(this, 0x100, 1);
        func_09A8ACE0_game_task(this, 0xA);
        func_09A8ACE0_game_task(this, 0x4E);
        break;
    case 0x42F:
        func_09A8AB70_game_task(this, 0x10, 0x47, 0);
        func_09A8AB70_game_task(this, 0x12, 0x47, 0);
        func_09A8AAB8_game_task(this, 0x24, 0xC);
        func_09A8ACE0_game_task(this, 0x34);
        break;
    case 0x430:
        func_09A8AAB8_game_task(this, 0x30, 0xD);
        func_09A8AB70_game_task(this, 8, 0x49, 0);
        func_09A8ACE0_game_task(this, 0x3C);
        break;
    case 0x431:
        func_09A8AAB8_game_task(this, 0xA, 0x12);
        break;
    case 0x432:
        func_09A8AAB8_game_task(this, 8, 0xA);
        func_09A8AAB8_game_task(this, 0x34, 4);
        func_09A8AAB8_game_task(this, 0x36, 0x21);
        func_09A8AAB8_game_task(this, 0x36, 0x20);
        func_09A8AB70_game_task(this, 0x16, 0x47, 0);
        func_09A8AB70_game_task(this, 0x1E, 0x47, 0);
        func_09A8AB70_game_task(this, 0x80, 0x47, 0);
        func_09A8AB70_game_task(this, 0x94, 0x47, 0);
        func_09A8ACE0_game_task(this, 0x70);
        break;
    case 0x433:
        func_09A8AAB8_game_task(this, 0xE, 0xB);
        func_09A8ACE0_game_task(this, 0x16);
        func_09A8ACE0_game_task(this, 0x3E);
        break;
    case 0x43C:
        func_09A8AAB8_game_task(this, 0x10, 0x22);
        func_09A8AAB8_game_task(this, 0x14, 0x15);
        func_09A8AAB8_game_task(this, 0x24, 0x15);
        func_09A8AB70_game_task(this, 0x2E, 0x48, 0);
        func_09A8AB70_game_task(this, 0x32, 0x48, 0);
        break;
    case 0x445:
        if (this->unk15F4 == 0) {
            func_09A8AAB8_game_task(this, 0xC, 0x28);
        }
        func_09A8AB70_game_task(this, 0xC, 0x48, 0);
        func_09A8AB70_game_task(this, 0x40, 0x48, 0);
        func_09A8AAB8_game_task(this, 0x34, 0x15);
        func_09A8AAB8_game_task(this, 0x64, 0x15);
        func_09A8ACE0_game_task(this, 0x2E);
        func_09A8ACE0_game_task(this, 0x62);
        break;
    case 0x446:
        func_09A8AAB8_game_task(this, 0xE, 0x28);
        func_09A8AAB8_game_task(this, 0x20, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x2E, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x3C, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x4A, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x58, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x68, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x74, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x82, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x90, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0x9E, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0xAC, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0xB8, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0xC4, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0xD0, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0xDA, func_0888553C(D_08A62D8C, 0x29, 4, 0x2A, 4));
        func_09A8AAB8_game_task(this, 0xA, 0x22);
        func_09A8AAB8_game_task(this, 0x64, 0x22);
        func_09A8AAB8_game_task(this, 0xB0, 0x22);
        func_09A8AAB8_game_task(this, 0xCA, 0x22);
        func_09A8AB70_game_task(this, 0xC4, 0x48, 0);
        func_09A8AB70_game_task(this, 0x14, 0x48, 0);
        func_09A8AB70_game_task(this, 0x18, 0x48, 0);
        func_09A8AB70_game_task(this, 0x72, 0x48, 0);
        func_09A8AB70_game_task(this, 0x76, 0x48, 0);
        func_09A8AB70_game_task(this, 0xBE, 0x48, 0);
        func_09A8AB70_game_task(this, 0xC4, 0x48, 0);
        func_09A8AB70_game_task(this, 0xD8, 0x48, 0);
        func_09A8AB70_game_task(this, 0xDC, 0x48, 0);
        func_09A8ACE0_game_task(this, 0x10);
        break;
    case 0x44C:
        func_09A8AAB8_game_task(this, 6, 0x1A);
        func_09A8AAB8_game_task(this, 8, 0xD);
        func_09A8AAB8_game_task(this, 0x14, 0x15);
        func_09A8AAB8_game_task(this, 0x20, 0x15);
        func_09A8AB70_game_task(this, 0x2E, 0x46, 0);
        break;
    case 0x44D:
        func_09A8AB70_game_task(this, 4, 0x46, 0);
        func_09A8ACE0_game_task(this, 0xC);
        break;
    case 0x44E:
        func_09A8AAB8_game_task(this, 0xE, 0x15);
        func_09A8AAB8_game_task(this, 0x16, 0x15);
        break;
    case 0x44F:
        func_09A8AB70_game_task(this, 0x16, 0x48, 0);
        func_09A8AB70_game_task(this, 0x22, 0x48, 0);
        func_09A8ACE0_game_task(this, 0x10);
        break;
    case 0x450:
        func_09A8AAB8_game_task(this, 6, 5);
        func_09A8AAB8_game_task(this, 0xC, 0x1D);
        func_09A8AAB8_game_task(this, 0x2E, 0x1D);
        func_09A8AAB8_game_task(this, 0x42, 0x1C);
        func_09A8AAB8_game_task(this, 0x44, 0x1A);
        func_09A8AAB8_game_task(this, 0x42, 4);
        func_09A8AB70_game_task(this, 0x68, 0x48, 0);
        func_09A8AB70_game_task(this, 0x74, 0x48, 0);
        func_09A8AB70_game_task(this, 0x7E, 0x48, 0);
        func_09A8AB70_game_task(this, 0x98, 0x49, 0);
        func_09A8AB70_game_task(this, 0x9C, 0x49, 0);
        func_09A8ACE0_game_task(this, 0x8E);
        break;
    case 0x451:
        func_09A8AAB8_game_task(this, 8, 0x20);
        func_09A8AAB8_game_task(this, 0xA, func_0888553C(D_08A62D8C, 0xA, 4, 0xC, 4));
        func_09A8AAB8_game_task(this, 0x10, 0x16);
        func_09A8ACE0_game_task(this, 0x10);
        break;
    case 0x452:
        func_09A8AAB8_game_task(this, 6, 0x16);
        func_09A8AAB8_game_task(this, 0xE, 0x16);
        func_09A8AAB8_game_task(this, 0x18, 0x16);
        func_09A8AAB8_game_task(this, 0x20, 0x16);
        func_09A8AAB8_game_task(this, 0x28, 0x16);
        break;
    case 0x453:
        break;
    case 0x454:
        func_09A8AAB8_game_task(this, 6, 0x1A);
        func_09A8ACE0_game_task(this, 0xA);
        break;
    case 0x455:
        func_09A8AAB8_game_task(this, 6, 0x16);
        func_09A8AB70_game_task(this, 0xE, 0x46, 0);
        func_09A8AAB8_game_task(this, 0x22, 0x15);
        func_09A8AAB8_game_task(this, 0x3C, 0x15);
        func_09A8AAB8_game_task(this, 0x60, 0xA);
        func_09A8AB70_game_task(this, 0x86, 0x47, 0);
        func_09A8AAB8_game_task(this, 0x98, 0x2B);
        func_09A8AAB8_game_task(this, 0xD8, 0x2B);
        func_09A8AAB8_game_task(this, 0xD8, func_0888553C(D_08A62D8C, 8, 2, 1, 4));
        func_09A8AAB8_game_task(this, 0x10C, 0x2B);
        func_09A8AB70_game_task(this, 0x144, 0x48, 0);
        func_09A8AAB8_game_task(this, 0x14E, 0x28);
        func_09A8AAB8_game_task(this, 0x14E, 0x22);
        func_09A8AAB8_game_task(this, 0x160, 0x15);
        func_09A8AB70_game_task(this, 0x178, 0x46, 0);
        func_09A8AB70_game_task(this, 0x17A, 0x47, 0);
        func_09A8ACE0_game_task(this, 0x6A);
        func_09A8ACE0_game_task(this, 0x8C);
        func_09A8ACE0_game_task(this, 0xD2);
        func_09A8ACE0_game_task(this, 0x10A);
        func_09A8ACE0_game_task(this, 0x130);
        func_09A8ACE0_game_task(this, 0x15C);
        func_09A8ACE0_game_task(this, 0x178);
        break;
    case 0x456:
        func_09A8AB70_game_task(this, 0x20, 0x49, 0);
        func_09A8AB70_game_task(this, 0x48, 0x48, 0);
        func_09A8AB70_game_task(this, 0x4C, 0x47, 0);
        func_09A8AAB8_game_task(this, 0x24, 0x2C);
        func_09A8ACE0_game_task(this, 0x16);
        func_09A8ACE0_game_task(this, 0x50);
        break;
    case 0x45A:
        func_09A8AB70_game_task(this, 0xA, 0x46, 0);
        func_09A8AB70_game_task(this, 0x2E, 0x48, 0);
        func_09A8AB70_game_task(this, 0x46, 0x48, 0);
        func_09A8AB70_game_task(this, 0x58, 0x47, 0);
        func_09A8AB70_game_task(this, 0x84, 0x48, 0);
        func_09A8AB70_game_task(this, 0x88, 0x46, 0);
        func_09A8AB70_game_task(this, 0x96, 0x49, 0);
        func_09A8AAB8_game_task(this, 0x14, 0x65);
        func_09A8AAB8_game_task(this, 0x18, 4);
        func_09A8AAB8_game_task(this, 0x70, 0x22);
        func_09A8ACE0_game_task(this, 6);
        func_09A8ACE0_game_task(this, 0x72);
        func_09A8ACE0_game_task(this, 0x8C);
        break;
    case 0x45B:
        func_09A8AB70_game_task(this, 0x14, 0x48, 0);
        func_09A8AB70_game_task(this, 0x26, 0x48, 0);
        func_09A8AB70_game_task(this, 0x3E, 0x49, 0);
        func_09A8AB70_game_task(this, 0x46, 0x46, 0);
        func_09A8AB70_game_task(this, 0xAA, 0x48, 0);
        func_09A8AB70_game_task(this, 0xB2, 0x49, 0);
        func_09A8AAB8_game_task(this, 6, 0x16);
        func_09A8AAB8_game_task(this, 0x1E, 0x16);
        func_09A8AAB8_game_task(this, 0x8A, 0x13);
        func_09A8ACE0_game_task(this, 0x44);
        func_09A8ACE0_game_task(this, 0xA2);
        break;
    case 0x45C:
        func_09A8AAB8_game_task(this, 4, 0x21);
        func_09A8AAB8_game_task(this, 0x16, 0x1D);
        func_09A8AAB8_game_task(this, 0x16, 4);
        func_09A8ACE0_game_task(this, 0xC);
        break;
    case 0x45D:
        func_09A8AAB8_game_task(this, 6, 0x2C);
        func_09A8AB70_game_task(this, 0x30, 0x48, 0);
        func_09A8AB70_game_task(this, 0x58, 0x48, 0);
        func_09A8ACE0_game_task(this, 0x18);
        if (this->unk299 == 3) {
            func_09C558C0(this, 0x46, 0x77);
        } else {
            func_09C558C0(this, 0x46, 0x78);
        }
        break;
    case 0x45E:
        func_09A8AB70_game_task(this, 2, 0x49, 0);
        func_09A8AB70_game_task(this, 0x20, 0x48, 0);
        func_09A8AB70_game_task(this, 0x2E, 0x49, 0);
        func_09A8ACE0_game_task(this, 0x4A);
        break;
    case 0x45F:
        func_09A8AAB8_game_task(this, 4, 0x22);
        func_09A8AAB8_game_task(this, 0x10, 0x21);
        func_09A8AB70_game_task(this, 0x16, 0x46, 0);
        func_09A8AAB8_game_task(this, 0x1A, 0x13);
        func_09A8ACE0_game_task(this, 8);
        break;
    case 0x460:
        func_09A8AB70_game_task(this, 0x72, 0x46, 0);
        func_09A8AAB8_game_task(this, 0x10, 0x14);
        func_09A8AAB8_game_task(this, 0x1C, 0x14);
        func_09A8AAB8_game_task(this, 0x24, 0x14);
        func_09A8AAB8_game_task(this, 0x2C, 0x14);
        func_09A8AAB8_game_task(this, 0x3C, 0x1C);
        func_09A8AAB8_game_task(this, 0x44, 0x16);
        func_09A8AAB8_game_task(this, 0x50, 0x16);
        func_09A8AAB8_game_task(this, 0x5A, 0x16);
        func_09A8AAB8_game_task(this, 0x60, 0x22);
        func_09A8AAB8_game_task(this, 0x10, 0x13);
        func_09A8AAB8_game_task(this, 0x22, 0x13);
        func_09A8ACE0_game_task(this, 8);
        func_09A8ACE0_game_task(this, 0x6C);
        break;
    case 0x461:
        break;
    case 0x462:
        func_09A8AB70_game_task(this, 0x10, 0x49, 0);
        func_09A8AB70_game_task(this, 0x14, 0x46, 0);
        func_09A8AB70_game_task(this, 0x92, 0x49, 0);
        func_09A8AB70_game_task(this, 0xA2, 0x48, 0);
        func_09A8AAB8_game_task(this, 0x18, 0x1A);
        func_09A8ACE0_game_task(this, 0x1C);
        func_09A8ACE0_game_task(this, 0x80);
        break;
    }
}
