/* The image library of 0x08908A04-0x0890BE00: GIM blocks ("MIG.00.1PSP"), TIM2 and BMP
 * files turned into textures for the graphics library, with its three memory pools.
 * Layout from the code; the type and field names are descriptive, not the original
 * ones. */

#ifndef UNK_IMAGE_H
#define UNK_IMAGE_H

typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;

/* A block of a GIM file; size and head are offsets from the block. */
typedef struct Block {
    /* 0x0 */ u16 type;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ u32 size;
    /* 0x8 */ u32 head;
    /* 0xC */ u32 unkC;
} Block;

/* A memory pool; align is a mask, cur the next free address. */
typedef struct Pool {
    /* 0x0 */ struct Pool *next;
    /* 0x4 */ u16 count;
    /* 0x6 */ u16 align;
    /* 0x8 */ u32 end;
    /* 0xC */ u32 cur;
} Pool;

/* Pixels or colour table. */
typedef struct Image {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 refs;
    /* 0x04 */ u16 format;
    /* 0x06 */ u16 order;
    /* 0x08 */ u16 width;
    /* 0x0A */ u16 height;
    /* 0x0C */ u16 bpp;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int off;
    /* 0x1C */ int unk1C;
    /* 0x20 */ int unk20;
    /* 0x24 */ u32 mask;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ u16 cols;
    /* 0x2C */ u16 unk2C;
    /* 0x2E */ u16 rows;
} Image;

/* A texture. */
typedef struct Pic {
    /* 0x00 */ int refs;
    /* 0x04 */ int flags;
    /* 0x08 */ int unk8;
    /* 0x0C */ Image *image;
    /* 0x10 */ Image *clut;
    /* 0x14 */ void *unk14;
    /* 0x18 */ void *unk18;
    /* 0x1C */ s16 pitch;
    /* 0x1E */ u16 clutn;
    /* 0x20 */ float u;
    /* 0x24 */ float v;
    /* 0x28 */ float su;
    /* 0x2C */ float sv;
    /* 0x30 */ float unk30;
    /* 0x34 */ float unk34;
    /* 0x38 */ float unk38;
    /* 0x3C */ int unk3C;
    /* 0x40 */ int unk40;
    /* 0x44 */ int unk44;
    /* 0x48 */ int unk48;
    /* 0x4C */ int unk4C;
    /* 0x50 */ int unk50;
    /* 0x54 */ Image **levels;
    /* 0x58 */ int nlevels;
    /* 0x5C */ int unk5C;
    /* 0x60 */ int level;
    /* 0x64 */ int shift;
    /* 0x68 */ int clutmask;
    /* 0x6C */ int clutoff;
    /* 0x70 */ int unk70;
    /* 0x74 */ int unk74;
    /* 0x78 */ int unk78;
    /* 0x7C */ int unk7C;
    /* 0x80 */ int unk80;
    /* 0x84 */ int unk84;
    /* 0x88 */ int unk88;
    /* 0x8C */ int unk8C;
} Pic;

typedef void *(*Alloc)(u32);
typedef void (*Free)(void *);

/* Per pool: its allocation and release functions, and its list. */
extern Alloc D_089B9234[3];
extern Free D_089B9240[3];
extern Pool *D_09A5F0F8[3];
extern Pool *D_09A5F104[3];

extern void *func_0880B6B4(u32 size);
extern void func_0880B6E0(void *p);
extern void *func_089077E0(int *size);
extern void func_0890781C(void *p);

extern int func_08908A04(u32 *data, int size);
extern Block *func_08908A58(Block *b, int size, int n);
extern Block *func_08908A8C(Block *b, int size);
extern int func_08908A98(Block *b, int type);
extern Block *func_08908AF0(Block *b, int type, int n);
extern void *func_08908BD0(u32 size);
extern void *func_08908C08(u32 size);
extern void func_08908C40(void *p);
extern void func_08908C6C(void *p);
extern void func_08908C98(void *p);
extern void *func_08908CC4(int pool, u32 size);
extern void func_08908D5C(int pool, void *p);
extern void func_08908F58(Pic *p);
extern int func_089090A0(Pic *p, Block *data);
extern void func_0890931C(Pic *p);
extern void func_0890941C(Pic *p);
extern void *func_089095FC(Pic *p, int level, int frame);
extern void *func_08909674(Pic *p, int level, int frame);
extern void func_089096EC(Pic *p, int level);
extern void func_08909770(Pic *p, int shift, int mask, int off);
extern void func_0890978C(Pic *p);
extern int func_08909814(int a, void **p, int *size, int c);
extern int func_0890A310(Pic *p, int format, int w, int h, int levels, int frames, void *data);
extern int func_0890A588(Pic *p, int format, int n, int levels, int frames, void *data);
extern int func_0890A7B0(Pic *p, void *data, u32 size, int n);
extern int func_0890B35C(Pic *p, void *data, u32 size, int n);
extern int func_0890B918(Pic *p, void *data, u32 size, int n);

/* Row copies: d and s, width and height (negative: rows from top to bottom). */
extern void func_0890AC34(u8 *d, u8 *s, int w, int h);
extern void func_0890ACD0(u8 *d, u8 *s, int w, int h);
extern void func_0890AD50(u16 *d, u16 *s, int w, int h);
extern void func_0890ADFC(u16 *d, u16 *s, int w, int h);
extern void func_0890AEA0(u8 *d, u8 *s, int w, int h);
extern void func_0890AF44(u8 *d, u8 *s, int w, int h, int alpha);
extern void func_0890AFDC(u8 *d, u8 *s, int w, int h);
extern void func_0890B1E4(u8 *d, u8 *s, int w, int h);

/* Little-endian readers for unaligned data: they return the address after the value. */
extern u8 *func_0890ABB8(u8 *p, u16 *out);
extern u8 *func_0890ABE8(u8 *p, u32 *out);
extern u8 *func_0890B78C(u8 *p, u8 *out);
extern u8 *func_0890B79C(u8 *p, u16 *out);

/* Clears the low bits of a size (rounding down to a power of two). The original has the
 * one instruction "ins x, $zero, 0, n", which this GCC writes only from a bit-field
 * store of $zero or from its builtin; the three forms differ in the instruction order
 * around them. ALIGN_USE adds a read of the value before the store. */
register u32 zero __asm__("$0");

typedef union Size {
    int i;
    struct { u32 low : 2; u32 high : 30; } b2;
    struct { u32 low : 3; u32 high : 29; } b3;
    struct { u32 low : 4; u32 high : 28; } b4;
} Size;

#define ALIGN(x, n) (x).b##n.low = zero
#define ALIGN_USE(x, n) \
    __asm__("" : : "r"((x).i)); \
    (x).b##n.low = zero
#define ALIGN_INS(x, n) __builtin_allegrex_ins(x, zero, 0, n)

#endif
