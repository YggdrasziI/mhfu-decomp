/* unit_09ADCED8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ADCED8_game_task.
 * Owns the jump table jtbl_09C0D188_game_task (15 words, cases 0..14 in order).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09ADC050_game_task(Unk09AC46B0 *p);
extern void func_09ADC150_game_task(Unk09AC46B0 *p);
extern void func_09ADC1D8_game_task(Unk09AC46B0 *p);
extern void func_09ADC2B0_game_task(Unk09AC46B0 *p);
extern void func_09ADC3E8_game_task(Unk09AC46B0 *p);
extern void func_09ADC490_game_task(Unk09AC46B0 *p);
extern void func_09ADC538_game_task(Unk09AC46B0 *p);
extern void func_09ADC608_game_task(Unk09AC46B0 *p);
extern void func_09ADC6D8_game_task(Unk09AC46B0 *p);
extern void func_09ADC748_game_task(Unk09AC46B0 *p);
extern void func_09ADC868_game_task(Unk09AC46B0 *p);
extern void func_09ADCBC8_game_task(Unk09AC46B0 *p);
extern void func_09ADCD90_game_task(Unk09AC46B0 *p);

void func_09ADCED8_game_task(Unk09AC46B0 *p) {
    p->unk460 = p->unk298;
    p->unk461 = p->unk299;
    switch (p->unk299) {
    case 0:
        func_09ADC050_game_task(p);
        break;
    case 1:
        func_09ADC150_game_task(p);
        break;
    case 2:
        func_09ADC1D8_game_task(p);
        break;
    case 3:
        func_09ADC2B0_game_task(p);
        break;
    case 4:
        func_09ADC3E8_game_task(p);
        break;
    case 5:
        func_09ADC490_game_task(p);
        break;
    case 6:
        func_09ADC538_game_task(p);
        break;
    case 7:
        func_09ADC608_game_task(p);
        break;
    case 8:
        func_09ADC6D8_game_task(p);
        break;
    case 9:
        func_09ADC1D8_game_task(p);
        break;
    case 10:
        func_09ADC2B0_game_task(p);
        break;
    case 11:
        func_09ADC748_game_task(p);
        break;
    case 12:
        func_09ADC868_game_task(p);
        break;
    case 13:
        func_09ADCBC8_game_task(p);
        break;
    case 14:
        func_09ADCD90_game_task(p);
        break;
    }
}
