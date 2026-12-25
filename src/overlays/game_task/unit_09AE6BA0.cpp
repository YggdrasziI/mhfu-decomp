/* unit_09AE6BA0: 0x09AE6BA0-0x09AE8180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE6BA0_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AE6BA0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C6F370(float, UnkObj_A *, s32, s32);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09ACD390_game_task(UnkObj_A *, s32, Vec *, f32);
extern void func_09AF1190_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AF16D0_game_task(Unk09AC46B0 *);
extern void func_09AF1728_game_task(Unk089BC26C *, u8);
extern void func_09AF17F0_game_task(Unk09AC46B0 *);
extern void func_09AF1990_game_task(Unk09AC46B0 *, s32);
}

#define KEY(k) func_08864348(&this->unk80, 0, k)
#define RND() (0.0005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))

void Unk089BC26C::func_09AE6BA0_game_task() {
    Unk089BC26C_790 *q = &this->unk790;
    f32 t;
    s32 b;
    Vec v0;
    Vec v1;
    Vec v2;

    if (this->unk324 != q->unk4) {
        q->unk4 = this->unk324;
    }
    switch (q->unk4) {
    case 0x3E9:
        func_09AF1728_game_task(this, 3);
        break;
    case 0x3EB:
        func_09AF1728_game_task(this, 1);
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 2);
        }
        if (KEY(50.0f)) {
            func_09AF1990_game_task(this, 3);
        }
        if (KEY(120.0f)) {
            func_09AF1990_game_task(this, 4);
        }
        break;
    case 0x3EC:
        func_09AF1728_game_task(this, 0);
        if (KEY(22.0f)) {
            func_09AF1990_game_task(this, 0x13);
        }
        if (KEY(16.0f) || KEY(56.0f) || KEY(102.0f)) {
            func_09AF1990_game_task(this, 0x14);
        }
        if (KEY(30.0f) || KEY(78.0f)) {
            func_09AF1990_game_task(this, 0x15);
        }
        if (KEY(18.0f) || KEY(66.0f)) {
            func_09C6F370(4.0f, this, 0x1A, 3);
        }
        if (KEY(42.0f) || KEY(90.0f)) {
            func_09C6F370(4.0f, this, 0x14, 3);
        }
        break;
    case 0x3ED:
        func_09AF1728_game_task(this, 1);
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 5);
        }
        if (KEY(30.0f)) {
            func_09AF1990_game_task(this, 6);
        }
        if ((s32)((this->unk638 & 0x20) != 0) != 0) {
            if (func_08864408(&this->unk80, 0, 2.0f) != 0 && func_08864408(&this->unk80, 0, 78.0f) == 0) {
                b = 1;
            } else {
                b = 0;
            }
            if (b && !(D_089CC438->unk1C & 3)) {
                func_09C8A430(1.0f, this, 0x1A, 1);
            }
        }
        break;
    case 0x3EE:
        func_09AF1728_game_task(this, 1);
        if (KEY(30.0f)) {
            func_09AF1990_game_task(this, 7);
        }
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 8);
        }
        if ((s32)((this->unk638 & 0x20) != 0) != 0) {
            if (func_08864408(&this->unk80, 0, 2.0f) != 0 && func_08864408(&this->unk80, 0, 78.0f) == 0) {
                b = 1;
            } else {
                b = 0;
            }
            if (b && !(D_089CC438->unk1C & 3)) {
                func_09C8A430(1.0f, this, 0x1A, 0);
            }
        }
        break;
    case 0x3F2:
        func_09AF1728_game_task(this, 1);
        if (KEY(42.0f)) {
            func_09AF1990_game_task(this, 0x11);
        }
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 0x12);
        }
        if (KEY(74.0f)) {
            func_09AF1990_game_task(this, 0x12);
        }
        break;
    case 0x3F3:
        func_09AF1728_game_task(this, 1);
        break;
    case 0x3F9:
        break;
    case 0x3FA:
        func_09AF1728_game_task(this, 1);
        if ((KEY(42.0f) || KEY(102.0f) || KEY(156.0f)) &&
            this->unk204 <= 1000.0f + this->unk2CC) {
            func_09C8A430(1.0f, this, 1, 0);
        }
        break;
    case 0x3FB:
        func_09AF1728_game_task(this, 1);
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 0xD);
        }
        if (KEY(16.0f)) {
            func_09AF17F0_game_task(this);
        }
        break;
    case 0x401:
        func_09AF1728_game_task(this, 3);
        break;
    case 0x407:
        v0.x = 0.0f;
        v0.y = 10.0f;
        v0.z = 200.0f;
        func_09ACD390_game_task(this, 0x22, &v0, 1.6f);
        break;
    case 0x408:
    case 0x409:
        break;
    case 0x40A:
        func_09AF1728_game_task(this, 3);
        v1.x = 0.0f;
        v1.y = 10.0f;
        v1.z = 200.0f;
        func_09ACD390_game_task(this, 0x22, &v1, 1.6f);
        break;
    case 0x40C:
        func_09AF1728_game_task(this, 3);
        if (KEY(50.0f)) {
            func_09AF1990_game_task(this, 1);
        }
        break;
    case 0x40D:
        func_09AF1728_game_task(this, 3);
        break;
    case 0x40E:
        func_09AF1728_game_task(this, 3);
        if (KEY(148.0f)) {
            func_09AF1990_game_task(this, 0xF);
        }
        v2.x = 0.0f;
        v2.y = 10.0f;
        v2.z = 200.0f;
        func_09ACD390_game_task(this, 0x22, &v2, 1.6f);
        if (KEY(156.0f)) {
            func_09C8A430(1.0f, this, 0, 0);
        }
        break;
    case 0x413:
        func_09AF1728_game_task(this, 1);
        if (KEY(30.0f)) {
            func_09AF1990_game_task(this, 0x10);
        }
        if ((s32)((this->unk638 & 0x20) != 0) != 0) {
            if (func_08864408(&this->unk80, 0, 6.0f) != 0 && func_08864408(&this->unk80, 0, 38.0f) == 0) {
                b = 1;
            } else {
                b = 0;
            }
            if (b && !(D_089CC438->unk1C & 3)) {
                func_09C8A430(1.0f, this, 0x1A, 1);
            }
        }
        break;
    case 0x417:
        func_09AF1728_game_task(this, 1);
        if (KEY(66.0f)) {
            func_09AF1990_game_task(this, 0x19);
        }
        break;
    case 0x418:
    case 0x423:
        break;
    case 0x424:
        func_09AF1728_game_task(this, 1);
        if (KEY(44.0f)) {
            func_09C6F370(1.0f, this, 0x1B, 7);
        }
        if (KEY(62.0f)) {
            func_09C6F370(1.0f, this, 0x16, 7);
        }
        if (KEY(80.0f)) {
            func_09C8A430(0.5f, this, 1, 0x80);
        }
        break;
    case 0x425:
        if (KEY(24.0f)) {
            func_09C6F370(1.0f, this, 0x1A, 7);
        }
        break;
    case 0x426:
        func_09AF1728_game_task(this, 3);
        break;
    case 0x427:
        func_09AF1728_game_task(this, 1);
        break;
    case 0x428:
        func_09AF1728_game_task(this, 1);
        break;
    case 0x42A:
        func_09AF1728_game_task(this, 1);
        if (KEY(268.0f)) {
            func_09C8A430(0.9f, this, 0, 0);
        }
        break;
    case 0x42B:
        func_09AF1728_game_task(this, 1);
        break;
    case 0x42C:
        func_09AF1728_game_task(this, 0);
        if (KEY(50.0f)) {
            func_09C8A430(0.8f, this, 0, 0);
        }
        break;
    case 0x42D:
        func_09AF1728_game_task(this, 1);
        if (KEY(26.0f)) {
            func_09C8A430(1.0f, this, 0x12, 0x80);
        }
        break;
    case 0x42E:
        func_09AF1728_game_task(this, 3);
        if (KEY(16.0f) || KEY(66.0f)) {
            func_09C6F370(4.0f, this, 2, 6);
        }
        break;
    case 0x42F:
        func_09AF1728_game_task(this, 3);
        break;
    case 0x432:
        func_09AF1728_game_task(this, 1);
        if (KEY(26.0f)) {
            func_09C8A430(1.0f, this, 0x12, 0x81);
        }
        break;
    case 0x433:
        func_09AF1728_game_task(this, 3);
        if (KEY(16.0f) || KEY(66.0f)) {
            func_09C6F370(4.0f, this, 2, 6);
        }
        break;
    case 0x434:
        func_09AF1728_game_task(this, 3);
        break;
    case 0x447:
        func_09AF1728_game_task(this, 1);
        break;
    case 0x448:
        func_09AF1728_game_task(this, 1);
        break;
    case 0x44C:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x44D:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x44E:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x44F:
        func_09AF1728_game_task(this, 0);
        if (KEY(10.0f)) {
            func_09AF1990_game_task(this, 0x1A);
        }
        break;
    case 0x450:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x451:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x452:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x453:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x454:
        func_09AF1728_game_task(this, 0);
        if (KEY(10.0f)) {
            func_09AF1990_game_task(this, 0xE);
        }
        break;
    case 0x457:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x458:
        func_09AF1728_game_task(this, 0);
        func_09AF1190_game_task(this, 0x1A, 3);
        if (KEY(26.0f)) {
            func_09AF1990_game_task(this, 0x1D);
        }
        break;
    case 0x459:
        if (KEY(28.0f)) {
            func_09AF1990_game_task(this, 0x1B);
        }
        func_09AF1728_game_task(this, 0);
        break;
    case 0x45A:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x45B:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x45C:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x45D:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x45E:
        break;
    case 0x45F:
        func_09AF1728_game_task(this, 0);
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 0x18);
        }
        break;
    case 0x460:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x461:
        func_09AF1728_game_task(this, 0);
        if (KEY(10.0f)) {
            func_09C8A430(0.7f, this, 0, 0x89);
        }
        break;
    case 0x462:
        func_09AF1728_game_task(this, 0);
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 0x17);
        }
        if (KEY(24.0f) || KEY(42.0f) || KEY(62.0f) || KEY(82.0f)) {
            func_09C6F370(8.0f + RND(), this, 6, 3);
        }
        if (KEY(10.0f) || KEY(32.0f) || KEY(52.0f) || KEY(74.0f)) {
            func_09C6F370(8.0f + RND(), this, 0xC, 3);
        }
        break;
    case 0x464:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x466:
        func_09AF1728_game_task(this, 3);
        break;
    case 0x467:
        func_09AF1728_game_task(this, 0);
        if (KEY(42.0f)) {
            func_09C6F370(4.0f, this, 2, 6);
        }
        break;
    case 0x468:
        func_09AF1728_game_task(this, 3);
        if (KEY(42.0f)) {
            func_09C6F370(4.0f, this, 2, 6);
        }
        break;
    case 0x469:
        func_09AF1728_game_task(this, 3);
        if (KEY(46.0f)) {
            func_09C6F370(4.0f, this, 2, 6);
        }
        break;
    case 0x46A:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x46B:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x46C:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x46D:
        func_09AF1728_game_task(this, 0);
        if (KEY(6.0f) || KEY(10.0f)) {
            func_09C6F370(7.0f, this, 2, 3);
        }
        break;
    case 0x46E:
        func_09AF1728_game_task(this, 0);
        t = 2.0f;
        if (this->unk4B0 != 1.0f) {
            t *= this->unk4B0;
        }
        if (KEY(t)) {
            func_09AF1990_game_task(this, 0x1C);
        }
        break;
    case 0x46F:
        func_09AF1728_game_task(this, 0);
        break;
    case 0x470:
        func_09AF1728_game_task(this, 0);
        if (KEY(60.0f)) {
            func_09AF1990_game_task(this, 0x16);
        }
        break;
    case 0x471:
    case 0x472:
        break;
    }
    func_09AF16D0_game_task(this);
}
