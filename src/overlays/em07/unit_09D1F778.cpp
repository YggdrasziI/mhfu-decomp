/* func_09D1F778_em07 (em07.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Vec {
    f32 x, y, z, w;
    void set(f32 x, f32 y, f32 z, f32 w);
} __attribute__((aligned(16)));

extern "C" void func_09AC5228(char *, s32, s32, s32);
extern "C" s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern "C" void func_09ACD460(char *arg0, void *arg1);
extern "C" void func_09AC8CF8(char *, s32 *);
extern "C" void func_09D1EC00_em07(char *);

inline void Vec::set(f32 x, f32 y, f32 z, f32 w) {
    Vec *dst = this;
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

struct Ang {
    s32 x, y, z;
} __attribute__((aligned(16)));

extern "C" void func_09D1F778_em07(char *p) {
    Vec buf;
    Ang ang;
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 1;
        func_09AC5228(p, 2, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 4) == 1) {
            (*(u8 *)(p + 0x1D5))++;
        }
        break;
    case 2:
        func_09ACD460(p, &buf);
        ((Vec *)(p + 0x240))->set(buf.x, buf.y, -buf.z, 1.0f);
        ang.x = 0;
        ang.y = *(s32 *)(p + 0x1F4);
        ang.z = 0;
        func_09AC8CF8(p, (s32 *)&ang);
        if ((bool) (*(u16 *)(p + 0xBC) & 1) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
