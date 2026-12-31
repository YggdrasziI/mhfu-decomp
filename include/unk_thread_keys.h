#ifndef UNK_THREAD_KEYS_H
#define UNK_THREAD_KEYS_H

/* table of the threads and of their values, 32 by node; D_089CBADC is the first node */
typedef struct Unk089CBADC {
    /* 0x0 */ struct Unk089CBADC *unk0; /* next node */
    /* 0x4 */ int unk4[32]; /* values */
    /* 0x84 */ int unk84[32]; /* keys */
} Unk089CBADC; /* 0x104 bytes */

#endif
