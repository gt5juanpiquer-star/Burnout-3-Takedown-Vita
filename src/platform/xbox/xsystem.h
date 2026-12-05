/* xsystem.h — consultas de sistema de la Xbox (idioma, región, vídeo) y red desactivada. */
#ifndef XSYSTEM_H
#define XSYSTEM_H

#include "xapi.h"

#ifdef __cplusplus
extern "C" {
#endif

#define XC_LANGUAGE_ENGLISH    1
#define XC_LANGUAGE_JAPANESE   2
#define XC_LANGUAGE_GERMAN     3
#define XC_LANGUAGE_FRENCH     4
#define XC_LANGUAGE_SPANISH    5
#define XC_LANGUAGE_ITALIAN    6
#define XC_LANGUAGE_KOREAN     7
#define XC_LANGUAGE_TCHINESE   8
#define XC_LANGUAGE_PORTUGUESE 9

#define XC_GAME_REGION_NA     0x00000001u
#define XC_GAME_REGION_JAPAN  0x00000002u
#define XC_GAME_REGION_RESTOFWORLD 0x00000004u

#define XC_VIDEO_FLAGS_WIDESCREEN 0x00000001u
#define XC_VIDEO_FLAGS_HDTV_720p  0x00000002u
#define XC_VIDEO_FLAGS_HDTV_480p  0x00000008u
#define XC_VIDEO_FLAGS_PAL_60Hz   0x00000040u

#define XC_VIDEO_STANDARD_PAL_I 3
#define XC_AV_PACK_HDTV 3

/* Idioma de la Vita (SCE_SYSTEM_PARAM_LANG_*) → idioma de Xbox; los que la Xbox no tiene → inglés */
DWORD xbox_language_from_vita(int vitaLang);

DWORD XGetLanguage(void);
DWORD XGetGameRegion(void);
DWORD XGetVideoFlags(void);
DWORD XGetVideoStandard(void);
DWORD XGetAVPack(void);
/* Idioma forzado (-1 = el de la consola) */
void  xsystem_set_language_override(int xboxLang);

/* Red / Xbox Live: siempre "sin red", así el juego desactiva el online por su camino normal */
int   XNetStartup(const void *params);
int   XNetCleanup(void);
DWORD XNetGetEthernetLinkStatus(void);
int32_t XOnlineStartup(const void *params);
int32_t XOnlineCleanup(void);

int xsystem_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* XSYSTEM_H */
