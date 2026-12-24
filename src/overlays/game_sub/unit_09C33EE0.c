/* unit_09C33EE0: 0x09C33EE0-0x09C34014, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C33EE0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C33EE0_game_sub: drops one reference on slot idx (byte counter at
 * p + 0x19490 + idx); when it reaches zero, frees the three blocks of the
 * slot to the pool at p + 0x19004 and clears the slot records at
 * p + 0x194A0 (0x20 each), p + 0x19520 (0x140 each), p + 0x19A20 (0x10 each). */

typedef unsigned char u8;
typedef int s32;

extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);

void func_09C33EE0_game_sub(Unk09D19760 *p, u8 idx) {
    s32 a;
    s32 b;
    s32 c;

    if (*(u8 *)((char *)idx + (s32)p + 0x19490) != 0) {
        if (--*(u8 *)((char *)idx + (s32)p + 0x19490) == 0) {
            a = idx * 0x20;
            func_08859C40(&p->unk19004, *(char **)((char *)a + (s32)p + 0x194A8));
            b = idx * 0x140;
            func_08859C40(&p->unk19004, *(char **)((char *)b + (s32)p + 0x19630));
            c = idx * 0x10;
            func_08859C40(&p->unk19004, *(char **)((char *)c + (s32)p + 0x19A24));
            memset((char *)p + a + 0x194A0, 0, 0x20);
            memset((char *)p + b + 0x19520, 0, 0x140);
            memset((char *)p + c + 0x19A20, 0, 0x10);
        }
    }
}
