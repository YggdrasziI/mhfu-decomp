/* unit_09B80F98: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80F98_game_task.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;


static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void Unk089BD46C::func_09B80F98_game_task(char *pos, s32 kind, u16 arg3, s32 arg4) {
    this->unkD = kind;
    this->unk15 = 0;
    this->unkF = 0;
    this->unk18 = arg3;
    copy_q((char *)&this->unk40, pos);
    this->func_09B81140_game_task();
    this->unk8A = arg4;
}

}
