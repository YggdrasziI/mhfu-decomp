/* unit_09B5F140: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F140_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Obj {
    u8 pad0[0xBC];
    u16 flags;            /* 0x0BC */
    u8 pad1[0x1D5 - 0xBE];
    u8 state;             /* 0x1D5 */
    u8 pad2[0x248 - 0x1D6];
    f32 f248;             /* 0x248 */
    u8 pad3[0x258 - 0x24C];
    f32 f258;             /* 0x258 */
    u8 pad4[0x280 - 0x25C];
    u8 b280;              /* 0x280 */
    u8 pad5[0x414 - 0x281];
    s32 timer;            /* 0x414 */
} Obj;

extern void func_09B5D5A0_game_task(Obj *p, s16 a1);
extern void func_09B5D3D8_game_task(Obj *o);
extern void func_09ABAEF0_game_task(Obj *p);
extern s32 func_09AD4BD0_game_task(Obj *o);
extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09B5D6B0_game_task(Obj *);

void func_09B5F140_game_task(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        func_09B5D5A0_game_task(p, 10);
        func_09B5D3D8_game_task(p);
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if (p->f248 * p->f258 >= 0.0f) {
            p->f258 = 0.0f;
        }
        if (func_09AD4BD0_game_task(p)) {
            p->state++;
            p->b280 = 0;
            func_09AC5228_game_task(p, 0x3F, 6, 0);
            p->timer = 0x96;
        }
        break;
    case 2:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5228_game_task(p, 0x42, 6, 0);
        }
        break;
    case 3:
        if ((s32)((p->flags & 1) != 0) == 0) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
