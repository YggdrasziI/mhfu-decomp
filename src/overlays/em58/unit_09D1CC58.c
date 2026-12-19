/* unit_09D1CC58: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CC58_em58.
 *
 * State machine on the byte at +0x1D5: state 0 clears bit 1 of +0x410, sets
 * +0x280 to 2 and calls func_09AC5228(obj, 1, 0, 0); state 1, when +0x6DB is
 * set, looks among four entries for one with the same u16 at +0x29A and then
 * calls func_09D1B788_em58.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct Obj {
    char pad000[0x1D5];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 unk280;
    char pad281[0x29A - 0x281];
    u16 unk29A;
    char pad29C[0x410 - 0x29C];
    s32 flags410;
    char pad414[0x6DB - 0x414];
    u8 unk6DB;
} Obj;

extern s32 D_09A4F0C4;

extern Obj *func_088DCEBC(s32, s32);
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B788_em58(Obj *obj);

void func_09D1CC58_em58(Obj *p)
{
    s32 i;
    Obj *e;

    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if (p->unk6DB != 0) {
            i = 0;
            do {
                e = func_088DCEBC(D_09A4F0C4, i);
                if (e != 0 && p->unk29A == e->unk29A) {
                    func_09D1B788_em58(p);
                    break;
                }
                i++;
            } while (i < 4);
        }
        break;
    }
}
