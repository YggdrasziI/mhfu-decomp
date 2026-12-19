/* unit_09D1D798: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D798_em58.
 * Three-step state machine on the byte at +0x1D5, timer at +0x414.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u8 pad_000[0xBC];
    u16 unk_0BC;
    u8 pad_0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    u8 pad_1D6[0x280 - 0x1D6];
    u8 unk_280;
    u8 pad_281[0x410 - 0x281];
    s32 flags; /* 0x410 */
    s32 timer; /* 0x414 */
} Obj;

extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_09D1B788_em58(Obj *);

void func_09D1D798_em58(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->flags &= ~2;
        o->unk_280 = 2;
        func_09AC5228(o, 0x26, 0, 0);
        o->timer = 0xC8;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            func_09AC5228(o, 0x27, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk_0BC & 1) != 0) == 0) {
            o->state++;
            func_09D1B788_em58(o);
        }
        break;
    }
}
