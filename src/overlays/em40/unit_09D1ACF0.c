/* func_09D1ACF0_em40 (em40.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern char *D_089CC438;

extern void func_09D1B770_em40(char *);

void func_09D1ACF0_em40(char *self) {
    func_09D1B770_em40(self);
    if (*(u8 *)(D_089CC438 + 0x6AF10) == 9) {
        *(s16 *)(self + 0x29A) = 0x5A;
        if (*(s16 *)(self + 0x4AE) == 0) {
            *(s32 *)(self + 0x1F4) = 0x8A76;
            *(s32 *)(self + 0x200) = 0x463AB39A;
            *(s32 *)(self + 0x204) = 0x447C8000;
            *(s32 *)(self + 0x208) = 0x4678CF33;
        } else {
            *(s32 *)(self + 0x1F4) = 0x4861;
            *(s32 *)(self + 0x200) = 0x4569F333;
            *(s32 *)(self + 0x204) = 0x447C8000;
            *(s32 *)(self + 0x208) = 0x46325C00;
        }
    }
}
