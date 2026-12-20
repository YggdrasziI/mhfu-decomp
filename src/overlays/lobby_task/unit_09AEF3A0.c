/* unit_09AEF3A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF3A0_lobby_task.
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
extern s32 sceNetAdhocPtpSend(s32, void *, s32 *, s32, s32);
extern s32 sceNetAdhocPtpFlush(s32, s32, s32);

/* Sends `size` bytes in blocks of at most 0x5A4, then flushes; 0 or the error. */
s32 func_09AEF3A0_lobby_task(char *arg0, s32 sock, char *src, s32 size) {
    u8 buf[0x5A4];
    s32 len;
    s32 total;
    s32 left;
    s32 ret;

    left = total = size;
    while (left > 0) {
        len = left < 0x5A4 ? left : 0x5A4;
        memcpy(buf, src + (total - left), len);
        ret = sceNetAdhocPtpSend(sock, buf, &len, 10000000, 0);
        if (ret < 0) {
            return ret;
        }
        left -= len;
    }
    ret = sceNetAdhocPtpFlush(sock, 10000000, 0);
    if (ret < 0) {
        return ret;
    }
    return 0;
}
