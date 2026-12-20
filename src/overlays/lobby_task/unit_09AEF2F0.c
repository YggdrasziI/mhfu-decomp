/* unit_09AEF2F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF2F0_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern void memcpy(void *, void *, s32);
extern s32 sceNetAdhocPtpRecv(s32, void *, s32 *, s32, s32);

/* Receives exactly `size` bytes in blocks of at most 0x5A4; 0 or the error. */
s32 func_09AEF2F0_lobby_task(char *arg0, s32 sock, char *dst, s32 size) {
    u8 buf[0x5A4];
    s32 len;
    s32 total;
    s32 left;
    s32 ret;

    left = total = size;
    while (left > 0) {
        len = left < 0x5A4 ? left : 0x5A4;
        ret = sceNetAdhocPtpRecv(sock, buf, &len, 10000000, 0);
        if (ret < 0) {
            return ret;
        }
        memcpy(dst + (total - left), buf, len);
        left -= len;
    }
    return 0;
}
