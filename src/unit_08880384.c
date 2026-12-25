/* unit_08880384: 0x08880384-0x088803FC (ULES01213)
 *
 * Bounds (hypothesis): small setters between unrelated code. Field and global
 * names are not known.
 */

#include "unk_sound.h"

typedef unsigned short u16;
typedef short s16;

extern int D_089B24D8;
extern int D_09A0DA8C;
extern void func_0889EA8C(void *p);
extern void func_0889EA84(void *x, int v, int t);

void func_08880384(Unk08A62D84 *unused, void *x, int t) {
    if (t != 0) {
        t = 0x10000000 / t;
    } else {
        t = 0x10000000;
    }
    func_0889EA84(x, 0x7F, t);
}

void func_088803A4(Unk08A62D84 *unused, void *x, int t) {
    if (t != 0) {
        t = 0x10000000 / t;
    } else {
        t = 0x10000000;
    }
    func_0889EA84(x, 0, t);
}

void func_088803C4(Unk08A62D84 *o, u16 a, u16 b, s16 c) {
    o->unk174 = a;
    o->unk176 = b;
    o->unk178 = c;
    o->unk17A = c;
}

void func_088803D8(Unk08A62D84 *o, int v) {
    o->unk15C[3] = v;
    func_0889EA8C(o->unk15C);
}

void func_088803E4(Unk08A62D84 *unused, int v) { D_089B24D8 = v; }
void func_088803F0(Unk08A62D84 *unused, int v) { D_09A0DA8C = v; }
