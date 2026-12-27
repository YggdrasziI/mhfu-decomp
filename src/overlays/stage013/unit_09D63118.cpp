/* unit_09D63118: module stage013 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage013.
 */

#pragma opt_unroll_loops off

#include "unk_areas.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_vec.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk089BE1B0_34 D_09D638C0_stage013[];
extern Vec D_09D63910_stage013[];
extern Vec D_09D63920_stage013[];
extern Vec D_09D63930_stage013[];
extern Vec D_09D63940_stage013[];
extern Unk089BE4D0_34 D_09D63950_stage013[];
extern Unk089BE4D0_34 D_09D63980_stage013[];
extern char D_09D639B0_stage013[];
extern Unk089BB1EC_34 D_09D63A50_stage013[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C4E8C(Unk09A4F060 *, Unk089BE4D0_34 *);
extern void func_088C5CAC(Unk09A4F060 *, Unk089BB1EC_34 *);
extern void func_088C588C(Unk09A4F060 *, s32, char *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void clear(char *q, u32 n) {
    if (q != 0) {
        do {
            *q = 0;
            n--;
            q++;
        } while (n != 0);
    }
}

void Unk089BFF94::vfunc_24() {
    s32 used[5];
    s32 i;
    s32 n;
    s32 k;
    Unk089BB1EC_34 *p;

    func_088C354C(D_09A4F060, D_09D638C0_stage013);
    func_088C493C(D_09A4F060, 5, D_09D63910_stage013, 0, 0x20, 0, 0x17, 1);
    func_088C493C(D_09A4F060, 9, D_09D63920_stage013, 0, 0, 0, 0x18, 1);
    func_088C493C(D_09A4F060, 0x185, D_09D63930_stage013, 0, 0x80, 0, 0x1E, 1);
    func_088C493C(D_09A4F060, 0x185, D_09D63940_stage013, 0, 0x80, 0, 0x24, 1);
    func_088C4E8C(D_09A4F060, D_09D63950_stage013);
    func_088C4E8C(D_09A4F060, D_09D63980_stage013);
    for (i = 0, p = D_09D63A50_stage013; i < 6; i++) {
        func_088C5CAC(D_09A4F060, p);
        p++;
    }
    n = func_088900C4(D_08A631A0, 1) % 8 + 2;
    clear((char *)used, sizeof(used));
    i = 0;
    if (n > 0) do {
        if ((s32)(D_089CC438->unk4A0.unk69254.unk0 != 2) == 0) {
            k = func_088900C4(D_08A631A0, 1) % 2;
        } else {
            k = func_088900C4(D_08A631A0, 1) % 5;
        }
        if (used[k] == 0) {
            func_088C588C(D_09A4F060, 1, D_09D639B0_stage013 + k * 0x20);
            used[k] = 1;
        } else {
            func_088C588C(D_09A4F060, 0, D_09D639B0_stage013 + k * 0x20);
        }
    } while (++i < n);
    this->Unk09A4F060_0::vfunc_24();
}

}
