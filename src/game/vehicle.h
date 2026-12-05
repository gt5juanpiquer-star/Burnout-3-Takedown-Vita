/*
 * vehicle.h — Modelos de coche de Burnout 3 (pveh/<CLASE>/CarN.bgv). Ver docs/07-formato-coches.md.
 *
 * Se lee el LOD de más detalle (el último de +0x4C..+0x5C; van de menos a más): la carrocería (lista principal en M+0x60), una malla de rueda
 * (M+0x1C) y la textura con paleta del coche (+0x60 de la cabecera). Las ruedas se
 * colocan de forma aproximada hasta encontrar sus posiciones en el fichero.
 */
#ifndef VEHICLE_H
#define VEHICLE_H

#include <stddef.h>
#include <stdint.h>

#include "engine/xbox/xbtxd.h"
#include "track.h"

#ifdef __cplusplus
extern "C" {
#endif

#define BGV_VERSION 0x17

typedef struct VehicleModel {
    TrackSection body;        /* grupos con texture = 0 (la textura del coche) */
    TrackSection wheel;       /* malla de una rueda, centrada en su eje */
    XbTexture    texture;     /* punteros al buffer del .bgv (debe seguir vivo) */
    float        wheelPos[4][3];
    float        wheelRadius;
    float        groundOffset; /* sumar a la Y del modelo para apoyarlo en y = 0 */
    char         name[33];
} VehicleModel;

int  VehicleModel_Load(VehicleModel *vm, const uint8_t *bgv, size_t size);
void VehicleModel_Free(VehicleModel *vm);

int vehicle_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* VEHICLE_H */
