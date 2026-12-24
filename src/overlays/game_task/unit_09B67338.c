/* unit_09B67338: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67338_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u8 b00;
    u8 b01;
    u8 b02;
    u8 b03;
    u8 b04;
    u8 b05;
    u8 b06;
    u8 b07;
    u8 b08;
    u8 b09;
    u8 b0A;
    u8 b0B;
    u16 h0C;
    u8 b0E;
    u8 b0F;
    u8 b10;
    u8 b11;
    u8 b12;
    u8 b13;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
} Ent18;

typedef struct {
    char pad00[0xE];
    u8 b0E;
    char pad0F;
    char *w10;
    u8 b14;
    u8 b15;
    u8 b16;
    char pad17[3];
    u16 h1A;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
    u8 b20;
    u8 b21;
    u8 b22;
    u8 b23;
    u8 b24;
    u8 b25;
    u8 b26;
    u8 b27;
    u16 h28;
    u8 b2A;
    u8 b2B;
    u8 b2C;
    u8 b2D;
    u8 b2E;
    u8 b2F;
    u8 b30;
    u8 b31;
    u8 b32;
    u8 b33;
    char pad34[0x30];
    u8 b64;
    char pad65[3];
    s32 w68;
    char pad6C[4];
    s32 w70;
    char pad74[0x54];
    Ent18 **wC8;
} Hit;

extern Unk089CC438 *D_089CC438;
extern u16 func_088520D0(char *);

void func_09B67338_game_task(Hit *o, char *owner, s32 idx) {
    u16 flags = o->h28 & 0x1F7;
    u8 val = flags == 0 ? 0 : o->b2A;
    Ent18 *e = *o->wC8;

    e += idx;
    o->b1C = e->b00;
    o->b1D = e->b01;
    o->b1E = e->b02;
    o->b1F = e->b03;
    o->b20 = e->b04;
    o->b21 = e->b05;
    o->b22 = e->b06;
    o->b23 = e->b07;
    o->b24 = e->b08;
    o->b25 = e->b09;
    o->b26 = e->b0A;
    o->b27 = e->b0B;
    o->h28 = e->h0C;
    o->b2A = e->b0E;
    o->b2B = e->b0F;
    o->b2C = e->b10;
    o->b2D = e->b11;
    o->b2E = e->b12;
    o->b2F = e->b13;
    o->b30 = e->b14;
    o->b31 = e->b15;
    o->b32 = e->b16;
    o->b33 = e->b17;
    o->b0E = *(u16 *)(owner + 0x1E6);
    o->b14 = 1;
    o->b16 = 0;
    o->w68 = 0;
    o->w70 = 0;
    if (val != 0) {
        o->h28 |= flags;
        o->b2A = val;
    }
    o->b1C >>= 1;
    o->b1D >>= 1;
    if (o->b31 != 0xFF) {
        o->b31 >>= 1;
    }
    o->b32 >>= 1;
    o->h1A = func_088520D0((char *)D_089CC438);
}
