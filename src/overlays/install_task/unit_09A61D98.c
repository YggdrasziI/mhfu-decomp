/* unit_09A61D98: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61D98_install_task.
 */
#include "unk_queue.h"
#include "unk_sound.h"

/* Periodic callback (its address is given to func_08804678): every 600000 us of
 * accumulated system time, plays the next step of a four-step sound pattern
 * (D_09A62328_install_task), then the closing pattern, then counts down to the
 * end flag +0x679 (hypothesis).
 */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

typedef struct {
    char pad0[0x65C];
    /* 0x0065C */ s32 step;
    /* 0x00660 */ s32 curStep;
    char pad664[4];
    /* 0x00668 */ u64 prev;
    /* 0x00670 */ u64 now;
    /* 0x00678 */ u8 unk678;
    /* 0x00679 */ u8 unk679;
    /* 0x0067A */ u8 unk67A;
    /* 0x0067C */ s32 state;
    /* 0x00680 */ s32 wait;
    char pad684[0x12998 - 0x684];
    /* 0x12998 */ u64 acc;
    /* 0x129A0 */ s32 unk129A0;
    /* 0x129A4 */ s32 unk129A4;
} Work;

extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D94 *D_08A62D94;
extern Unk089CC434 *D_089CC434;
extern u8 D_09A62328_install_task[];

extern u64 sceKernelGetSystemTimeWide(void);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_088B97A0(Unk089CC434 *);

#define SOUND(n) func_08883988(D_08A62D8C, 7, (n), 0, 0, 0, 0, 0, 0)

void func_09A61D98_install_task(s32 arg0, Work *o) {
    o->prev = o->now;
    o->now = sceKernelGetSystemTimeWide();
    o->acc += o->now - o->prev;
    if (o->acc >= 600000) {
        o->acc -= 600000;
        o->unk129A4 = o->unk129A0;
        o->unk129A0 = *(s32 *)(D_08A62D94->unk0[0].unk0 + 0x4C);
        if (o->unk129A4 != o->unk129A0) {
            o->acc = 0;
        }
        switch (o->state) {
        case 0:
            o->curStep = o->step;
            switch (D_09A62328_install_task[o->step]) {
            case 1:
                SOUND(0);
                break;
            case 2:
                SOUND(1);
                break;
            case 3:
                SOUND(0);
                break;
            case 4:
                SOUND(2);
                if (o->unk678 != 0) {
                    o->state++;
                }
                break;
            }
            if (++o->step >= 4) {
                o->step = 0;
            }
            break;
        case 1:
            o->curStep = o->step;
            switch (D_09A62328_install_task[o->step]) {
            case 1:
                SOUND(0xB);
                SOUND(0);
                break;
            case 2:
                SOUND(1);
                break;
            case 3:
                SOUND(2);
                SOUND(0);
                break;
            case 4:
                SOUND(9);
                func_08882B58(D_08A62D8C, 0, 0xA);
                func_088B97A0(D_089CC434);
                o->unk67A = 1;
                break;
            }
            if (++o->step >= 4) {
                if (o->unk67A == 0) {
                    o->step = 0;
                } else {
                    o->state++;
                    o->step = 3;
                    o->wait = 4;
                }
            }
            break;
        case 2:
            o->curStep = o->step;
            if (o->wait > 0 && --o->wait == 0) {
                o->unk679 = 1;
            }
            break;
        }
    }
}
