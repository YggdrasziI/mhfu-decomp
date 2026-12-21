/* Probe for the GCC regions of BOOT.BIN (notes/SPLITS.md): small functions of
 * each block (C library, soft float, graphics command list, display list),
 * written from their assembly.
 * python tools/psp/compiler_probe.py tools/probes/lib_blocks.c --cc <compiler> -- <flags>
 */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

/* C library: system call wrapper */
extern int sceIoRename(const char *a, const char *b);
int func_08804564(const char *a, const char *b) { return sceIoRename(a, b); }

/* soft float: a 16-byte and a 24-byte record handed to a packer */
typedef struct { int cls; unsigned int sign; int exp; u32 frac; } SfParts;
typedef struct { int cls; unsigned int sign; int exp; unsigned long long frac; } DfParts;
extern u32 func_08905008(SfParts *p);
extern unsigned long long func_089052DC(DfParts *p);

u32 func_08905268(int cls, unsigned int sign, int exp, u32 frac) {
    SfParts in;
    in.cls = cls;
    in.sign = sign;
    in.exp = exp;
    in.frac = frac;
    return func_08905008(&in);
}

unsigned long long func_089066B0(int cls, unsigned int sign, int exp, unsigned long long frac) {
    DfParts in;
    in.cls = cls;
    in.sign = sign;
    in.exp = exp;
    in.frac = frac;
    return func_089052DC(&in);
}

/* graphics command list: words appended at list->cur */
typedef struct { u32 *start; u32 *base; u32 *cur; u32 *end; } List;
extern List *D_09A5E7F8;
typedef struct { char pad[0x48]; List *list; } Ctx;
extern Ctx D_09A5E7B0;
extern void func_089070AC(int);

void func_08907638(int a, int b) {
    List *l = D_09A5E7F8;
    u32 *p = l->cur;
    *p = ((b << 8) | a) | 0x36000000;
    l->cur = p + 1;
}

void func_08907664(int a) {
    List *l = D_09A5E7F8;
    u32 *p = l->cur;
    *p = (a & 7) | 0x53000000;
    l->cur = p + 1;
}

void func_089076B8(float a, float b) {
    List *l = D_09A5E7F8;
    u32 *p = l->cur;
    union { float f; u32 u; } x, y;
    x.f = a;
    y.f = b;
    *p++ = (x.u >> 8) | 0x48000000;
    *p++ = (y.u >> 8) | 0x49000000;
    l->cur = p;
}

void func_08907774(void) { func_089070AC(0); }

int func_089077E0(int *out) {
    if (out) {
        List *l = D_09A5E7B0.list;
        *out = (int)l->end - ((int)l->cur - (int)l->base);
    }
    return (int)D_09A5E7B0.list->cur;
}

/* display list */
typedef struct { char pad[0x64]; int a; int b; int c; } Obj;
extern void func_089097A8(int, int);

void func_08909770(Obj *o, int a, int b, int c) {
    if (o) {
        o->c = c;
        o->a = a;
        o->b = b;
    }
}

void func_0890978C(int a) { func_089097A8(a, 0xFFFF); }

u8 *func_0890ABB8(u8 *p, u16 *out) {
    if ((int)p & 1) {
        *out = p[0] | (p[1] << 8);
    } else {
        *out = *(u16 *)p;
    }
    return p + 2;
}
