/* unit_09A953F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A953F0_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


extern u32 D_09A1DBC0;
extern u8 D_09A1DBC4[];
extern u8 D_09AA7E70_download_task[];
extern u8 D_09AA7E88_download_task[];

extern void *memcpy(void *, const void *, u32);
extern void *memset(void *, s32, u32);
extern s32 func_09A95330_download_task(u8 *, char *, s32, s32);

#pragma optimize_for_size off

/* Scrambles the data at D_09A1DBC4 (two checksums, two XOR keys) and writes it in base64. */
void func_09A953F0_download_task(char *dst, s32 size) {
    u8 a[0x100];
    u8 b[0x100];
    u8 *key;
    u8 *q;
    u8 *p;
    u32 sum;
    u32 i;
    u8 *src;

    memset(a, 0, 0x100);
    memcpy(a, D_09A1DBC4, D_09A1DBC0);
    src = D_09A1DBC4;
    sum = 0;
    for (i = 0; i < D_09A1DBC0; i++) {
        sum += *src++;
    }
    p = a;
    for (i = 0; i < D_09A1DBC0; i++) {
        p++;
    }
    p[0] = (sum & 0xFF00) >> 8;
    p[1] = sum;

    key = D_09AA7E70_download_task;
    q = a;
    memset(b, 0, 0x100);
    for (i = 0; i < D_09A1DBC0 + 2; i++) {
        b[i] = *key++ ^ *q++;
    }
    src = b;
    sum = 0;
    for (i = 0; i < D_09A1DBC0 + 2; i++) {
        sum += *src++;
    }
    p = b;
    for (i = 0; i < D_09A1DBC0 + 2; i++) {
        p++;
    }
    p[0] = (sum & 0xFF00) >> 8;
    p[1] = sum;

    key = D_09AA7E88_download_task;
    q = b;
    memset(a, 0, 0x100);
    for (i = 0; i < D_09A1DBC0 + 4; i++) {
        a[i] = *key++ ^ *q++;
    }
    func_09A95330_download_task(a, dst, D_09A1DBC0 + 4, size);
}
