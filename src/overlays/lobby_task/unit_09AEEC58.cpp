/* unit_09AEEC58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEEC58_lobby_task.
 */
#include "unk_village.h"
#include "unk_heap.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

typedef struct {
    /* 0x00 */ s32 next;
    /* 0x04 */ char nick[0x80];
    /* 0x84 */ char mac[6];
    /* 0x8A */ char pad8A[6];
    /* 0x90 */ u64 time;
} Peer; /* 0x98 */

extern "C" {
extern Unk09A0B540 *D_09A0B540;
extern Unk09CFBBC8 *D_09CFBBC8;
extern Peer *func_08898694(Unk09A0B540 *, s32, s32);
extern s32 memcmp(void *, void *, s32);
extern s32 func_09C28A50(Unk09CFBBC8 *, char *);
extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);
extern s32 sceWlanGetSwitchState(void);
extern s32 sceNetAdhocctlGetPeerList(u32 *, void *);
extern s32 sceNetAdhocPtpListen(u8 *, u16, s32, s32, s32, s32, s32);
extern s32 sceNetAdhocPtpAccept(s32, u8 *, u16 *, s32, s32);
extern s32 sceNetAdhocPtpOpen(u8 *, u16, u8 *, u16, s32, s32, s32, s32);
extern s32 sceNetAdhocPtpConnect(s32, s32, s32);
extern s32 sceNetAdhocPtpClose(s32, s32);
extern s32 sceNetFreeThreadinfo(s32);
extern s32 sceKernelDelayThread(u32);
extern s32 sceKernelGetThreadId(void);
extern u64 sceKernelGetSystemTimeWide(void);
extern s32 func_09AEF2F0_lobby_task(char *, s32, char *, s32);
extern s32 func_09AEF3A0_lobby_task(char *, s32, char *, s32);
}

static inline s32 running(char *p) {
    return (*(u8 *)(p + 0x58) != 0) ^ 1;
}

static inline s32 mac_cmp(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (a[i] < b[i]) {
            return -1;
        }
        if (a[i] > b[i]) {
            return 1;
        }
    }
    return 0;
}

/* Transfer thread: picks the side by the lower address, links, exchanges two blocks, closes. */
extern "C" s32 func_09AEEC58_lobby_task(s32 argc, void *argp) {
    u16 port;
    u32 size = 0;
    u8 mac[6];
    Peer peer;
    char *self = *(char **)argp;
    s32 state = 0;
    s32 sock = -1;
    s32 listen = -1;
    s32 ret = 0;
    s32 retries = 0;
    u64 limit = 0;
    Peer *list;
    s32 r;

    while (running(self) != 0) {
        if (sceWlanGetSwitchState() == 0) {
            if (state != 0x12D && state != 0x12E) {
                state = 0x12D;
                ret = 1;
            }
        }
        switch (state) {
        case 0:
            retries = 10;
            for (;;) {
                if (sceNetAdhocctlGetPeerList(&size, 0) < 0) {
                    ret = 2;
                    state = 0x12E;
                    break;
                }
                if (size != 0) {
                    state++;
                    break;
                }
                if (--retries < 0) {
                    ret = 2;
                    state = 0x12E;
                    break;
                }
                sceKernelDelayThread(1000000);
            }
            break;
        case 1:
            list = func_08898694(D_09A0B540, 0x15, size);
            if (sceNetAdhocctlGetPeerList(&size, list) < 0 || size == 0) {
                ret = 2;
                state = 0x12E;
                break;
            }
            peer = *list;
            if (mac_cmp((u8 *)(self + 0x49), (u8 *)peer.mac) < 0) {
                *(u8 *)(self + 0x51) = 1;
                state = 100;
            } else {
                *(u8 *)(self + 0x51) = 0;
                state = 200;
                retries = 5;
            }
            break;
        case 100:
            listen = sceNetAdhocPtpListen((u8 *)(self + 0x49), 20004, 0x1690, 200000, 50, 1, 0);
            if (listen < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            limit = sceKernelGetSystemTimeWide() + 30000000;
            state++;
        case 101:
            sock = sceNetAdhocPtpAccept(listen, mac, &port, 30000000, 0);
            if (sock < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            if (memcmp(mac, peer.mac, 6) != 0) {
                if (sceKernelGetSystemTimeWide() >= limit) {
                    ret = 2;
                    state = 0x12D;
                    break;
                }
                sceNetAdhocPtpClose(sock, 0);
                sock = -1;
                break;
            }
            if (func_09AEF3A0_lobby_task(self, sock, *(char **)(self + 0x18), *(s32 *)(self + 0x20)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            memset(*(char **)(self + 0x24), 0, 4);
            if (func_09AEF2F0_lobby_task(self, sock, *(char **)(self + 0x24), *(s32 *)(self + 0x2C)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            D_09CFBBC8->unk304 = func_09C28A50(D_09CFBBC8, *(char **)(self + 0x24));
            memcpy(*(char **)(self + 0x30), *(char **)(self + 0x34), *(s32 *)(self + 0x38));
            if (func_09AEF3A0_lobby_task(self, sock, *(char **)(self + 0x30), *(s32 *)(self + 0x38)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            memset(*(char **)(self + 0x3C), 0, *(s32 *)(self + 0x44));
            if (func_09AEF2F0_lobby_task(self, sock, *(char **)(self + 0x3C), *(s32 *)(self + 0x44)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            state = 300;
            break;
        case 200:
            sock = sceNetAdhocPtpOpen((u8 *)(self + 0x49), 0, (u8 *)peer.mac, 20004, 0x1690, 200000, 50, 0);
            if (sock < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            r = sceNetAdhocPtpConnect(sock, 10000000, 0);
            if (r == 0x80410718 && retries > 0) {
                sceNetAdhocPtpClose(sock, 0);
                sock = -1;
                sceKernelDelayThread(1000000);
                retries--;
                break;
            }
            if (r == 0x80410715) {
                ret = 2;
                state = 0x12D;
                break;
            }
            if (r < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            memset(*(char **)(self + 0x24), 0, *(s32 *)(self + 0x2C));
            if (func_09AEF2F0_lobby_task(self, sock, *(char **)(self + 0x24), *(s32 *)(self + 0x2C)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            if (func_09AEF3A0_lobby_task(self, sock, *(char **)(self + 0x18), *(s32 *)(self + 0x20)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            D_09CFBBC8->unk304 = func_09C28A50(D_09CFBBC8, *(char **)(self + 0x24));
            memcpy(*(char **)(self + 0x30), *(char **)(self + 0x34), *(s32 *)(self + 0x38));
            memset(*(char **)(self + 0x3C), 0, *(s32 *)(self + 0x44));
            if (func_09AEF2F0_lobby_task(self, sock, *(char **)(self + 0x3C), *(s32 *)(self + 0x44)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            if (func_09AEF3A0_lobby_task(self, sock, *(char **)(self + 0x30), *(s32 *)(self + 0x38)) < 0) {
                ret = 2;
                state = 0x12D;
                break;
            }
            state = 300;
            break;
        case 300:
            ret = 0;
        case 301:
            if (sock >= 0) {
                sceNetAdhocPtpClose(sock, 0);
                sock = -1;
            }
            if (listen >= 0) {
                sceNetAdhocPtpClose(listen, 0);
                listen = -1;
            }
            state = 302;
        case 302:
            sceNetFreeThreadinfo(sceKernelGetThreadId());
            *(u8 *)(self + 0x58) = 1;
            break;
        }
    }
    return ret;
}
