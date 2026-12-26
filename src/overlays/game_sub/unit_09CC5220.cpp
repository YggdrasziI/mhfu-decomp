/* unit_09CC5220: 0x09CC5220-0x09CC5858, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC5220_game_sub.
 */
#include "unk_monsters.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CC5220_game_sub (game_sub.ovl, ULES01213)
 *
 * Five-state update of an object (states 0-4 at 0x34), run only when its
 * byte at 0x3C is 1 and bit 2 of the game record word at 0x6AF14 is set:
 * waits for a live entity of kind 2, 0x24 or 0x47 (inside a box unless bit 2
 * of the byte at 0x419 is set), plays effects, then bounces the position Y
 * against a table of heights and raises it back. Names are hypotheses read
 * from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Pt { f32 y; f32 a; f32 b; } Pt;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0;
extern s8 D_089AA1C8[];
extern Vec D_09CF8E60_game_sub;
extern Vec D_09CF8E70_game_sub;
extern Pt D_09CF8E24_game_sub[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B64DF8(Unk09C18FD0 *, Vec *, s32, s32, u16);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

}

/* func_09CC5220_game_sub */
void Unk089BE450::vfunc_18() {
    char *e;
    s16 i;
    u8 k;
    Vec v;

    switch (this->unk3C) {
    case 1:
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
    switch (this->unk34) {
    case 0:
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (i == 20) {
            return;
        }
        if (!(D_089CC438->unk419 & 2)) {
            if (*(u8 *)(e + 0x280) != 0) {
                return;
            }
            if (!(*(f32 *)(e + 0x200) > 10900.0f)) return;
            if (!(*(f32 *)(e + 0x200) < 13000.0f)) return;
            if (!(*(f32 *)(e + 0x208) > 19700.0f)) return;
            if (!(*(f32 *)(e + 0x208) < 20200.0f)) return;
        }
        func_09ACB3E0((UnkObj_A *)e, 0x36, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, &D_09CF8E60_game_sub, 10);
        func_09ACB3E0((UnkObj_A *)e, 0x37, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, &D_09CF8E70_game_sub, 10);
        this->unk34++;
        this->unk38 = -100.0f;
        v.x = this->unk40.x;
        v.y = *(f32 *)(e + 0x2CC);
        v.z = this->unk40.z;
        func_09B64DF8(D_09C18FD0, &v, 5, *(u16 *)(e + 0x29A), 0);
        break;
    case 1:
        this->unk40.y += this->unk38;
        this->unk38 += -20.0f;
        if (this->unk40.y <= D_09CF8E24_game_sub[this->unk3C].y - 1750.0f) {
            this->unk40.y = D_09CF8E24_game_sub[this->unk3C].y - 1750.0f;
            this->unk38 *= -0.2f;
            this->unk34++;
            func_08812F18(D_089CBBE4, 5, &this->unk40);
            this->unk36 = 0;
        }
        break;
    case 2:
        if (this->unk35 < 3) {
            this->unk40.y += this->unk38;
            this->unk38 += -20.0f;
            if (this->unk40.y <= D_09CF8E24_game_sub[this->unk3C].y - 1750.0f) {
                this->unk40.y = D_09CF8E24_game_sub[this->unk3C].y - 1750.0f;
                this->unk38 *= -0.2f;
                this->unk35++;
            }
        }
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (++this->unk36 <= 180) {
            return;
        }
        if (i != 20 && *(u16 *)(e + 0x324) == 0x403) {
            return;
        }
        this->unk34++;
        this->unk36 = 0;
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    func_09ACB3E0((UnkObj_A *)e, 0x38, D_089AA1C8[k], 0x80, this->unk18, &D_09CF8E60_game_sub, 10);
                    func_09ACB3E0((UnkObj_A *)e, 0x39, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, &D_09CF8E70_game_sub, 10);
                    return;
                }
            }
        }
        break;
    case 3:
        this->unk40.y += 29.166666f;
        if (this->unk40.y > D_09CF8E24_game_sub[this->unk3C].y) {
            this->unk34++;
            this->unk40.y = D_09CF8E24_game_sub[this->unk3C].y;
            this->unk36 = 0;
        }
        break;
    case 4:
        break;
    }
    }
    }
}
