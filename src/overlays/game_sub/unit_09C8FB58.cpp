/* unit_09C8FB58: 0x09C8FB58-0x09C8FBEC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C8FB58_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C8FB58_game_sub: clears the handle at +0x34 of each 0x40-byte slot
 * (count from D_09CF2160_game_sub by the byte at +0x24), then calls
 * func_09C56F68_game_sub. */
typedef int s32;
typedef short s16;
typedef struct { char pad[0x34]; char *h; char pad2[0x8]; } Slot;
extern "C" {

extern s16 D_09CF2160_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);
void Unk089BDE90::func_09C8FB58_game_sub() {
    Slot *p = (Slot *)((char *)this + 0x60);
    s32 i = 0;
    s32 n = D_09CF2160_game_sub[this->unk24];
    if (n > 0) {
        do {
            if (p->h != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, p->h, 1);
                p->h = 0;
            }
            i++;
            p++;
        } while (i < n);
    }
    func_09C56F68_game_sub(this);
}

}
