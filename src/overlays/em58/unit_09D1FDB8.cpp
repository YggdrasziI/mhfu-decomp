/* unit_09D1FDB8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FDB8_em58.
 * Same code as func_09AE3530_game_task (src/overlays/game_task/unit_09AE3530.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1FDB8_em58 (em58.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D1F570_em58(Unk089BEF04 *p);
extern void func_09D1F9C8_em58(Unk089BEF04 *p);
void func_09D1FDB8_em58(Unk089BEF04 *p);
}

void func_09D1FDB8_em58(Unk089BEF04 *p) {
    switch (p->unk299) {
    case 0:
        func_09D1F570_em58(p);
        break;
    case 1:
        func_09D1F9C8_em58(p);
        break;
    }
}
