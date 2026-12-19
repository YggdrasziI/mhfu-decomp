/* unit_09D23588: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23588_em83.
 */
/*
 * func_09D23588_em83: four-step state machine on the byte at +0x1D5. Step 0
 * clears bit 1 of +0x410, resets the mode and calls func_09AC5228 with 0x4B;
 * steps 1 and 2 call it with 0x80 and 0x7C, and step 3 calls
 * func_09D1E850_em83, each once bit 0 of +0xBC is clear.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

typedef struct Obj {
    u8 pad_000[0xBC];
    u16 unk_BC;
    u8 pad_0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    u8 pad_1D6[0x410 - 0x1D6];
    s32 unk_410;
} Obj;

extern void func_09ABAEF0(Obj *self);
extern void func_09AC5228(Obj *self, s32 a1, s32 a2, s32 a3);
extern void func_09D1E850_em83(Obj *self, s32 a1);
extern void func_09D1E958_em83(Obj *self, u8 mode, u8 flag);

void func_09D23588_em83(Obj *self) {
    switch (self->state) {
    case 0:
        self->state++;
        self->unk_410 &= ~2;
        func_09D1E958_em83(self, 0, 0);
        func_09ABAEF0(self);
        func_09AC5228(self, 0x4B, 0, 0);
        break;
    case 1:
        if ((s32)((self->unk_BC & 1) != 0) == 0) {
            self->state++;
            func_09AC5228(self, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((s32)((self->unk_BC & 1) != 0) == 0) {
            self->state++;
            func_09AC5228(self, 0x7C, 0, 0);
        }
        break;
    case 3:
        if ((s32)((self->unk_BC & 1) != 0) == 0) {
            self->state++;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
