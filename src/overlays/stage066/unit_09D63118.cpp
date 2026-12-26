/* unit_09D63118: module stage066 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage066.
 */
#include "unk_task.h"
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D635D0_stage066[];
extern Unk089BE4D0_34 D_09D63620_stage066[];
extern Unk089BE4D0_34 D_09D63650_stage066[];
extern Unk089BE4D0_34 D_09D63680_stage066[];
extern Unk089BE4D0_34 D_09D636B0_stage066[];
extern char D_09D636E0_stage066[];
extern char D_09D636F0_stage066[];
extern char D_09D63740_stage066[];
extern Vec D_09D63C80[];

extern u8 func_09A794C8(Unk09A0FDC4 *);
extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_09CB6628(s32 arg0, char *arg1, char *arg2, char *arg3);
extern void func_09CB66F8(void);
extern void func_088C4E8C(Unk09A4F060 *, Unk089BE4D0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, u8, short, s32);

void Unk089C2680::func_09D63118_stage066() {
    u8 flag = 1;

    if (func_09A794C8(D_09A0FDC4) == 1 && D_09A0FDC4->unk74 == 1) {
        flag = 0;
    }
    if (flag == 1) {
        func_088C354C(D_09A4F060, D_09D635D0_stage066);
        func_09CB6628(5, D_09D636F0_stage066, D_09D636E0_stage066, D_09D63740_stage066);
        func_09CB66F8();
    }
    func_088C4E8C(D_09A4F060, D_09D63620_stage066);
    func_088C4E8C(D_09A4F060, D_09D63650_stage066);
    func_088C4E8C(D_09A4F060, D_09D63680_stage066);
    func_088C4E8C(D_09A4F060, D_09D636B0_stage066);
    func_088C493C(D_09A4F060, 0x85, D_09D63C80, 0, 0x80, 0, 0x10, 1);
    this->func_088CACCC();
}

}
