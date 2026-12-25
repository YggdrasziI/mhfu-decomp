/* unit_09D1BA70: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BA70_em58.
 * Same code as func_09ADF658_game_task (src/overlays/game_task/unit_09ADF658.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09D1B7C8_em58(Unk089BEF04 *p);
extern void func_09D1B7D0_em58(Unk089BEF04 *p);
extern void func_09D1B850_em58(void *p);
extern void func_09D1B918_em58(void *p);
extern void func_09D1B9F0_em58(Unk089BEF04 *p);
void func_09D1BA70_em58(Unk089BEF04 *p);
}

void func_09D1BA70_em58(Unk089BEF04 *p)
{
    switch (p->unk299) {
    case 0:
        func_09D1B7C8_em58(p);
        break;
    case 1:
        func_09D1B7D0_em58(p);
        break;
    case 2:
        func_09D1B850_em58((void *)p);
        break;
    case 3:
        func_09D1B918_em58((void *)p);
        break;
    case 4:
        func_09D1B9F0_em58(p);
        break;
    }
}
