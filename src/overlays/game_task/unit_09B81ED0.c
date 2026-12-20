/* unit_09B81ED0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81ED0_game_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[0x10];
    u8 b1E;         /* 0x1E */
    char pad1F[0x6B];
    u8 b8A;         /* 0x8A */
} Obj;

static inline void scale_rate(Obj *o) {
    u16 v = (u16)(1.5f * (f32)(u32)o->b1E);

    if (v > 0xFF) {
        v = 0xFF;
    }
    o->b1E = v;
}


void func_09B81ED0_game_task(Obj *o) {
    if (o->b8A == 1) {
        switch (o->kind) {
        case 0:
        case 2:
        case 0x14:
        case 0x16:
        case 0x26:
        case 0x21:
        case 0x23:
        case 0x29:
        case 0x37:
        case 0x38:
            scale_rate(o);
            break;
        }
    }
}
