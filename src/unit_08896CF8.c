/* unit_08896CF8: 0x08896CF8-0x08896D24 (ULES01213) */
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    u8 unk0;
    u8 unk1;
} Entry;

extern Entry *D_089B1630[];

/* Byte 1 of the 2-byte entry arg2 of the table D_089B1630[arg1]. */
u8 func_08896CF8(Unk089CBBEC *arg0, u8 arg1, u8 arg2) {
    Entry *e = D_089B1630[arg1];
    e += arg2;
    return e->unk1;
}
