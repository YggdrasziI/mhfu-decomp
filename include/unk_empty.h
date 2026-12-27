#ifndef UNK_EMPTY_H
#define UNK_EMPTY_H

#include "unk_singleton.h"

/* Three objects without data: their functions get the object as their first argument and never read
 * it. They are parts of Unk08A631A0 (unk_main.h). The roles are not proven. */

/* Object of D_08A62C50: tables of the items (hypothesis) */
#ifdef __cplusplus
struct Unk08A62C50;
extern "C" Unk08A62C50 *D_08A62C50;
struct Unk08A62C50 : public UnkSingleton<Unk08A62C50, &D_08A62C50> {
    Unk08A62C50() {} /* func_08898380 */
#else
typedef struct Unk08A62C50 {
#endif
    char unk0;
#ifdef __cplusplus
};
#else
} Unk08A62C50;
#endif

/* Object of D_08A62C54: the equipment (hypothesis) */
#ifdef __cplusplus
struct Unk08A62C54;
extern "C" Unk08A62C54 *D_08A62C54;
struct Unk08A62C54 : public UnkSingleton<Unk08A62C54, &D_08A62C54> {
    Unk08A62C54() {} /* func_08898370 */
#else
typedef struct Unk08A62C54 {
#endif
    char unk0;
#ifdef __cplusplus
};
#else
} Unk08A62C54;
#endif

/* Object of D_089CBBE8: characters of the strings, Shift-JIS to Unicode (hypothesis) */
#ifdef __cplusplus
struct Unk089CBBE8;
extern "C" Unk089CBBE8 *D_089CBBE8;
struct Unk089CBBE8 : public UnkSingleton<Unk089CBBE8, &D_089CBBE8> {
    Unk089CBBE8() {} /* func_088983FC */
#else
typedef struct Unk089CBBE8 {
#endif
    char unk0;
#ifdef __cplusplus
};
#else
} Unk089CBBE8;
#endif

#endif
