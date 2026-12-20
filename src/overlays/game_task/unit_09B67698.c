/* unit_09B67698: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67698_game_task.
 */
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

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);
extern void func_09B67338_game_task(Hit *, char *, s32);

void func_09B67698_game_task(Hit *o) {
    char *owner;

    if (o->b64 != 0) {
        return;
    }
    switch (o->b14) {
    case 0:
        break;
    case 1:
        if (o->b1C-- != 0) {
            break;
        }
        o->b1C = 0;
        o->b14++;
    case 2:
        if (o->b1D == 0) {
            if (o->b2F != 0) {
                owner = func_088DCEBC(D_09A4F0C4, o->b15);
                func_09B67338_game_task(o, owner, o->b2F);
                if (o->b1C == 0) {
                    o->b14 = 2;
                    o->b1D--;
                } else {
                    o->b14 = 1;
                    break;
                }
            } else {
                o->b14 = 0;
                o->b1C = 0;
                o->b1D = 0;
                break;
            }
        } else {
            o->b1D--;
        }
        if (o->b31 != 0 && o->b31 != 0xFF) {
            o->b31--;
        } else if (o->b32 != 0) {
            o->b32--;
        }
        break;
    }
}
