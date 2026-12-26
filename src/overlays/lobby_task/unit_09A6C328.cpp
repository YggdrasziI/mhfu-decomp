/* unit_09A6C328: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C328_lobby_task.
 */
#include "unk_cards.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09A5242C *D_09A5242C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern char *func_0889D7E8(Unk09A0B544 *, Unk09A0B544_57C *);
extern char *func_0889D848(Unk09A0B544 *, Unk09A0B544_57C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

static inline s32 online(u8 t) {
    return (t == 2) | (t == 3) | (t == 4) | (t == 5);
}

static inline s32 check_a(void) {
    char *e = (char *)&D_09A5242C->unk188;
    s32 n = 0;
    s32 i;

    for (i = 0; i < 10; i++, e += 0x1090) {
        if ((*(u16 *)(e + 0x10) & 0x3F) == 0x3F) {
            n++;
        }
    }
    return n;
}

static inline s32 check_b(void) {
    s32 r = 0;
    s32 i;

    if (online(D_09A0B544->unk12D5)) {
        for (i = 0; i < D_09A0B544->unkEE3; i++) {
            if (func_0889D7E8(D_09A0B544, &D_09A0B544->unk57C[(u8)i]) != 0) {
                r = 1;
                break;
            }
        }
    }
    return r;
}

static inline s32 check_c(void) {
    s32 r = 0;
    s32 i;

    if (online(D_09A0B544->unk12D5)) {
        for (i = 0; i < D_09A0B544->unkEE3; i++) {
            if (func_0889D848(D_09A0B544, &D_09A0B544->unk57C[(u8)i]) != 0) {
                r = 1;
                break;
            }
        }
    }
    return r;
}

void Unk09A0FDC4::func_09A6C328_lobby_task(s32 arg1) {
    s32 snd;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        snd = 0;
        if (arg1 & 1) {
            if (check_a() != 0) {
                if (D_08A631A0->unkF7A554 & 0x10) {
                    func_0882A9DC(D_089CBBEC, 0xDA, 5, 0x8F);
                }
                if (this->unk70 == 0) {
                    snd = 1;
                }
                this->unk70 = 1;
            } else {
                this->unk70 = 0;
            }
        }
        if (arg1 & 2) {
            if (check_b() != 0) {
                if (D_08A631A0->unkF7A554 & 0x10) {
                    func_0882A9DC(D_089CBBEC, 0xC4, 1, 0x1B);
                }
                if (this->unk71 == 0) {
                    snd = 1;
                }
                this->unk71 = 1;
            } else {
                this->unk71 = 0;
            }
        }
        if (arg1 & 2) {
            if (check_c() != 0) {
                if (D_08A631A0->unkF7A554 & 0x10) {
                    func_0882A9DC(D_089CBBEC, 0xAE, 1, 0x1EE);
                }
                if (this->unk72 == 0) {
                    snd = 1;
                }
                this->unk72 = 1;
            } else {
                this->unk72 = 0;
            }
        }
        if (snd) {
            func_08883988(D_08A62D8C, 3, 0x1B, 0, 0, 0, 0, 0, 0);
        }
    }
}

}
