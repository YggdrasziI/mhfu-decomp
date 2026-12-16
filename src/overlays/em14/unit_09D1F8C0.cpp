typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
extern "C" s32 func_08865BAC(char *p);

extern "C" u8 func_09D1F8C0_em14(char *p) {
    if ((u8)func_08865BAC(p) == 0) return 0;
    if ((bool)(*(u32 *)(p + 0x410) & 0x40) == 0) {
        if (*(u8 *)(p + 0x280) == 4) return 1;
    }
    return 0;
}
