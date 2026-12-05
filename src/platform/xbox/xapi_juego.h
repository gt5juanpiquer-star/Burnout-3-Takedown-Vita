/*
 * xapi_juego.h — la API de la Xbox tal como la ve el código del juego: todos los punteros son
 * direcciones Xbox (del espacio de xespacio.h). Traduce en la frontera y llama a la capa XAPI
 * (xapi.h), que trabaja con punteros nativos. Las reservas de memoria salen del espacio Xbox.
 */
#ifndef XAPI_JUEGO_H
#define XAPI_JUEGO_H

#include "xapi.h"
#include "xespacio.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Memoria */
uint32_t xj_XMemAlloc(uint32_t tam, uint32_t atrib);
void     xj_XMemFree(uint32_t dir, uint32_t atrib);
uint32_t xj_XPhysicalAlloc(uint32_t tam, uint32_t max, uint32_t alin, uint32_t prot);
void     xj_XPhysicalFree(uint32_t dir);
uint32_t xj_LocalAlloc(uint32_t flags, uint32_t tam);
uint32_t xj_LocalFree(uint32_t dir);
uint32_t xj_HeapAlloc(uint32_t monton, uint32_t flags, uint32_t tam);
uint32_t xj_HeapFree(uint32_t monton, uint32_t flags, uint32_t dir);

/* Ficheros (nombre, búferes y resultados en memoria Xbox) */
uint32_t xj_CreateFileA(uint32_t nombre, uint32_t acceso, uint32_t compartir, uint32_t seg, uint32_t disp,
                        uint32_t flags, uint32_t plantilla);
uint32_t xj_ReadFile(uint32_t h, uint32_t buf, uint32_t n, uint32_t leidos, uint32_t ov);
uint32_t xj_WriteFile(uint32_t h, uint32_t buf, uint32_t n, uint32_t escritos, uint32_t ov);
uint32_t xj_SetFilePointer(uint32_t h, int32_t dist, uint32_t dist_alta, uint32_t metodo);
uint32_t xj_GetFileSize(uint32_t h, uint32_t alta);
uint32_t xj_CloseHandle(uint32_t h);

/* Tiempo */
uint32_t xj_QueryPerformanceCounter(uint32_t contador);
uint32_t xj_QueryPerformanceFrequency(uint32_t frecuencia);

/* Hilos: la función de arranque es una dirección Xbox (se traduce con xb_fn en el port) */
typedef uint32_t (*xj_hilo_fn)(uint32_t param);
uint32_t xj_CreateThread(uint32_t seg, uint32_t pila, xj_hilo_fn fn, uint32_t param, uint32_t flags, uint32_t id);

int xapi_juego_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* XAPI_JUEGO_H */
