/* unit_09B11CB0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B11CB0_game_task.
 * Owns the jump table jtbl_09C0E0E0_game_task (7 words, .rodata).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;

typedef struct Sub790 {
    char pad0[0x40];
    u8 b40;     /* 0x7D0 */
    u8 b41;     /* 0x7D1 */
    u8 b42;     /* 0x7D2 */
    u8 b43;     /* 0x7D3 */
    s16 h44;    /* 0x7D4 */
} Sub790;

extern void func_08865E40(UnkObj_A *p);

void func_09B11CB0_game_task(Unk09AC46B0 *p, u8 kind)
{
    Sub790 *s;

    ((char *)p)[0x7D0] = 0;
    ((char *)p)[0x7D1] = 0;
    ((char *)p)[0x7D2] = 0;
    ((char *)p)[0x7D3] = kind;
    s = (Sub790 *)(p->unk790);
    switch (s->b43) {
    case 0:
        s->b41 = 1;
        s->b42 = 1;
        s->h44 = 10;
        break;
    case 1:
        s->b41 = 1;
        s->b42 = 1;
        s->h44 = 10;
        break;
    case 2:
        s->b41 = 1;
        s->b42 = 1;
        s->h44 = 4;
        break;
    case 3:
        s->b41 = 1;
        s->b42 = 1;
        s->h44 = 6;
        break;
    case 4:
        s->b41 = 1;
        s->b42 = 1;
        s->h44 = 6;
        break;
    case 5:
        s->b41 = 1;
        s->b42 = 1;
        s->h44 = 0;
        break;
    case 6:
        s->b41 = 1;
        s->b42 = 1;
        s->h44 = 3;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
