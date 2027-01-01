#ifndef UNK_DEMO_H
#define UNK_DEMO_H

#include "unk_singleton.h"

/* Object of D_09C1B720 of demo_sub, func_09C19080 to func_09C1A130: loads and draws the titles (role
 * read from the code, hypothesis). 0xC bytes, at 0x09C1B710 (static constructor at 0x09C1B680). */
#ifdef __cplusplus
struct Unk09C1B720;
extern "C" Unk09C1B720 *D_09C1B720_demo_sub;
struct Unk09C1B720 : public UnkSingleton<Unk09C1B720, &D_09C1B720_demo_sub> {
#else
typedef struct Unk09C1B720 {
#endif
#ifdef __cplusplus
    Unk09C1B720();
    ~Unk09C1B720();
#endif
    /* 0x0 */ unsigned char unk0; /* 1: file read, 2 and 4: sounds loaded */
    /* 0x4 */ int unk4; /* step */
    /* 0x8 */ int unk8;
#ifdef __cplusplus
};
#else
} Unk09C1B720;
#endif

/* an access unit of sceMpeg */
typedef struct Unk09C1C0C8_8F8 {
    /* 0x0 */ int unk0;
    /* 0x4 */ int unk4; /* time stamp, -1: none */
    char pad8[0x38];
} Unk09C1C0C8_8F8;

/* Object of D_09C1C0C8 of demo_sub, func_09C1A248 to func_09C1ADC0: the "movie manager" (name of its
 * event flag, 0x09C1B5B0), with "readThread", "videoThread" and "audioThread". 0x990 bytes, at
 * 0x09C1B738 (static constructor at 0x09C1B6BC), just before the pointer. */
#ifdef __cplusplus
struct Unk09C1C0C8;
extern "C" Unk09C1C0C8 *D_09C1C0C8_demo_sub;
struct Unk09C1C0C8 : public UnkSingleton<Unk09C1C0C8, &D_09C1C0C8_demo_sub> {
#else
typedef struct Unk09C1C0C8 {
#endif
#ifdef __cplusplus
    Unk09C1C0C8() {}
    ~Unk09C1C0C8();
#endif
    /* 0x0 */ unsigned char unk0; /* step, 0: stopped */
    /* 0x2 */ unsigned short unk2; /* file */
    char pad4[0x8];
    /* 0xC */ char unkC[0x800]; /* first sector of the file */
    /* 0x80C */ int unk80C; /* sectors read */
    /* 0x810 */ int unk810; /* offset of the stream */
    /* 0x814 */ unsigned int unk814; /* size of the stream, in sectors */
    char pad818[0x8];
    /* 0x820 */ int unk820; /* result of sceUtilityLoadModule */
    /* 0x824 */ int unk824; /* readThread */
    /* 0x828 */ int unk828; /* videoThread */
    /* 0x82C */ int unk82C; /* audioThread */
    /* 0x830 */ int unk830; /* event flag */
    /* 0x834 */ int unk834; /* time of the video */
    /* 0x838 */ int unk838; /* time of the sound */
    /* 0x83C */ void *unk83C; /* sceMpeg */
    /* 0x840 */ char unk840[0x80]; /* ring buffer */
    /* 0x8C0 */ int unk8C0; /* size and address of the data of the ring buffer */
    /* 0x8C4 */ char *unk8C4;
    /* 0x8C8 */ int unk8C8; /* size and address of the memory of sceMpeg */
    /* 0x8CC */ char *unk8CC;
    char pad8D0[0x4];
    /* 0x8D4 */ char *unk8D4; /* buffers */
    /* 0x8D8 */ char *unk8D8;
    /* 0x8DC */ char *unk8DC;
    /* 0x8E0 */ char *unk8E0;
    char pad8E4[0x4];
    /* 0x8E8 */ void *unk8E8; /* video stream */
    /* 0x8EC */ void *unk8EC; /* sound stream */
    /* 0x8F0 */ void *unk8F0;
    char pad8F4[0x4];
    /* 0x8F8 */ Unk09C1C0C8_8F8 unk8F8; /* video */
    /* 0x938 */ Unk09C1C0C8_8F8 unk938; /* sound */
    /* 0x978 */ int unk978;
    /* 0x97C */ int unk97C;
    /* 0x980 */ unsigned char unk980; /* shown buffer */
    /* 0x984 */ unsigned int unk984; /* volume */
    /* 0x988 */ unsigned int unk988; /* volume at the start of the fade */
    /* 0x98C */ int unk98C; /* frames of the fade */
#ifdef __cplusplus
};
#else
} Unk09C1C0C8;
#endif

#endif
