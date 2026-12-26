/* unit_09ACE750: 0x09ACE750-0x09ACE878, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE750_game_task.
 */
#include "unk_stage.h"
#include "unk_objects.h"

/* func_09ACE750_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Slot {
    s16 active;     /* 0x00 */
    u8 b2;          /* 0x02 */
    u8 b3;          /* 0x03 */
    u8 pad4;        /* 0x04 */
    u8 b5;          /* 0x05 */
    u16 h6;         /* 0x06 */
    u16 h8;         /* 0x08 */
    u8 padA[2];     /* 0x0A */
    f32 pos[3];     /* 0x0C */
    s16 rot[3];     /* 0x18 */
    u8 pad1E[0x36 - 0x1E];
    u8 b36;         /* 0x36 */
    u8 b37;         /* 0x37 */
    u16 h38;        /* 0x38 */
    u16 h3A;        /* 0x3A */
    u8 pad3C[2];
    u8 lo : 4;      /* 0x3E */
    u8 hi : 4;
    u8 pad3F;
} Slot;

typedef struct Owner {
    u8 pad0[0x6E8];
    Slot slot[2];
} Owner;

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern s32 func_088C7774(Unk09A4F060 *, u16);
void func_09ACE750_game_task(Unk09AC46B0 *p, u8 b);
}

void func_09ACE750_game_task(Unk09AC46B0 *p, u8 b) {
    s32 i;
    char *q;
    Owner *o = (Owner *)p;

    q = (char *)p;
    i = 0;
    do {
        if (*(s16 *)(q + 0x6E8) == 0) {
            o->slot[i].active = 1;
            o->slot[i].b2 = b;
            o->slot[i].pos[0] = p->unk200.x;
            o->slot[i].pos[1] = p->unk200.y;
            o->slot[i].pos[2] = p->unk200.z;
            o->slot[i].rot[0] = p->unk1F0;
            o->slot[i].rot[1] = p->unk1F4;
            o->slot[i].rot[2] = p->unk1F8;
            if (p->unk6DB != 0) {
                o->slot[i].b36 = p->unk6DF;
                o->slot[i].b37 = p->unk6E0;
            } else {
                o->slot[i].b36 = p->unk298;
                o->slot[i].b37 = p->unk299;
                if (p->unk298 != 5) {
                    o->slot[i].active = 1;
                } else {
                    o->slot[i].active = 0;
                }
            }
            o->slot[i].h3A = p->unk6E6;
            o->slot[i].b5 = p->unk6E1;
            o->slot[i].h8 = p->unk6E2;
            o->slot[i].h6 = p->unk6E4;
            o->slot[i].lo = func_088C7774(D_09A4F060, p->unk29A);
            o->slot[i].h38 = p->unk414;
            return;
        }
        i++;
        q += 0x40;
    } while (i < 2);
}
