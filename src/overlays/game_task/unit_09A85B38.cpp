/* unit_09A85B38: 0x09A85B38-0x09A85BD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85B38_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef unsigned char u8;

/* func_09A85B38_game_task */
void Unk089BB330::vfunc_80(s16 n, int flag) {
    s16 v;

    this->unk41E += n;
    if (this->unk41E <= 0) {
        this->unk41E = 1;
    }
    if (this->unk41E > 500) {
        this->unk41E = 500;
    }
    v = this->unk41E;
    if (v < this->unk2E4) {
        this->unk2E4 = v;
        this->unk41C = v;
    }
    if ((u8)flag == 0) {
        this->unk1142 += n;
        if (this->unk1142 <= 0) {
            this->unk1142 = 1;
        }
        if (this->unk1142 > 500) {
            this->unk1142 = 500;
        }
    }
}
