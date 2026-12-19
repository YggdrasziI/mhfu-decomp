/* unit_09D200F0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D200F0_em54.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_08A631A0;

extern u8 func_09AD8338(char *p);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D200F0_em54(char *p, s32 id, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)id) {
    case 0:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u8 *)(p + 0x1E8) == 0x41 && func_09AD8338(p) == 1 &&
                    (s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
                    id = 0x1E;
                }
            }
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u8 *)(p + 0x1E8) == 0x41 && func_09AD8338(p) == 1 &&
                    (s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
                    id = 0x1F;
                }
            }
        }
        break;
    case 3:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if ((s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
                    id = 0x21;
                }
            }
        }
        break;
    case 4:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u8 *)(p + 0x1E8) == 0x40 &&
                    (s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0 &&
                    (*(u8 *)(p + 0x2B8) & 1) == 0) {
                    id = 0x20;
                }
            }
        }
        break;
    case 11:
    case 35:
        func_09AD9860(p, 1000.0f, 520.0f, 0);
        break;
    }
    func_09AC8690(p, 3, id, a2);
}
