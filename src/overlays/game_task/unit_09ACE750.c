/* unit_09ACE750: 0x09ACE750-0x09ACE878, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE750_game_task.
 */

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

extern s32 D_09A4F060;
extern s32 func_088C7774(s32, u16);

void func_09ACE750_game_task(char *p, u8 b) {
    s32 i;
    char *q;
    Owner *o = (Owner *)p;

    q = p;
    i = 0;
    do {
        if (*(s16 *)(q + 0x6E8) == 0) {
            o->slot[i].active = 1;
            o->slot[i].b2 = b;
            o->slot[i].pos[0] = *(f32 *)(p + 0x200);
            o->slot[i].pos[1] = *(f32 *)(p + 0x204);
            o->slot[i].pos[2] = *(f32 *)(p + 0x208);
            o->slot[i].rot[0] = *(s32 *)(p + 0x1F0);
            o->slot[i].rot[1] = *(s32 *)(p + 0x1F4);
            o->slot[i].rot[2] = *(s32 *)(p + 0x1F8);
            if (*(u8 *)(p + 0x6DB) != 0) {
                o->slot[i].b36 = *(u8 *)(p + 0x6DF);
                o->slot[i].b37 = *(u8 *)(p + 0x6E0);
            } else {
                o->slot[i].b36 = *(u8 *)(p + 0x298);
                o->slot[i].b37 = *(u8 *)(p + 0x299);
                if (*(u8 *)(p + 0x298) != 5) {
                    o->slot[i].active = 1;
                } else {
                    o->slot[i].active = 0;
                }
            }
            o->slot[i].h3A = *(u16 *)(p + 0x6E6);
            o->slot[i].b5 = *(u8 *)(p + 0x6E1);
            o->slot[i].h8 = *(u16 *)(p + 0x6E2);
            o->slot[i].h6 = *(u16 *)(p + 0x6E4);
            o->slot[i].lo = func_088C7774(D_09A4F060, *(u16 *)(p + 0x29A));
            o->slot[i].h38 = *(s32 *)(p + 0x414);
            return;
        }
        i++;
        q += 0x40;
    } while (i < 2);
}
