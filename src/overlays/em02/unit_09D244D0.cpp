/* unit_09D244D0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D244D0_em02.
 * Same code as func_09AFF500_game_task (src/overlays/game_task/unit_09AFF500.c) with other symbols and one case fewer (no empty case 2).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1FAF0_em02(Unk09AC46B0 *arg0);
void func_09D1FBD0_em02(Unk09AC46B0 *arg0);
void func_09D1FC50_em02(Unk089BE6B0 *arg0);
void func_09D1FCD0_em02(Unk089BE6B0 *arg0);
void func_09D1FD50_em02(Unk089BE6B0 *arg0);
void func_09D1FE88_em02(Unk09AC46B0 *arg0);
void func_09D1FF18_em02(Unk089BE6B0 *arg0);
void func_09D244D0_em02(Unk089BE6B0 *arg0);
}

void func_09D244D0_em02(Unk089BE6B0 *arg0) {
    switch (arg0->unk299) {
    case 0:
        func_09D1FAF0_em02((Unk09AC46B0 *)((void *)arg0));
        break;
    case 1:
        func_09D1FBD0_em02((Unk09AC46B0 *)((void *)arg0));
        break;
    case 2:
        func_09D1FC50_em02(arg0);
        break;
    case 3:
        func_09D1FCD0_em02(arg0);
        break;
    case 4:
        func_09D1FD50_em02(arg0);
        break;
    case 5:
        func_09D1FE88_em02((Unk09AC46B0 *)((void *)arg0));
        break;
    case 6:
        func_09D1FF18_em02(arg0);
        break;
    }
}
