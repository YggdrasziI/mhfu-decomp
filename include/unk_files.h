#ifndef UNK_FILES_H
#define UNK_FILES_H

#include "unk_singleton.h"

/* a file; 0xC bytes, cleared by func_088DD7C4 */
typedef struct Unk09A4F0D0_0 {
    /* 0x0 */ unsigned short unk0; /* flags: 1 requested, 2 loaded */
    /* 0x2 */ unsigned short unk2; /* number, 0xFFFF for none */
    /* 0x4 */ char *unk4; /* address */
    /* 0x8 */ int unk8;
} Unk09A4F0D0_0;

/* Object of D_09A4F0D0, files loaded in memory (role read from the code that uses it). It is the part
 * 0xF7A33C of Unk08A631A0, destructor func_088DD7E8; the next member is at + 0x218. */
#ifdef __cplusplus
struct Unk09A4F0D0;
extern "C" Unk09A4F0D0 *D_09A4F0D0;
struct Unk09A4F0D0 : public UnkSingleton<Unk09A4F0D0, &D_09A4F0D0> {
    Unk09A4F0D0(); /* func_088DD7D8 */
    ~Unk09A4F0D0(); /* func_088DD7E8 */
#else
typedef struct Unk09A4F0D0 {
#endif
    /* 0x0 */ Unk09A4F0D0_0 unk0[43];
    /* 0x204 */ int unk204; /* size and address given by sceKernelVolatileMemLock */
    /* 0x208 */ char *unk208;
    /* 0x20C */ char *unk20C; /* what is left of it: address and size */
    /* 0x210 */ int unk210;
    /* 0x214 */ unsigned char unk214; /* 1 when this memory is locked */
    /* 0x215 */ unsigned char unk215;
    /* 0x216 */ unsigned char unk216;
#ifdef __cplusplus
};
#else
} Unk09A4F0D0;
#endif

#endif
