#ifndef UNK_EMPTY_H
#define UNK_EMPTY_H

/* Three objects without data: their functions get the object as their first argument and never read
 * it. They are parts of Unk08A631A0 (unk_main.h). The roles are not proven. */

/* Object of D_08A62C50: tables of the items (hypothesis) */
typedef struct Unk08A62C50 {
    char unk0;
} Unk08A62C50;

/* Object of D_08A62C54: the equipment (hypothesis) */
typedef struct Unk08A62C54 {
    char unk0;
} Unk08A62C54;

/* Object of D_089CBBE8: characters of the strings, Shift-JIS to Unicode (hypothesis) */
typedef struct Unk089CBBE8 {
    char unk0;
} Unk089CBBE8;

#endif
