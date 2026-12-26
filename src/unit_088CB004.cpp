/* unit_088CB004: 0x088CB004-0x088CB32C (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088CB004 asm piece, 1 function
 * before unit_088CB32C.
 *
 * C++: virtual calls through $t9. Steps the timer state at 0x3A0/0x3A2,
 * walks the entry list returned by func_08869570 (ended by x == -1.0f)
 * and, for each active entry, packs two vectors with VFPU `lv.s`/`sv.q`
 * (notes/COMPILER.md, "VFPU in asm blocks") and passes them to
 * func_088C5764.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef short s16;
typedef int s32;

typedef struct Entry {
    float x;
    float y;
    float z;
    char padC[6];
    u16 unk12;
    u16 unk14;
    char pad16[2];
} Entry;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern Entry *func_08869570(Unk08A62C7C *, s32);
extern void func_088C5764(Unk09A4F060 *, s32, s32, float *, float *);
extern void func_088CB364(Unk09A4F060_0 *);

static inline void vec_set(float *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void Unk09A4F060_0::func_088CB004() {
    float a[4] __attribute__((aligned(16)));
    float b[4] __attribute__((aligned(16)));
    Entry *e;

    if (this->unk3A0 != 0) {
        if (this->unk3A0 == 1) {
            if (--this->unk3A2 <= 0) {
                this->unk3A0 = 2;
                this->unk3A2 = 2;
            }
        } else if (this->unk3A0 == 2) {
            if (--this->unk3A2 <= 0) {
                this->unk3A0 = 3;
                this->unk3A2 = 0x5A;
            }
        } else {
            if (--this->unk3A2 <= 0) {
                this->unk3A0 = 0;
                this->unk3A2 = 0;
            }
        }
    }

    e = 0;
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) != 1) {
        e = func_08869570(D_08A62C7C, D_089CC438->unk6AF0E);
    }
    if (e != 0) {
        if (e->x != -1.0f) do {
            if (e->unk12 > 0 && e->unk14 == 4 && D_09A4F060->unk0->vfunc_28()->unk14[9] != -1 &&
                (this->unk1C0 & 0x7F) == 0) {
                vec_set(a, e->x, e->y + 65.0f, e->z, 0.0f);
                vec_set(b, 64.0f, 64.0f, 64.0f, 0.0f);
                switch (D_089CC438->unk6AF0E) {
                case 0x82:
                case 0x103:
                    func_088C5764(D_09A4F060, 4, D_09A4F060->unk0->vfunc_28()->unk14[9], a, b);
                    break;
                default:
                    func_088C5764(D_09A4F060, 5, D_09A4F060->unk0->vfunc_28()->unk14[9], a, b);
                    break;
                }
            }
            e++;
        } while (e->x != -1.0f);
    }
    func_088CB364(this);
    this->vfunc_20();
    this->unk1C0++;
    this->unk1C2 += 0x2E;
}

}
