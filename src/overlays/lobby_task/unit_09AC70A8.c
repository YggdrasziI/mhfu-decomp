/* unit_09AC70A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC70A8_lobby_task.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern char *D_09CFBBF0;
extern s32 func_08864348(char *, s32, f32);
extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09AC70A8_lobby_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x4EF) = *(u8 *)(obj + 0x299);
        *(f32 *)(obj + 0x200) = 10619.0f;
        *(f32 *)(obj + 0x204) = -23.0f;
        *(f32 *)(obj + 0x208) = 10156.0f;
        ((Vec *)(obj + 0x4B0))->x = ((Vec *)(obj + 0x200))->x;
        ((Vec *)(obj + 0x4B0))->y = ((Vec *)(obj + 0x200))->y;
        ((Vec *)(obj + 0x4B0))->z = ((Vec *)(obj + 0x200))->z;
        ((Vec *)(obj + 0x4B0))->w = ((Vec *)(obj + 0x200))->w;
        *(s32 *)(obj + 0x1F4) = 0x638E;
        *(f32 *)(obj + 0x2CC) = *(f32 *)(obj + 0x204);
        if (*(u16 *)(obj + 0x324) == 0x418) {
            *(u8 *)(obj + 0x1D5) = 2;
        } else {
            *(u8 *)(obj + 0x4EE) = 3;
            func_09ABD108_lobby_task(obj, 0x419, 0, 0x56, 0);
            *(u8 *)(obj + 0x1D5) = 1;
        }
        func_08865A64(obj, 0x20000);
        *(u8 *)(D_09CFBBF0 + 4) = 1;
        break;
    case 1:
        break;
    case 2:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09ABD108_lobby_task(obj, 0x419, 6, 0, 0);
            *(s32 *)(obj + 0x4E0) = 0;
            (*(u8 *)(obj + 0x1D5))++;
        }
        break;
    case 3:
        if (func_08864348(obj + 0x80, 0, 86.0f)) {
            func_08865A9C(obj, 0x20000);
            (*(u8 *)(obj + 0x1D5))++;
        }
        break;
    case 4:
        *(u8 *)(D_09CFBBF0 + 4) = 0;
        break;
    }
}
