/* unit_09A61D98: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61D98_install_task.
 */
#include "unk_task.h"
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

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D94 *D_08A62D94;
extern Unk089CC434 *D_089CC434;
extern u8 D_09A62328_install_task[];

extern u64 sceKernelGetSystemTimeWide(void);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_088B97A0(Unk089CC434 *);
}

#define SOUND(n) func_08883988(D_08A62D8C, 7, (n), 0, 0, 0, 0, 0, 0)

extern "C" void func_09A61D98_install_task(s32 arg0, Unk089BAEB4 *o) {
    o->unk668 = o->unk670;
    o->unk670 = sceKernelGetSystemTimeWide();
    o->unk12998 += o->unk670 - o->unk668;
    if (o->unk12998 >= 600000) {
        o->unk12998 -= 600000;
        o->unk129A4 = o->unk129A0;
        o->unk129A0 = *(s32 *)(D_08A62D94->unk0[0].unk0 + 0x4C);
        if (o->unk129A4 != o->unk129A0) {
            o->unk12998 = 0;
        }
        switch (o->unk67C) {
        case 0:
            o->unk660 = o->unk65C;
            switch (D_09A62328_install_task[o->unk65C]) {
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
                    o->unk67C++;
                }
                break;
            }
            if (++o->unk65C >= 4) {
                o->unk65C = 0;
            }
            break;
        case 1:
            o->unk660 = o->unk65C;
            switch (D_09A62328_install_task[o->unk65C]) {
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
            if (++o->unk65C >= 4) {
                if (o->unk67A == 0) {
                    o->unk65C = 0;
                } else {
                    o->unk67C++;
                    o->unk65C = 3;
                    o->unk680 = 4;
                }
            }
            break;
        case 2:
            o->unk660 = o->unk65C;
            if (o->unk680 > 0 && --o->unk680 == 0) {
                o->unk679 = 1;
            }
            break;
        }
    }
}
