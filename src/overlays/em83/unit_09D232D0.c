/* em83 overlay, 0x09D232D0-0x09D233BC.
 * Bounds (hypothesis): one function, func_09D232D0_em83.
 *
 * State machine on the byte at +0x1D5. State 0 clears bit 1 of +0x410 and
 * starts entry 0x3C; state 1 calls func_09D1E850_em83 once bit 0 of the
 * current entry (index at +0x1D7) is clear, and until then restarts 1 for each
 * of the entries 1 and 2 whose bit 0 is clear. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

typedef struct Entry {
    u16 flags;
    char pad02[0x3E];
} Entry;

typedef struct Obj {
    char pad000[0xBC];
    Entry entries[4];
    char pad1BC[0x1D5 - 0x1BC];
    u8 state;
    u8 pad1D6;
    u8 index;
    char pad1D8[0x410 - 0x1D8];
    s32 flags;
} Obj;

extern void func_09ABAEF0(Obj *o);
extern void func_09AC5228(Obj *o, s32 a, s32 b, s32 c);
extern void func_09D1E850_em83(Obj *o, s32 a);

static inline u8 entry_on(Obj *o, s32 i) {
    return (o->entries[i].flags & 1) != 0;
}

void func_09D232D0_em83(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->flags &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3C, 0, 0);
        break;
    case 1:
        if (!entry_on(o, o->index)) {
            o->state++;
            func_09D1E850_em83(o, 0);
        } else {
            if (!entry_on(o, 1)) {
                func_09AC5228(o, 1, 0, 0);
            }
            if (!entry_on(o, 2)) {
                func_09AC5228(o, 1, 0, 0);
            }
        }
        break;
    }
}
