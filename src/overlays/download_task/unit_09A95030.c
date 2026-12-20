/* unit_09A95030: module download_task (ULES01213)
 * Bounds (hypothesis): four functions, 0x09A95030-0x09A95330, the Shift JIS and
 * EUC-JP conversions. func_09A95030 and func_09A950A0 are static: their callers
 * keep values in temporary registers across the calls.
 */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

extern s32 func_0880EDF8(char *);

/* Shift JIS character to EUC-JP. */
static s32 func_09A95030_download_task(u32 code) {
    u32 hi = (code >> 8) & 0xFF;
    u32 lo = code & 0xFF;

    hi = (hi - (hi < 0xA0 ? 0x71 : 0xB1)) * 2 + 1;
    if (lo >= 0x9E) {
        lo -= 0x7E;
        hi++;
    } else if (lo > 0x7F) {
        lo -= 0x20;
    } else {
        lo -= 0x1F;
    }
    lo |= 0x80;
    hi |= 0x80;
    if (lo == 0xA0) {
        lo = 0xFE;
        hi--;
    }
    return (hi << 8) | lo;
}

/* EUC-JP character to Shift JIS. */
static s32 func_09A950A0_download_task(u32 code) {
    u32 hi;
    u32 lo;

    code &= 0xFFFF7F7F;
    hi = (code >> 8) & 0xFF;
    lo = (u8)code;
    lo += (hi & 1) ? 0x1F : 0x7D;
    if (lo >= 0x7F) {
        lo++;
    }
    hi = ((hi - 0x21) >> 1) + 0x81;
    if (hi > 0x9F) {
        hi += 0x40;
    }
    return (hi << 8) | lo;
}

/* Shift JIS text to EUC-JP, in place; half-width kana become '_'. */
void func_09A95100_download_task(char *text, s32 size) {
    s32 len;
    s32 i;
    s32 n;
    s32 c;

    if (size - 1 > 0) {
        len = func_0880EDF8(text);
        i = 0;
        n = 0;
        for (; i < len; i++) {
            c = ((u8 *)text)[i];
            if (c < 0x80) {
                if (size - 1 < n + 1) {
                    break;
                }
                text[n] = c;
                n++;
            } else if (c >= 0xA0 && c < 0xE0) {
                if (size - 1 < n + 1) {
                    break;
                }
                text[n] = '_';
                n++;
            } else {
                if (size - 1 < n + 2) {
                    break;
                }
                c = (c << 8) | ((u8 *)text)[i + 1];
                i++;
                c = func_09A95030_download_task(c);
                text[n] = c >> 8;
                text[n + 1] = c;
                n += 2;
            }
        }
        text[n] = 0;
    }
}

/* EUC-JP text to Shift JIS, in place. */
void func_09A95218_download_task(char *text, s32 size) {
    s32 len;
    s32 i;
    s32 n;
    s32 c;

    if (size - 1 > 0) {
        len = func_0880EDF8(text);
        i = 0;
        n = 0;
        for (; i < len; i++) {
            c = ((u8 *)text)[i];
            if (c < 0x80) {
                if (size - 1 < n + 1) {
                    break;
                }
                text[n] = c;
                n++;
            } else {
                c = (c << 8) | ((u8 *)text)[i + 1];
                i++;
                if (c > 0x8EA0 && c <= 0x8EFE) {
                    if (size - 1 < n + 1) {
                        break;
                    }
                    text[n] = c;
                    n++;
                } else {
                    if (size - 1 < n + 2) {
                        break;
                    }
                    c = func_09A950A0_download_task(c);
                    text[n] = c >> 8;
                    text[n + 1] = c;
                    n += 2;
                }
            }
        }
        text[n] = 0;
    }
}
