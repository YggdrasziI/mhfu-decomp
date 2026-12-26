/* unit_09D632D8: module stage106 (ULES01213)
 * Bounds (hypothesis): one function, func_09D632D8_stage106.
 * Same code as func_09D632A0_stage097 (src/overlays/stage097/unit_09D632A0.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_quest.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D63670_stage106[];
extern Vec D_09D63680_stage106[];
extern Unk089BE2B0_44 D_09D636F0_stage106[];

extern s32 func_08872E2C(Unk08A62C7C *, s32);
extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);
extern void func_088C3C54(Unk09A4F060 *, s32, s32, Unk089BE2B0_44 *, u8, short, short, short, unsigned short, char *, Unk089BE2B0_48 *);

void Unk089C43E0::func_09D632D8_stage106() {
    if (this->unk460 == 0) {
        if ((u8)func_08872E2C(D_08A62C7C, 0) != 1) {
            goto end;
        }
        func_088C3948(D_09A4F060, 3, D_09D63670_stage106, 0xD, 0x10, D_09D63680_stage106, 0xC8);
        func_088C3C54(D_09A4F060, 1, 0xA4, D_09D636F0_stage106, 7, 0xC, 0, 0x100, 0, 0, 0);
        this->unk460 = 1;
    }
end:
    this->func_088CB004();
}

}
