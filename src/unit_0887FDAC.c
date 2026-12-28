/* unit_0887FDAC: 0x0887FDAC-0x0887FE5C (ULES01213)
 *
 * Bounds (hypothesis): a run of accessors on an array of 20-byte entries that
 * starts at offset 0x18 of an object; the functions around are unrelated.
 * Field names are not known.
 */

#include "unk_sound.h"

typedef unsigned short u16;
typedef unsigned char u8;

char *func_0887FDAC(Unk08A62D84 *t, int i) {
    Unk08A62D84_18 *e = &t->unk18[i];

    return e->unk0;
}

char *func_0887FDC4(Unk08A62D84 *t, int i) {
    Unk08A62D84_18 *e = &t->unk18[i];

    return e->unk4;
}

char *func_0887FDDC(Unk08A62D84 *t, int i) {
    Unk08A62D84_18 *e = &t->unk18[i];

    return e->unk8;
}

u16 func_0887FDF4(Unk08A62D84 *t, int i) {
    Unk08A62D84_18 *e = &t->unk18[i];

    return e->unkC;
}

u16 func_0887FE0C(Unk08A62D84 *t, int i) {
    Unk08A62D84_18 *e = &t->unk18[i];

    return e->unkE;
}

u16 func_0887FE24(Unk08A62D84 *t, int i) {
    Unk08A62D84_18 *e = &t->unk18[i];

    return e->unk10;
}

u8 func_0887FE3C(Unk08A62D84 *t, int i) {
    Unk08A62D84_18 *e = &t->unk18[i];

    return (e->unk12 & 1) != 0;
}
