/* unit_09AD4FA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD4FA8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_classes.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk09B22D70_12B58 *D_09B23948_lobby_task;

extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *, u16, s32);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08813E10(Unk089CBBE4 *);
extern s32 func_09C1C108(Unk09CFB898 *);
extern s32 func_09C1B600(Unk09CFB898 *);
extern void func_09C6F370(f32, UnkObj_A *, s32, s32);
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
extern void func_09ABDC30_lobby_task(UnkObj_A *, s32, s32, char *, s32);
extern void func_09ABDD20_lobby_task(UnkObj_A *, s32, char *);
extern void func_09ABDF80_lobby_task(UnkObj_A *, s32, char *);
extern void func_09ABE018_lobby_task(f32, UnkObj_A *, s32);
extern void func_09ABE078_lobby_task(f32, UnkObj_A *, s32);
extern void func_09ABE0C8_lobby_task(f32, UnkObj_A *, s32);
extern void func_09ABE128_lobby_task(f32, UnkObj_A *, s32);
extern void func_09ABE178_lobby_task(f32, UnkObj_A *, s32);
extern void func_09ABE260_lobby_task(f32, UnkObj_A *, s32, s32);
extern void func_09ABE460_lobby_task(f32, UnkObj_A *, s32);
extern void func_09ABE560_lobby_task(f32, UnkObj_A *, s32);
extern void func_09ABE6C8_lobby_task(f32, UnkObj_A *);

void Unk089BB034::vfunc_18() {
    s32 m;

    if (func_08865BAC((UnkObj_A *)this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 0);
    }
    if ((this->unk4E9 & 2) == 0) {
        switch (this->unk1E8) {
        case 0:
            switch (this->unk324[0]) {
            case 0x28B:
                switch (this->unk480) {
                case 0xF:
                    func_09ABE078_lobby_task(20.0f, (UnkObj_A *)this, 0x14);
                    break;
                case 0x10:
                    func_09ABE078_lobby_task(20.0f, (UnkObj_A *)this, 0x15);
                    break;
                case 0x12:
                    func_09ABE078_lobby_task(20.0f, (UnkObj_A *)this, 0x16);
                    break;
                case 0x1E:
                    func_09ABE078_lobby_task(20.0f, (UnkObj_A *)this, 0x13);
                    break;
                }
                break;
            case 0x35B:
                func_09ABE078_lobby_task(190.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x18, 2, 0x18, 2));
                break;
            }
            break;
        case 1:
            switch (this->unk324[0]) {
            case 0x3ED:
                func_09ABE260_lobby_task(176.0f, (UnkObj_A *)this, 3, 0xE);
                func_09ABE078_lobby_task(28.0f, (UnkObj_A *)this, 0xB);
                func_09ABE078_lobby_task(212.0f, (UnkObj_A *)this, 0xB);
                break;
            case 0x3EE:
                func_09ABE260_lobby_task(4.0f, (UnkObj_A *)this, 3, 1);
                func_09ABE260_lobby_task(178.0f, (UnkObj_A *)this, 3, 2);
                func_09ABE078_lobby_task(92.0f, (UnkObj_A *)this, 0xD);
                func_09ABE078_lobby_task(206.0f, (UnkObj_A *)this, 0xD);
                break;
            case 0x3EF:
                func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0xA);
                if (this->unk480 == 0x11) {
                    func_09ABE078_lobby_task(26.0f, (UnkObj_A *)this, 0xB);
                }
                break;
            case 0x3F0:
                func_09ABE260_lobby_task(42.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0xD, 2, 0xD, 1));
                func_09ABE260_lobby_task(106.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0xF, 1, 0xE, 2));
                func_09ABE260_lobby_task(180.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0xF, 2, 0xE, 1));
                func_09ABE260_lobby_task(238.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0xB, 3, 0xC, 1));
                func_09ABE260_lobby_task(350.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0xB, 1, 0xC, 3));
                if (this->unk480 == 0x11) {
                    func_09ABE078_lobby_task(68.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE078_lobby_task(286.0f, (UnkObj_A *)this, 0xB);
                }
                break;
            case 0x404:
                func_09ABE078_lobby_task(12.0f, (UnkObj_A *)this, 4);
                func_09ABE260_lobby_task(48.0f, (UnkObj_A *)this, 3, 0);
                func_09ABE078_lobby_task(50.0f, (UnkObj_A *)this, 6);
                func_09ABE078_lobby_task(118.0f, (UnkObj_A *)this, 4);
                func_09ABE078_lobby_task(52.0f, (UnkObj_A *)this, 0xB);
                break;
            case 0x405:
                func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x10);
                break;
            case 0x406:
                func_09ABE260_lobby_task(42.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x12, 2, 0x12, 1));
                func_09ABE260_lobby_task(106.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x12, 1, 0x13, 2));
                func_09ABE260_lobby_task(180.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x12, 2, 0x13, 1));
                func_09ABE260_lobby_task(238.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x10, 3, 0x11, 1));
                func_09ABE260_lobby_task(350.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x13, 1, 0x12, 3));
                break;
            case 0x407:
                func_09ABE260_lobby_task(218.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x24, 2, 0x25, 2));
                func_09ABE260_lobby_task(263.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x24, 1, 0x25, 2));
                func_09ABE260_lobby_task(918.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x24, 2, 0x25, 1));
                break;
            case 0x408:
                func_09ABE018_lobby_task(60.0f, (UnkObj_A *)this, 0x1C);
                func_09ABE018_lobby_task(384.0f, (UnkObj_A *)this, 0x1D);
                func_09ABE260_lobby_task(2.0f, (UnkObj_A *)this, 7, 0x1F);
                func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x1A);
                func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x1B);
                func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 0x1A);
                func_09ABE018_lobby_task(226.0f, (UnkObj_A *)this, 0x1B);
                func_09ABE018_lobby_task(300.0f, (UnkObj_A *)this, 0x1A);
                func_09ABE018_lobby_task(324.0f, (UnkObj_A *)this, 0x1A);
                func_09ABE018_lobby_task(438.0f, (UnkObj_A *)this, 0x1A);
                break;
            case 0x409:
                func_09ABE260_lobby_task(14.0f, (UnkObj_A *)this, 7, 0x1E);
                func_09ABE018_lobby_task(84.0f, (UnkObj_A *)this, 0x1C);
                func_09ABE018_lobby_task(98.0f, (UnkObj_A *)this, 0x1D);
                func_09ABE018_lobby_task(104.0f, (UnkObj_A *)this, 0x1A);
                break;
            case 0x40A:
                func_09ABE260_lobby_task(4.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x21, 2, 0x22, 2));
                func_09ABE260_lobby_task(86.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x23, 1, 0x20, 1));
                func_09ABE260_lobby_task(180.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x21, 1, 0x1F, 1));
                func_09ABE260_lobby_task(238.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x23, 0, 0x22, 3));
                func_09ABE260_lobby_task(318.0f, (UnkObj_A *)this, 7, func_0888553C(D_08A62D8C, 0x26, 1, 0x23, 1));
                break;
            case 0x40B:
                func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x1C);
                func_09ABE018_lobby_task(70.0f, (UnkObj_A *)this, 0x1D);
                func_09ABE018_lobby_task(118.0f, (UnkObj_A *)this, 0x1B);
                break;
            }
            break;
        case 2:
            if (func_08813E10(D_089CBBE4) != 0x61) {
                switch (this->unk324[0]) {
                case 0x3EA:
                    if (this->unk480 != 0x1F) {
                        func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(126.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(152.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(208.0f, (UnkObj_A *)this, 0x44);
                    } else {
                        func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x60);
                        func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x60);
                        func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x60);
                        func_09ABE018_lobby_task(126.0f, (UnkObj_A *)this, 0x60);
                        func_09ABE018_lobby_task(152.0f, (UnkObj_A *)this, 0x60);
                        func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(208.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x63, 2, 0x63, 2));
                        func_09ABE018_lobby_task(100.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x63, 2, 0x63, 2));
                    }
                    break;
                case 0x3EB:
                    if (this->unk480 != 0x1F) {
                        func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x3A);
                        func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(154.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(164.0f, (UnkObj_A *)this, 0x44);
                    } else {
                        func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x5F);
                        func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(154.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(164.0f, (UnkObj_A *)this, 0x43);
                    }
                    break;
                case 0x3EC:
                    if (this->unk480 != 0x1F) {
                        func_09ABE018_lobby_task(76.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x30, 1, 0x30, 2));
                        func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(140.0f, (UnkObj_A *)this, 0x44);
                        func_09ABE018_lobby_task(200.0f, (UnkObj_A *)this, 0x44);
                    } else {
                        func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x5D, 2, 0x5D, 2));
                        func_09ABE018_lobby_task(76.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x5E, 2, 0x5E, 2));
                        func_09ABE018_lobby_task(160.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x5D, 2, 0x5D, 2));
                        func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(140.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(200.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x63, 2, 0x63, 2));
                        func_09ABE018_lobby_task(66.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x63, 2, 0x63, 2));
                        func_09ABE018_lobby_task(150.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x63, 2, 0x63, 2));
                        func_09ABE018_lobby_task(210.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x63, 1, 0x63, 1));
                    }
                    break;
                case 0x3F3:
                    func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x3A, 2, 0x3A, 2));
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(66.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(118.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(140.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(152.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(162.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(174.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(184.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(194.0f, (UnkObj_A *)this, 0x44);
                    break;
                case 0x3F4:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x36);
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(56.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(78.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(100.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(112.0f, (UnkObj_A *)this, 0x44);
                    break;
                case 0x3F8:
                    if (this->unk500 == 0) {
                        func_09ABDF80_lobby_task((UnkObj_A *)this, 0x25, (char *)&this->unk200);
                    }
                    if (++this->unk500 >= 15) {
                        this->unk500 = 0;
                    }
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x44);
                    break;
                case 0x401:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(118.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE128_lobby_task(32.0f, (UnkObj_A *)this, 0);
                    break;
                case 0x402:
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(62.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(74.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(108.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE128_lobby_task(71.0f, (UnkObj_A *)this, 3);
                    func_09ABE018_lobby_task(63.0f, (UnkObj_A *)this, 0x39);
                    func_09ABE128_lobby_task(109.0f, (UnkObj_A *)this, 4);
                    func_09ABE128_lobby_task(164.0f, (UnkObj_A *)this, 1);
                    break;
                case 0x403:
                    if (this->unk488 >= 4.0f) {
                        func_09ABE128_lobby_task(6.0f, (UnkObj_A *)this, 0x13);
                    } else {
                        func_09ABE128_lobby_task(6.0f, (UnkObj_A *)this, 1);
                    }
                    break;
                case 0x404:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x37);
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE128_lobby_task(96.0f, (UnkObj_A *)this, 0x10);
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(33.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(41.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(53.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(66.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE128_lobby_task(166.0f, (UnkObj_A *)this, 0x10);
                    func_09ABE018_lobby_task(116.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(122.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(134.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(141.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(149.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE128_lobby_task(240.0f, (UnkObj_A *)this, 0x10);
                    func_09ABE018_lobby_task(175.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(180.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(192.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(208.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(250.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(258.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(274.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(282.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(292.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(376.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE018_lobby_task(356.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE018_lobby_task(364.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE128_lobby_task(388.0f, (UnkObj_A *)this, 5);
                    func_09ABE128_lobby_task(16.0f, (UnkObj_A *)this, 2);
                    func_09ABE128_lobby_task(24.0f, (UnkObj_A *)this, 7);
                    func_09ABE128_lobby_task(26.0f, (UnkObj_A *)this, 9);
                    func_09ABE128_lobby_task(96.0f, (UnkObj_A *)this, 8);
                    func_09ABE128_lobby_task(98.0f, (UnkObj_A *)this, 9);
                    func_09ABE128_lobby_task(166.0f, (UnkObj_A *)this, 8);
                    func_09ABE128_lobby_task(168.0f, (UnkObj_A *)this, 9);
                    func_09ABE128_lobby_task(240.0f, (UnkObj_A *)this, 9);
                    func_09ABE128_lobby_task(428.0f, (UnkObj_A *)this, 0x1E);
                    func_09ABE128_lobby_task(428.0f, (UnkObj_A *)this, 0x1F);
                    func_09ABE128_lobby_task(396.0f, (UnkObj_A *)this, 2);
                    func_09ABE128_lobby_task(11.0f, (UnkObj_A *)this, 0x21);
                    func_09ABE128_lobby_task(114.0f, (UnkObj_A *)this, 0x22);
                    func_09ABE128_lobby_task(336.0f, (UnkObj_A *)this, 0x23);
                    break;
                case 0x407:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x33);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(82.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(82.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(112.0f, (UnkObj_A *)this, 0x47);
                    func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x2E);
                    break;
                case 0x40C:
                    func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, 0x39);
                    switch (D_09B23948_lobby_task->unk8) {
                    case 0x54:
                    case 0x55:
                        func_09ABE128_lobby_task(56.0f, (UnkObj_A *)this, 0x2B);
                        break;
                    case 0x56:
                        func_09ABE128_lobby_task(56.0f, (UnkObj_A *)this, 0x2A);
                        break;
                    case 0x57:
                    default:
                        func_09ABE128_lobby_task(56.0f, (UnkObj_A *)this, 0x29);
                        break;
                    }
                    func_09ABE018_lobby_task(84.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(120.0f, (UnkObj_A *)this, 0x44);
                    if (this->unk80.unk10[0].unk0 <= 63.0f) {
                        this->unk500 = 0;
                    } else {
                        if (this->unk500 == 0) {
                            func_09ABDF80_lobby_task((UnkObj_A *)this, 0x25, (char *)&this->unk200);
                        }
                        if (++this->unk500 >= 15) {
                            this->unk500 = 0;
                        }
                    }
                    break;
                case 0x411:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(52.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(62.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x64);
                    m = func_0888553C(D_08A62D8C, 0x68, 1, 0x69, 1);
                    if (m != -1) {
                        func_09ABE018_lobby_task(48.0f, (UnkObj_A *)this, m);
                    } else {
                        func_09ABE018_lobby_task(48.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x6A, 1, -1, 1));
                    }
                    break;
                case 0x412:
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x68, 4, -1, 1));
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(34.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(78.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(82.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(86.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(90.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(98.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(112.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(126.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(130.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(134.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(138.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(142.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(160.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(166.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(170.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(174.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(178.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 0x65);
                    func_09ABE018_lobby_task(184.0f, (UnkObj_A *)this, 0x65);
                    func_09ABE018_lobby_task(190.0f, (UnkObj_A *)this, 0x65);
                    func_09ABE018_lobby_task(26.0f, (UnkObj_A *)this, 0x66);
                    func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x66);
                    func_09ABE018_lobby_task(56.0f, (UnkObj_A *)this, 0x66);
                    func_09ABE018_lobby_task(102.0f, (UnkObj_A *)this, 0x66);
                    func_09ABE018_lobby_task(128.0f, (UnkObj_A *)this, 0x66);
                    func_09ABE018_lobby_task(148.0f, (UnkObj_A *)this, 0x66);
                    func_09ABE018_lobby_task(178.0f, (UnkObj_A *)this, 0x66);
                    break;
                case 0x413:
                    func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x65);
                    func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x65);
                    func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x66);
                    func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, 0x67);
                    break;
                case 0x417:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(48.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(72.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE128_lobby_task(22.0f, (UnkObj_A *)this, 0xA);
                    break;
                case 0x418:
                    func_09ABE128_lobby_task(2.0f, (UnkObj_A *)this, 0x1C);
                    func_09ABE128_lobby_task(2.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE128_lobby_task(2.0f, (UnkObj_A *)this, 0xF);
                    func_09ABE018_lobby_task(162.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE128_lobby_task(108.0f, (UnkObj_A *)this, 0xC);
                    func_09ABE128_lobby_task(128.0f, (UnkObj_A *)this, 0xD);
                    func_09ABE128_lobby_task(162.0f, (UnkObj_A *)this, 0xE);
                    func_09ABE128_lobby_task(108.0f, (UnkObj_A *)this, 0x10);
                    func_09ABE128_lobby_task(128.0f, (UnkObj_A *)this, 0x10);
                    func_09ABE128_lobby_task(162.0f, (UnkObj_A *)this, 0x11);
                    func_09ABE018_lobby_task(302.0f, (UnkObj_A *)this, 0x38);
                    break;
                case 0x419:
                    func_09ABE018_lobby_task(78.0f, (UnkObj_A *)this, 0x47);
                    func_09ABE128_lobby_task(14.0f, (UnkObj_A *)this, 0x12);
                    break;
                case 0x41B:
                    func_09ABE018_lobby_task(2.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(44.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(54.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(60.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x64);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x64);
                    m = func_0888553C(D_08A62D8C, 0x68, 1, 0x69, 1);
                    if (m != -1) {
                        func_09ABE018_lobby_task(48.0f, (UnkObj_A *)this, m);
                    } else {
                        func_09ABE018_lobby_task(48.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x6A, 1, -1, 1));
                    }
                    break;
                case 0x41F:
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x37);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(106.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(112.0f, (UnkObj_A *)this, 0x44);
                    break;
                case 0x420:
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x4C);
                    func_09ABE018_lobby_task(98.0f, (UnkObj_A *)this, 0x4F);
                    break;
                case 0x421:
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x4C);
                    break;
                case 0x422:
                    if (func_08864348(76.0f, &this->unk80, 0)) {
                        if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                            func_09ABDD20_lobby_task((UnkObj_A *)this, 0x56, (char *)&this->unk200);
                        }
                    }
                    break;
                case 0x423:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x3C);
                    func_09ABE018_lobby_task(26.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x3C);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(44.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE018_lobby_task(60.0f, (UnkObj_A *)this, 0x42);
                    break;
                case 0x427:
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(52.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x39);
                    func_09ABE018_lobby_task(102.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE018_lobby_task(104.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(110.0f, (UnkObj_A *)this, 0x49);
                    func_09ABE018_lobby_task(128.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(132.0f, (UnkObj_A *)this, 0x40);
                    break;
                case 0x42E:
                    if (this->unk480 != 0x1F) {
                        func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x33, 2, 0x33, 1));
                        func_09ABE018_lobby_task(256.0f, (UnkObj_A *)this, 0x29);
                    } else {
                        func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x61, 2, 0x61, 1));
                        func_09ABE018_lobby_task(256.0f, (UnkObj_A *)this, 0x60);
                        func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x63);
                        func_09ABE018_lobby_task(302.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x63, 1, 0x63, 1));
                    }
                    break;
                case 0x42F:
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x44);
                    if (this->unk480 != 0x1F) {
                        func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x34);
                    } else {
                        func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x62);
                        func_09ABE018_lobby_task(84.0f, (UnkObj_A *)this, 0x63);
                    }
                    break;
                case 0x431:
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x3A);
                    break;
                case 0x433:
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x29);
                    break;
                case 0x43C:
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x3F);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x44);
                    break;
                case 0x43D:
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x40);
                    break;
                case 0x444:
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x4E);
                    func_09ABE018_lobby_task(74.0f, (UnkObj_A *)this, 0x35);
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(62.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x41);
                    break;
                case 0x445:
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x44);
                    break;
                case 0x446:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x50);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(60.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(74.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(104.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(116.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(130.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(144.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(158.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(172.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(184.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(196.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(208.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(218.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x51, 4, 0x52, 4));
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(100.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(196.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(118.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(190.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(196.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(216.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(220.0f, (UnkObj_A *)this, 0x40);
                    break;
                }
            }
            break;
        case 4:
            switch (this->unk324[0]) {
            case 0x3E9:
                func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 3, 1, 0, 1));
                func_09ABE018_lobby_task(76.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 3, 1, 0, 1));
                break;
            case 0x3EA:
                func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 3, 2, 3, 2));
                func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 1);
                break;
            case 0x3EB:
                func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 3, 2, 3, 2));
                func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 3, 2, 3, 2));
                func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(44.0f, (UnkObj_A *)this, 2);
                break;
            case 0x3F2:
                func_09ABE018_lobby_task(2.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 4, 6, 3, 2));
                func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 4, 6, 3, 2));
                func_09ABE018_lobby_task(96.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 3, 6, 4, 2));
                func_09ABE018_lobby_task(128.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 4, 6, 3, 2));
                func_09ABE018_lobby_task(160.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 3, 6, 4, 2));
                func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(116.0f, (UnkObj_A *)this, 1);
                break;
            case 0x3F3:
                func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 4);
                func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(82.0f, (UnkObj_A *)this, 1);
                break;
            case 0x3F6:
                func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 6);
                func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 6);
                if (func_08864348(66.0f, &this->unk80, 0)) {
                    func_09C6F370(0.7f, (UnkObj_A *)this, 6, 3);
                }
                break;
            case 0x3F7:
                func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 6);
                func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 2);
                if (func_08864348(16.0f, &this->unk80, 0)) {
                    func_09C6F370(2.0f, (UnkObj_A *)this, 4, 3);
                }
                if (func_08864348(30.0f, &this->unk80, 0)) {
                    func_09C6F370(3.5f, (UnkObj_A *)this, 0x11, 3);
                }
                break;
            case 0x3FA:
                func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 6);
                func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 5);
                func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 2);
                break;
            case 0x432:
                func_09ABE018_lobby_task(26.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(84.0f, (UnkObj_A *)this, 1);
                func_09ABE178_lobby_task(62.0f, (UnkObj_A *)this, 0x4B);
                if (func_08864408(60.0f, &this->unk80, 0)) {
                    switch (D_089CC438->unk1C % 90) {
                    case 0:
                    case 10:
                    case 20: {
                        Vec v;

                        v.z = 15.0f;
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.w = 0.0f;
                        func_09C60E48((UnkObj_A *)this, 4, 0xB, &v, 0.4f);
                        break;
                    }
                    }
                }
                break;
            case 0x433:
                func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x4A);
                func_09ABE018_lobby_task(58.0f, (UnkObj_A *)this, 0x66);
                func_09ABE018_lobby_task(86.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(90.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x49);
                func_09ABE018_lobby_task(98.0f, (UnkObj_A *)this, 4);
                func_09ABE018_lobby_task(120.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(128.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(138.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(148.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(150.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(160.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(166.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(174.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(190.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(200.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(210.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(220.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(224.0f, (UnkObj_A *)this, 3);
                func_09ABE018_lobby_task(256.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(270.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(278.0f, (UnkObj_A *)this, 3);
                func_09ABE018_lobby_task(284.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(286.0f, (UnkObj_A *)this, 2);
                func_09ABE018_lobby_task(296.0f, (UnkObj_A *)this, 1);
                func_09ABE018_lobby_task(308.0f, (UnkObj_A *)this, 2);
                break;
            }
            break;
        case 3:
            if (func_09C1C108(D_09CFB898_game_sub) != 6) {
                switch (this->unk324[0]) {
                case 0x3EA:
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(126.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(152.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(208.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x3EB:
                    func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x3A);
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(154.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(164.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x3EC:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x31, 2, 0x31, 2));
                    func_09ABE018_lobby_task(76.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x34, 2, 0x34, 2));
                    func_09ABE018_lobby_task(160.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x31, 2, 0x31, 2));
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(140.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(200.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x3ED:
                    func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x2B);
                    break;
                case 0x3F3:
                    func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x3A, 2, 0x3A, 2));
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(66.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(118.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(140.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(152.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(162.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(174.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(184.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(194.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x3F4:
                    if (func_09C1C108(D_09CFB898_game_sub) == 0) {
                        func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x36, 2, 0x36, 2));
                        func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(56.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(78.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(100.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(112.0f, (UnkObj_A *)this, 0x43);
                    }
                    break;
                case 0x3F5:
                    if (func_09C1C108(D_09CFB898_game_sub) != 7) {
                        func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x35, 2, 0x35, 2));
                        func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x4A);
                        func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x42);
                        func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x40);
                        func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x41);
                    }
                    break;
                case 0x3F6:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x3F7:
                    if (func_08813E10(D_089CBBE4) == 0x59) {
                        func_09ABE460_lobby_task(8.0f, (UnkObj_A *)this, 0x28);
                    } else {
                        func_09ABE460_lobby_task(8.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x28, 2, 0x28, 2));
                    }
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(34.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x4B);
                    break;
                case 0x3FA:
                    func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(92.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(108.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(146.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x3C);
                    func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(4.0f, (UnkObj_A *)this, 0x2A);
                    func_09ABE0C8_lobby_task(74.0f, (UnkObj_A *)this, 0x2B);
                    break;
                case 0x3FB:
                    func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(108.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(146.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x3C);
                    func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, 0x3C);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x32);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(4.0f, (UnkObj_A *)this, 0x2A);
                    func_09ABE0C8_lobby_task(74.0f, (UnkObj_A *)this, 0x2B);
                    break;
                case 0x3FC:
                    func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(92.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(108.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(146.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x3C);
                    func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x39);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(4.0f, (UnkObj_A *)this, 0x2A);
                    func_09ABE0C8_lobby_task(74.0f, (UnkObj_A *)this, 0x2B);
                    break;
                case 0x407:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x33);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(82.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(82.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(112.0f, (UnkObj_A *)this, 0x46);
                    func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x2E);
                    break;
                case 0x408:
                    func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x2D, 4, 0x2F, 4));
                    func_09ABE018_lobby_task(34.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(44.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x3D);
                    break;
                case 0x409:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x4A);
                    break;
                case 0x40A:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x4A);
                    func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x40);
                    break;
                case 0x40C:
                    func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, 0x39);
                    func_09ABE018_lobby_task(84.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(120.0f, (UnkObj_A *)this, 0x41);
                    break;
                case 0x40D:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(38.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(52.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x40E:
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x30, 4, 0x32, 4));
                    func_09ABE018_lobby_task(60.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x31, 4, 0x34, 4));
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x41);
                    break;
                case 0x410:
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x4C);
                    break;
                case 0x411:
                    if (func_08864348(76.0f, &this->unk80, 0)) {
                        if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                            func_09ABDD20_lobby_task((UnkObj_A *)this, 0x56, (char *)&this->unk200);
                        }
                    }
                    break;
                case 0x412:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x3C);
                    func_09ABE018_lobby_task(26.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x3C);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(44.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE018_lobby_task(60.0f, (UnkObj_A *)this, 0x42);
                    break;
                case 0x414:
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE0C8_lobby_task(50.0f, (UnkObj_A *)this, 0x25);
                    func_09ABE0C8_lobby_task(90.0f, (UnkObj_A *)this, 0x25);
                    func_09ABE0C8_lobby_task(134.0f, (UnkObj_A *)this, 0x26);
                    func_09ABE0C8_lobby_task(214.0f, (UnkObj_A *)this, 0x25);
                    func_09ABE0C8_lobby_task(250.0f, (UnkObj_A *)this, 0x25);
                    func_09ABE0C8_lobby_task(290.0f, (UnkObj_A *)this, 0x26);
                    break;
                case 0x415:
                    func_09ABE0C8_lobby_task(10.0f, (UnkObj_A *)this, 0x25);
                    func_09ABE0C8_lobby_task(46.0f, (UnkObj_A *)this, 0x25);
                    func_09ABE0C8_lobby_task(90.0f, (UnkObj_A *)this, 0x26);
                    break;
                case 0x416:
                    func_09ABE018_lobby_task(130.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(154.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(74.0f, (UnkObj_A *)this, 0x3A);
                    func_09ABE018_lobby_task(238.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(256.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x417:
                    if (func_09C1C108(D_09CFB898_game_sub) == 0) {
                        func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, 0x37);
                        func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x4B);
                        func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x40);
                        func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x41);
                        func_09ABE018_lobby_task(106.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(112.0f, (UnkObj_A *)this, 0x43);
                    }
                    break;
                case 0x418:
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x4C);
                    func_09ABE018_lobby_task(98.0f, (UnkObj_A *)this, 0x4F);
                    break;
                case 0x419:
                    if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(56.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(122.0f, (UnkObj_A *)this, 0x29);
                        func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 0x29);
                    }
                    break;
                case 0x41A:
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(58.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x32, 2, 0x3A, 2));
                    func_09ABE018_lobby_task(156.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x41C:
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x32);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(78.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x29, 2, 0x30, 2));
                    func_09ABE018_lobby_task(120.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(136.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x41D:
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(44.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x4B);
                    break;
                case 0x427:
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(52.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x39);
                    func_09ABE018_lobby_task(102.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE018_lobby_task(104.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(110.0f, (UnkObj_A *)this, 0x49);
                    func_09ABE018_lobby_task(128.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(132.0f, (UnkObj_A *)this, 0x41);
                    break;
                case 0x42C:
                    func_09ABE0C8_lobby_task(12.0f, (UnkObj_A *)this, 0x27);
                    func_09ABE0C8_lobby_task(44.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(70.0f, (UnkObj_A *)this, 0x27);
                    func_09ABE0C8_lobby_task(78.0f, (UnkObj_A *)this, 0x29);
                    if (this->unk500 < 3) {
                        if (func_08864348(78.0f, &this->unk80, 0)) {
                            func_09ABDD20_lobby_task((UnkObj_A *)this, 0x35, (char *)&this->unk200);
                            this->unk500 += 1;
                        }
                    }
                    func_09ABE0C8_lobby_task(138.0f, (UnkObj_A *)this, 0x27);
                    func_09ABE0C8_lobby_task(176.0f, (UnkObj_A *)this, 0x28);
                    break;
                case 0x42E:
                case 0x434:
                    func_09ABE018_lobby_task(4.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x33, 4, 0x31, 3));
                    func_09ABE018_lobby_task(256.0f, (UnkObj_A *)this, 0x29);
                    break;
                case 0x42F:
                    if (func_09C1C108(D_09CFB898_game_sub) == 0) {
                        func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x41);
                        func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x41);
                        func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x34);
                    }
                    break;
                case 0x430:
                    func_09ABE018_lobby_task(48.0f, (UnkObj_A *)this, 0x35);
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x431:
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x3A);
                    break;
                case 0x433:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x33, 2, 0x33, 1));
                    func_09ABE018_lobby_task(68.0f, (UnkObj_A *)this, 0x29);
                    break;
                case 0x435:
                    func_09ABE018_lobby_task(8.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(22.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(34.0f, (UnkObj_A *)this, 0x41);
                    break;
                case 0x436:
                    func_09ABE0C8_lobby_task(26.0f, (UnkObj_A *)this, 0x33);
                    func_09ABE0C8_lobby_task(82.0f, (UnkObj_A *)this, 0x33);
                    func_09ABE0C8_lobby_task(140.0f, (UnkObj_A *)this, 0x34);
                    func_09ABE0C8_lobby_task(170.0f, (UnkObj_A *)this, 0x33);
                    func_09ABE0C8_lobby_task(202.0f, (UnkObj_A *)this, 0x34);
                    break;
                case 0x438:
                case 0x439:
                case 0x43A:
                    break;
                case 0x43B:
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x3A);
                    func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, 0x42);
                    break;
                case 0x43C:
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(50.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x43D:
                    func_09ABE018_lobby_task(2.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x43E:
                    func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE0C8_lobby_task(42.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(88.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(98.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(108.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(118.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(128.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(138.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(148.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(158.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(168.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(178.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE0C8_lobby_task(188.0f, (UnkObj_A *)this, 0x2C);
                    if (this->unk488 == 1.0f) {
                        func_09ABE0C8_lobby_task(208.0f, (UnkObj_A *)this, 0x2D);
                        func_09ABE0C8_lobby_task(224.0f, (UnkObj_A *)this, 0x2D);
                    } else {
                        func_09ABE0C8_lobby_task(208.0f, (UnkObj_A *)this, 0x32);
                        func_09ABE0C8_lobby_task(224.0f, (UnkObj_A *)this, 0x32);
                    }
                    func_09ABE018_lobby_task(254.0f, (UnkObj_A *)this, 0x2C);
                    break;
                case 0x43F:
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(70.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(134.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(170.0f, (UnkObj_A *)this, 0x29);
                    break;
                case 0x440:
                    func_09ABE0C8_lobby_task(80.0f, (UnkObj_A *)this, 0x2F);
                    func_09ABE0C8_lobby_task(92.0f, (UnkObj_A *)this, 0x2F);
                    func_09ABE0C8_lobby_task(114.0f, (UnkObj_A *)this, 0x2F);
                    func_09ABE0C8_lobby_task(126.0f, (UnkObj_A *)this, 0x2F);
                    func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(92.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(126.0f, (UnkObj_A *)this, 0x29);
                    break;
                case 0x441:
                    if (func_09C1C108(D_09CFB898_game_sub) == 0 || func_09C1C108(D_09CFB898_game_sub) == 2) {
                        func_09ABE0C8_lobby_task(42.0f, (UnkObj_A *)this, 0x39);
                        func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x4B);
                        func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(82.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(84.0f, (UnkObj_A *)this, 0x43);
                    }
                    break;
                case 0x442:
                    if (func_09C1C108(D_09CFB898_game_sub) != 5) {
                        if (func_09C1C108(D_09CFB898_game_sub) != 7) {
                            if (func_09C1C108(D_09CFB898_game_sub) == 4) {
                                if (func_08864348(42.0f, &this->unk80, 0)) {
                                    func_09ABDC30_lobby_task((UnkObj_A *)this, 7, 0x32, (char *)&this->unk200, 0);
                                }
                            } else if (func_09C1B600(D_09CFB898_game_sub) == 1) {
                                if (func_08864348(42.0f, &this->unk80, 0)) {
                                    func_09ABDC30_lobby_task((UnkObj_A *)this, 7, 0x32, (char *)&this->unk200, 0);
                                }
                            } else if (this->unk1E6 == 1) {
                                if (func_08864348(42.0f, &this->unk80, 0)) {
                                    func_09ABDC30_lobby_task((UnkObj_A *)this, 3, 0x3F, 0, 0);
                                }
                            }
                            func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x4B);
                            func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x43);
                            func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x43);
                        }
                    }
                    break;
                case 0x443:
                    if (func_08864348(42.0f, &this->unk80, 0)) {
                        func_09ABDC30_lobby_task((UnkObj_A *)this, 3, 0x40, 0, 0);
                    }
                    func_09ABE018_lobby_task(94.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE018_lobby_task(100.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE018_lobby_task(110.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE018_lobby_task(116.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE018_lobby_task(160.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(132.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(148.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(150.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(138.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(144.0f, (UnkObj_A *)this, 0x3E);
                    break;
                case 0x444:
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x4E);
                    func_09ABE018_lobby_task(74.0f, (UnkObj_A *)this, 0x35);
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(62.0f, (UnkObj_A *)this, 0x42);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, 0x41);
                    break;
                case 0x446:
                    if (this->unk1E6 < 3) {
                        func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x50);
                        func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(60.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(74.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(88.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(104.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(116.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(130.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(144.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(158.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(172.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(184.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(196.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(208.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(218.0f, (UnkObj_A *)this, func_0888553C(D_08A62D8C, 0x53, 4, 0x52, 4));
                        func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x4B);
                        func_09ABE018_lobby_task(100.0f, (UnkObj_A *)this, 0x4B);
                        func_09ABE018_lobby_task(176.0f, (UnkObj_A *)this, 0x4B);
                        func_09ABE018_lobby_task(196.0f, (UnkObj_A *)this, 0x4B);
                        func_09ABE018_lobby_task(20.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(114.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(118.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(190.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(196.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(216.0f, (UnkObj_A *)this, 0x43);
                        func_09ABE018_lobby_task(220.0f, (UnkObj_A *)this, 0x43);
                    }
                    break;
                case 0x447:
                    func_09ABE018_lobby_task(0.0f, (UnkObj_A *)this, 0x37);
                    func_09ABE018_lobby_task(6.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x49);
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x3C);
                    func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x3C);
                    func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x3C);
                    break;
                case 0x448:
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x49);
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x40);
                    func_09ABE018_lobby_task(32.0f, (UnkObj_A *)this, 0x40);
                    break;
                case 0x449:
                    func_09ABE018_lobby_task(18.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE018_lobby_task(10.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(36.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(28.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x44A:
                    func_09ABE018_lobby_task(24.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x49);
                    func_09ABE018_lobby_task(46.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x49);
                    func_09ABE018_lobby_task(64.0f, (UnkObj_A *)this, func_088900C4(D_08A631A0, 1) % 3 + 0x49);
                    func_09ABE018_lobby_task(16.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(40.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(42.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(80.0f, (UnkObj_A *)this, 0x43);
                    break;
                case 0x44C:
                    func_09ABE018_lobby_task(44.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(298.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(306.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(346.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(396.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(446.0f, (UnkObj_A *)this, 0x3D);
                    func_09ABE018_lobby_task(836.0f, (UnkObj_A *)this, 0x3B);
                    func_09ABE018_lobby_task(926.0f, (UnkObj_A *)this, 0x4C);
                    func_09ABE6C8_lobby_task(40.0f, this);
                    func_09ABE6C8_lobby_task(102.0f, this);
                    func_09ABE6C8_lobby_task(166.0f, this);
                    func_09ABE6C8_lobby_task(230.0f, this);
                    func_09ABE6C8_lobby_task(294.0f, this);
                    func_09ABE6C8_lobby_task(340.0f, this);
                    func_09ABE6C8_lobby_task(390.0f, this);
                    func_09ABE6C8_lobby_task(436.0f, this);
                    func_09ABE6C8_lobby_task(482.0f, this);
                    func_09ABE6C8_lobby_task(512.0f, this);
                    func_09ABE6C8_lobby_task(534.0f, this);
                    func_09ABE6C8_lobby_task(550.0f, this);
                    func_09ABE6C8_lobby_task(574.0f, this);
                    func_09ABE6C8_lobby_task(586.0f, this);
                    func_09ABE6C8_lobby_task(600.0f, this);
                    func_09ABE6C8_lobby_task(614.0f, this);
                    func_09ABE6C8_lobby_task(626.0f, this);
                    func_09ABE6C8_lobby_task(638.0f, this);
                    func_09ABE6C8_lobby_task(652.0f, this);
                    func_09ABE6C8_lobby_task(664.0f, this);
                    func_09ABE6C8_lobby_task(678.0f, this);
                    func_09ABE6C8_lobby_task(694.0f, this);
                    func_09ABE6C8_lobby_task(720.0f, this);
                    func_09ABE6C8_lobby_task(748.0f, this);
                    func_09ABE6C8_lobby_task(816.0f, this);
                    break;
                case 0x44D:
                    func_09ABE018_lobby_task(14.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(66.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(78.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(90.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(108.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(142.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(188.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(224.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(258.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(360.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(552.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(368.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(380.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(390.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(520.0f, (UnkObj_A *)this, 0x48);
                    func_09ABE018_lobby_task(544.0f, (UnkObj_A *)this, 0x4B);
                    func_09ABE0C8_lobby_task(36.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(48.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(66.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(88.0f, (UnkObj_A *)this, 0x1E);
                    func_09ABE0C8_lobby_task(106.0f, (UnkObj_A *)this, 0x1E);
                    func_09ABE0C8_lobby_task(152.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(164.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(200.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(258.0f, (UnkObj_A *)this, 0x1D);
                    func_09ABE0C8_lobby_task(268.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(280.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(292.0f, (UnkObj_A *)this, 0x28);
                    func_09ABE0C8_lobby_task(318.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE0C8_lobby_task(418.0f, (UnkObj_A *)this, 0x21);
                    func_09ABE0C8_lobby_task(458.0f, (UnkObj_A *)this, 0x22);
                    func_09ABE018_lobby_task(252.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE018_lobby_task(322.0f, (UnkObj_A *)this, 0x35);
                    func_09ABE6C8_lobby_task(6.0f, this);
                    func_09ABE6C8_lobby_task(60.0f, this);
                    func_09ABE6C8_lobby_task(84.0f, this);
                    func_09ABE6C8_lobby_task(102.0f, this);
                    func_09ABE6C8_lobby_task(126.0f, this);
                    func_09ABE6C8_lobby_task(136.0f, this);
                    func_09ABE6C8_lobby_task(182.0f, this);
                    func_09ABE6C8_lobby_task(218.0f, this);
                    func_09ABE6C8_lobby_task(238.0f, this);
                    func_09ABE6C8_lobby_task(320.0f, this);
                    func_09ABE6C8_lobby_task(362.0f, this);
                    func_09ABE6C8_lobby_task(430.0f, this);
                    func_09ABE6C8_lobby_task(516.0f, this);
                    func_09ABE6C8_lobby_task(554.0f, this);
                    break;
                case 0x44E:
                    func_09ABE018_lobby_task(884.0f, (UnkObj_A *)this, 0x47);
                    func_09ABE018_lobby_task(1040.0f, (UnkObj_A *)this, 0x39);
                    func_09ABE0C8_lobby_task(1108.0f, (UnkObj_A *)this, 0x26);
                    func_09ABE018_lobby_task(1138.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE6C8_lobby_task(16.0f, this);
                    func_09ABE6C8_lobby_task(92.0f, this);
                    func_09ABE6C8_lobby_task(180.0f, this);
                    func_09ABE6C8_lobby_task(214.0f, this);
                    func_09ABE6C8_lobby_task(250.0f, this);
                    func_09ABE6C8_lobby_task(294.0f, this);
                    func_09ABE6C8_lobby_task(330.0f, this);
                    func_09ABE6C8_lobby_task(408.0f, this);
                    func_09ABE6C8_lobby_task(482.0f, this);
                    func_09ABE6C8_lobby_task(558.0f, this);
                    func_09ABE6C8_lobby_task(600.0f, this);
                    func_09ABE6C8_lobby_task(634.0f, this);
                    func_09ABE6C8_lobby_task(680.0f, this);
                    func_09ABE6C8_lobby_task(712.0f, this);
                    func_09ABE6C8_lobby_task(760.0f, this);
                    func_09ABE6C8_lobby_task(792.0f, this);
                    func_09ABE6C8_lobby_task(874.0f, this);
                    func_09ABE6C8_lobby_task(1110.0f, this);
                    func_09ABE6C8_lobby_task(1132.0f, this);
                    break;
                case 0x44F:
                    func_09ABE018_lobby_task(12.0f, (UnkObj_A *)this, 0x4A);
                    func_09ABE018_lobby_task(300.0f, (UnkObj_A *)this, 0x4A);
                    func_09ABE018_lobby_task(30.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(120.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(406.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(630.0f, (UnkObj_A *)this, 0x44);
                    func_09ABE018_lobby_task(744.0f, (UnkObj_A *)this, 0x41);
                    func_09ABE018_lobby_task(766.0f, (UnkObj_A *)this, 0x43);
                    func_09ABE018_lobby_task(364.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(380.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE018_lobby_task(394.0f, (UnkObj_A *)this, 0x3E);
                    func_09ABE560_lobby_task(28.0f, (UnkObj_A *)this, 0xA);
                    func_09ABE560_lobby_task(90.0f, (UnkObj_A *)this, 0xA);
                    func_09ABE560_lobby_task(112.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE560_lobby_task(148.0f, (UnkObj_A *)this, 0xA);
                    func_09ABE560_lobby_task(212.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE560_lobby_task(228.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE560_lobby_task(246.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE560_lobby_task(266.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE560_lobby_task(304.0f, (UnkObj_A *)this, 0xA);
                    func_09ABE560_lobby_task(340.0f, (UnkObj_A *)this, 0xB);
                    func_09ABE018_lobby_task(346.0f, (UnkObj_A *)this, 0x46);
                    func_09ABE0C8_lobby_task(510.0f, (UnkObj_A *)this, 0x21);
                    func_09ABE0C8_lobby_task(540.0f, (UnkObj_A *)this, 0x22);
                    func_09ABE018_lobby_task(308.0f, (UnkObj_A *)this, 0x2D);
                    func_09ABE018_lobby_task(400.0f, (UnkObj_A *)this, 0x39);
                    func_09ABE018_lobby_task(490.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE6C8_lobby_task(14.0f, this);
                    func_09ABE6C8_lobby_task(32.0f, this);
                    func_09ABE6C8_lobby_task(70.0f, this);
                    func_09ABE6C8_lobby_task(100.0f, this);
                    func_09ABE6C8_lobby_task(108.0f, this);
                    func_09ABE6C8_lobby_task(126.0f, this);
                    func_09ABE6C8_lobby_task(154.0f, this);
                    func_09ABE6C8_lobby_task(198.0f, this);
                    func_09ABE6C8_lobby_task(306.0f, this);
                    func_09ABE6C8_lobby_task(350.0f, this);
                    func_09ABE6C8_lobby_task(410.0f, this);
                    func_09ABE6C8_lobby_task(444.0f, this);
                    func_09ABE6C8_lobby_task(500.0f, this);
                    func_09ABE6C8_lobby_task(610.0f, this);
                    func_09ABE6C8_lobby_task(682.0f, this);
                    func_09ABE6C8_lobby_task(7160.0f, this);
                    func_09ABE6C8_lobby_task(818.0f, this);
                    break;
                case 0x451:
                    func_09ABE018_lobby_task(526.0f, (UnkObj_A *)this, 0x29);
                    func_09ABE018_lobby_task(556.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE018_lobby_task(572.0f, (UnkObj_A *)this, 0x4D);
                    func_09ABE0C8_lobby_task(606.0f, (UnkObj_A *)this, 0x2B);
                    func_09ABE0C8_lobby_task(616.0f, (UnkObj_A *)this, 0x37);
                    func_09ABE0C8_lobby_task(650.0f, (UnkObj_A *)this, 0x21);
                    func_09ABE018_lobby_task(654.0f, (UnkObj_A *)this, 0x2C);
                    func_09ABE6C8_lobby_task(530.0f, this);
                    func_09ABE6C8_lobby_task(622.0f, this);
                    func_09ABE6C8_lobby_task(688.0f, this);
                    func_09ABE6C8_lobby_task(788.0f, this);
                    break;
                }
            }
            break;
        }
    }
}

}
