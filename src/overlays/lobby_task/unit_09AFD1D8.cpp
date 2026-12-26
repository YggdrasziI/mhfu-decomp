/* unit_09AFD1D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD1D8_lobby_task.
 * Owns the initialiser of t at 0x09B0E060 (8 bytes).
 * Names are hypotheses read from the code.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define RND() func_088900C4(D_08A631A0, 1)

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09A4F060 *D_09A4F060;
extern void func_088C5E9C(Unk09A4F060 *, u8, char *, s16, s16, Vec *, s32 *);

typedef struct Cnt {
    u8 base, range;
} Cnt;

typedef struct Ang {
    s32 x, y, z, w;
} __attribute__((aligned(16))) Ang;

}

void Unk089BB22C::func_09AFD1D8_lobby_task() {
    Cnt t[4] = { { 5, 2 }, { 5, 3 }, { 4, 4 }, { 2, 3 } };
    Ang ang;
    s16 i;
    s16 j;
    s16 n;
    u16 k;

    for (i = 0; i < 4; i++) {
        n = t[i].base + (u16)RND() % t[i].range;
        k = 0xFFFF / n;
        for (j = 0; j < n; j++) {
            ang.x = 0;
            ang.y = j * k + (u16)RND() % k;
            ang.z = j * k + (u16)RND() % k;
            func_088C5E9C(D_09A4F060, this->unk38 + 10, this->unk34, this->unk3E, i + 7, &this->unk50, &ang.x);
        }
    }
    this->unk4 &= ~1;
}
