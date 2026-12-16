typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    u8 pad0[0x1D5];
    u8 state;          /* 0x1D5 */
    u8 pad1D6[0x1F4 - 0x1D6];
    s32 angle;         /* 0x1F4 */
    u8 pad1F8[0x200 - 0x1F8];
    f32 pos[4];        /* 0x200 */
    u8 pad210[0x280 - 0x210];
    u8 b280;           /* 0x280 */
    u8 pad281[0x410 - 0x281];
    s32 flags;         /* 0x410 */
    u8 pad414[0x5D0 - 0x414];
    f32 tgt[4];        /* 0x5D0 */
    u8 pad5E0[0x637 - 0x5E0];
    u8 b637;           /* 0x637 */
    u8 pad638[0x769 - 0x638];
    u8 b769;           /* 0x769 */
    u8 pad76A[0x76C - 0x76A];
    f32 dist;          /* 0x76C */
} Obj;

extern void func_09AC5228(Obj *, s32, s32, s32);
extern u16 func_09AC8AF0(Obj *, f32 *, f32 *);
extern void func_09ACD460(Obj *, void *);
extern void func_09D1B0F0_em55(Obj *);

void func_09D1B868_em55(Obj *p) {
    f32 v[4];
    s32 d;

    switch (p->state) {
    case 0:
        p->state++;
        p->flags &= ~2;
        p->b280 = 1;
        func_09AC5228(p, 3, 0, 0);
        p->b769 = 0x1E;
        break;
    case 1:
        if (p->b637 != 0) {
            d = (u16)((u16)(func_09AC8AF0(p, p->pos, p->tgt) + 0x8000) - p->angle);
            if (d <= 0x8000) {
                if (d < 0x40) {
                    p->angle += d;
                } else {
                    p->angle += 0x40;
                }
            } else if (d > 0xFFC0) {
                p->angle += d;
            } else {
                p->angle -= 0x40;
            }
        }
        func_09ACD460(p, v);
        p->dist += v[2];
        if (p->dist <= 0.0f) {
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
