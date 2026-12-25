/* unit_088673CC: 0x088673CC-0x088675BC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_models.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Ent {
    u8 type;
    s32 id;
} Ent;

extern "C" {

extern Unk089CC434 *D_089CC434;

extern s32 func_08866B5C(Unk08A62C5C *, s32);
extern s32 func_08866BD4(Unk08A62C5C *, s32);

s32 func_088673CC(Unk08A62C5C *arg0, u16 arg1, u16 arg2) {
    s32 size;
    Ent *ent;
    u8 *st;

    if (arg1 == 0xFFFF) {
        return 1;
    }
    ent = (Ent *)((char *)arg0 + arg2 * 8 + 0x800A8);
    st = &((u8 *)((char *)arg0 + 0x803D8))[arg2];
    switch (*st) {
    case 0:
        size = D_089CC434->vfunc_18(arg1);
        if (ent->id == -1) {
            switch (ent->type) {
            case 1:
                arg0->unk80258[arg2] = func_08866B5C(arg0, size);
                break;
            case 2:
                arg0->unk80258[arg2] = func_08866BD4(arg0, size);
                break;
            }
            arg0->unk80318[arg2] = size;
        }
        (*st)++;
        break;
    case 1:
        if (D_089CC434->vfunc_34(arg1, (void *)arg0->unk80258[arg2], -1, 0, 0, 1) == 0) {
            break;
        }
        *st = 2;
    case 2:
        if ((u8)D_089CC434->vfunc_38() == 0) {
            *st = 3;
            arg0->unk80408[arg2] = arg1;
            return 1;
        }
        break;
    case 3:
        return 1;
    }
    return 0;
}

}
