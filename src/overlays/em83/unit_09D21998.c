/* unit_09D21998: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21998_em83.
 */
/* em83 overlay (monster code): key-frame state machine on the byte at +0x1D5. */
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;

typedef struct {
    char pad0[0x80];
    char sub80[0x155];
    u8 state;      /* 0x1D5 */
    char pad1D6[0x2E];
    f32 unk204;    /* 0x204 */
    char pad208[0x98];
    f32 unk2A0;    /* 0x2A0 */
    char pad2A4[0x16C];
    s32 flags;     /* 0x410 */
} Obj;

extern s32 func_08864348(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E8D0_em83(char *, s32);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D28A78_em83(char *, s32);

void func_09D21998_em83(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->flags &= ~2;
        func_09D1E958_em83((char *)o, 4, 0);
        func_09AC5228((char *)o, 0x79, 0, 0);
        func_08865E40((char *)o);
        o->unk204 = o->unk2A0;
        break;
    case 1:
        o->state++;
        func_09D28A78_em83((char *)o, 0);
        /* fallthrough */
    case 2:
        if (func_08864348(o->sub80, 0, 10.0f)) {
            o->state++;
            func_09D1E8D0_em83((char *)o, 0);
        }
        break;
    }
}
