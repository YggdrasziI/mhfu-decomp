/* unit_09AC7EB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC7EB8_lobby_task.
 */
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;

    dist3(b, a, &r);
    return r;
}

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A64(Unk089BB034 *, s32);
extern void func_08865A9C(Unk089BB034 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);

void func_09AC7EB8_lobby_task(Unk089BB034 *self, s8 kind) {
    s32 *t = &D_09B22D70_lobby_task->unk0;
    char *p = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        func_08865A64(self, 0x20000);
        switch (kind) {
        case 0:
            func_09ABD108_lobby_task(self, 0x432, 0, 0x58, 0);
            break;
        case 1:
            func_09ABD108_lobby_task(self, 0x432, 0xE, 0, 0);
            break;
        }
        break;
    case 1:
        if (*t == 0xF) {
            if (*(u8 *)((char *)p + 0x299) != 9 && *(u8 *)((char *)p + 0x299) != 10) {
                func_08865A9C(self, 0x20000);
                func_09ABD108_lobby_task(self, 0x431, 4, 0, 0);
                self->unk1D5++;
            }
        } else if (!func_0884FB38(D_089CC438, 0x1D)) {
            func_08865A9C(self, 0x20000);
            func_09ABD108_lobby_task(self, 0x431, 4, 0, 0);
            self->unk1D5++;
        } else if (vec_dist((Vec *)((char *)p + 0x200), &self->unk4B0) > 130.0f) {
            func_08865A9C(self, 0x20000);
            func_09ABD108_lobby_task(self, 0x431, 4, 0, 0);
            self->unk1D5++;
        }
        break;
    case 2:
        if ((self->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(self, 0x3E9, 0xA, 0, 0);
            self->unk4F4 = 0x1E;
            self->unk1D5++;
        }
        break;
    case 3:
        if (--self->unk4F4 <= 0) {
            func_09ABD3B8_lobby_task(self, 0, 0x8D);
        }
        break;
    }
}
