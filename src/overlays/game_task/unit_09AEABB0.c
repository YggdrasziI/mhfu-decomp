/* unit_09AEABB0: 0x09AEABB0-0x09AEACA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEABB0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

/* Obj: placeholder layout, only the accessed fields are named. */
typedef struct Obj {
    char pad0[0x1D5];
    u8 b1D5;
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;
    char pad1F8[0x248 - 0x1F8];
    f32 f248;
    char pad24C[0x280 - 0x24C];
    u8 b280;
    char pad281[0x410 - 0x281];
    s32 w410;
    s32 w414;
} Obj;

/* IVec: placeholder for the vector at 0x7B0. */
typedef struct IVec {
    s32 x;
    s32 y;
    s32 z;
} IVec;

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AE93E8_game_task(Obj *);
extern void func_09ACF980_game_task(Obj *, IVec *, f32, f32);
extern void func_09AC8CF8_game_task(Obj *, IVec *);
extern void func_09AF1808_game_task(Obj *, f32);

void func_09AEABB0_game_task(Obj *o)
{
    char *p = (char *)o + 0x790;

    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->w410 &= ~2;
        o->b280 = 4;
        func_09AC5228_game_task(o, 0x72, 0, 0);
        o->w414 = 0x84;
        func_08865E40(o);
        o->f248 = 40.0f;
        break;
    case 1:
        if (--o->w414 <= 0) {
            o->b1D5++;
            func_09AE93E8_game_task(o);
        }
        o->w1F4 += 0x1F0;
        func_09ACF980_game_task(o, (IVec *)(p + 0x20), 0.0f, 0.0f);
        ((IVec *)(p + 0x20))->y = o->w1F4;
        ((IVec *)(p + 0x20))->z = 0;
        func_09AC8CF8_game_task(o, (IVec *)(p + 0x20));
        func_09AF1808_game_task(o, 8.0f);
        break;
    }
}
