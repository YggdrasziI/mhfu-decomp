/* unit_09AC4FC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4FC8_lobby_task.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_09CFBBF0;
extern char *func_088DCEBC(s32, u8);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09AC4FC8_lobby_task(char *obj) {
    func_088DCEBC(D_09A4F0C4, *(u8 *)(D_089CC438 + 0x28));
    if (*(s32 *)(D_09CFBBF0 + 8) == 2) {
        *(u8 *)(obj + 0x230) = 0;
        *(s32 *)(obj + 4) |= 4;
        *(s32 *)(D_09CFBBF0 + 8) = 3;
        *(u8 *)(obj + 0x1D5) = 2;
    }
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x4EF) = *(u8 *)(obj + 0x299);
        *(u8 *)(obj + 0x4EE) = 0;
        func_09ABD108_lobby_task(obj, 0x444, 4, 0, 0);
        *(f32 *)(obj + 0x200) = 15310.0f;
        *(f32 *)(obj + 0x204) = -18.0f;
        *(f32 *)(obj + 0x208) = 2216.0f;
        *(s32 *)(obj + 0x1F4) = 0xD1C8;
        *(f32 *)(obj + 0x2CC) = *(f32 *)(obj + 0x204);
        *(u8 *)(D_09CFBBF0 + 4) = 1;
        (*(u8 *)(obj + 0x1D5))++;
        break;
    case 1:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            *(s32 *)(D_09CFBBF0 + 8) = 1;
            (*(u8 *)(obj + 0x1D5))++;
        }
        break;
    case 2:
        *(u8 *)(obj + 0x230) = 0;
        *(s32 *)(obj + 4) |= 4;
        *(u8 *)(D_09CFBBF0 + 4) = 0;
        break;
    }
}
