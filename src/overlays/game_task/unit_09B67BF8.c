/* unit_09B67BF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67BF8_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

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

typedef struct { s32 flags; char pad04[0x18]; } Rec1C;

extern Rec1C D_08960BB4[];
extern u8 func_088D6A1C(char *, s32);
extern u8 func_088D6A54(char *, s32);
extern void func_09B67F60_game_task(Hit *, char *, u16 *, u8 *);

void func_09B67BF8_game_task(Hit *o, u8 kind, u8 on) {
    f32 v;
    f32 scale;
    s32 flags;

    o->h28 = 0;
    o->b2A = 0;
    switch (kind) {
    case 2:
        o->h28 = 2;
        if (on == 0) {
            o->b2B = 0x23;
        }
        break;
    case 3:
        o->h28 = 4;
        if (on == 0) {
            o->b2B = 0x23;
        }
        break;
    case 4:
        o->h28 = 1;
        if (on == 0) {
            o->b2B = 0x23;
        }
        break;
    case 1:
        if (on != 0) {
            v = (f32)(u32)o->b1E;
            v *= 1.5f;
            if (v > 255.0f) {
                v = 255.0f;
            }
            o->b1E = (u32)v;
        }
        break;
    case 6:
        o->h28 = 0x4000;
        if (on == 0) {
            o->b2B = 0x23;
        }
        break;
    }
    if (on != 0) {
        if (o->h28 != 0) {
            o->b2A = 2;
        } else {
            func_09B67F60_game_task(o, o->w10, &o->h28, &o->b2A);
        }
    }
    if (o->b2A > 0 && on != 0) {
        switch (o->h28) {
        case 2:
        case 4:
        case 1:
            scale = 1.0f;
            flags = D_08960BB4[*(u16 *)(o->w10 + 0x4EA)].flags;
            if (o->h28 == 4) {
                if (flags & 0x100) {
                    scale *= 1.5f;
                }
            } else if (o->h28 == 1) {
                if (flags & 0x200) {
                    scale *= 1.5f;
                }
            } else if (flags & 0x80) {
                scale *= 1.5f;
            }
            if (func_088D6A1C(o->w10, 0x43) == 1) {
                scale *= 1.125f;
            }
            if (func_088D6A54(o->w10, 9) == 1) {
                scale *= 1.125f;
            }
            v = (f32)(u32)o->b2A * scale;
            if (v > 255.0f) {
                v = 255.0f;
            }
            o->b2A = (u32)v;
            break;
        default:
            o->b2A >>= 1;
            break;
        }
        if (o->b2A == 0) {
            o->b2A = 1;
        }
    }
}
