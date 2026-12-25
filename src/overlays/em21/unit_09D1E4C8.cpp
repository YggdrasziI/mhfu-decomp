/* unit_09D1E4C8: module em21 (ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

#pragma optimize_for_size off


typedef struct Mgr { char pad[0x1220]; char *ent[20]; } Mgr;
extern "C" {
extern Unk09C121B0 *D_09C121B0;
u8 func_09D1E4C8_em21(Unk089BB990 *self, char *p);
}

static inline char *get_entry(Mgr *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->ent[i];
}

u8 func_09D1E4C8_em21(Unk089BB990 *self, char *p) {
    s16 i;
    char *e;
    u32 f;
    u16 *q = (u16 *)(p + 0x29A);

    for (i = 0; i < 20; i++) {
        e = get_entry((Mgr *)(char *)D_09C121B0, i);
        if (e != 0) {
            if (e != (char *)self && (s32)((*(u32 *)(e + 4) & 1) != 0) != 0) {
                f = *(u32 *)(e + 0x638);
                if ((s32)((f & 0x8000) != 0) != 0 && (s32)(*(u16 *)(e + 0x29A) == *q) != 0) {
                    if ((s32)((f & 0x40) != 0) != 0 || (*(u8 *)(e + 0x298) == 4 && *(u8 *)(e + 0x299) == 0xF)) {
                        return 0;
                    }
                }
            }
        }
    }
    return 1;
}

