/*
 * race_vita.c — Carrera del prototipo: pista real del juego (streamed.dat + texturas de
 * static.dat) en 3D, coche provisional (caja) con física arcade provisional y cámara de
 * persecución.
 */
#include "race_vita.h"

#include <vita2d.h>

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "game/car.h"
#include "game/track.h"
#include "game/vehicle.h"
#include "input_vita.h"
#include "render3d.h"
#include "vtext.h"

#define SCREEN_W   960.0f
#define SCREEN_H   544.0f
#define DRAW_DIST  650.0f
#define DT         (1.0f / 60.0f)

/* Recursos de la pista cargada. Se conservan entre carreras: liberarlos justo al salir
 * hacía fallar a Vita3K (su render asíncrono aún los usaba), y así volver a correr es
 * inmediato. Cambiar de pista (pendiente) liberará tras varios fotogramas. */
static struct {
    char             dir[256];
    Track            track;
    vita2d_texture **gpuTex;
    uint8_t         *isRoad;
    uint32_t         numTex;
    R3dMesh         *meshes;
    R3dMesh          carMesh;        /* caja de reserva si no hay .bgv */
    R3dMesh          bodyMesh, wheelMesh;
    vita2d_texture  *carTex;
    float            wheelPos[4][3], wheelRadius, groundOffset;
    int              hasVehicle;
    int              loaded;
} cache;

/* Coche del jugador (del disco del usuario). */
#define PLAYER_CAR "ux0:data/burnout3/pveh/SPRT/Car1.bgv"

static void load_vehicle(race_log_fn log)
{
    size_t size = 0;
    uint8_t *data = NULL;
    VehicleModel vm;
    FILE *f = fopen(PLAYER_CAR, "rb");
    long n;
    if (f) {
        fseek(f, 0, SEEK_END); n = ftell(f); fseek(f, 0, SEEK_SET);
        data = n > 0 ? malloc((size_t)n) : NULL;
        if (data && fread(data, 1, (size_t)n, f) == (size_t)n) size = (size_t)n;
        fclose(f);
    }
    if (!size || !VehicleModel_Load(&vm, data, size)) {
        log("Coche: no se pudo cargar " PLAYER_CAR " (se usa una caja)");
        free(data);
        return;
    }
    cache.carTex = r3d_texture_from_xbox(&vm.texture);
    if (cache.carTex &&
        r3d_mesh_from_section_textured(&cache.bodyMesh, &vm.body, &cache.carTex, 1) &&
        r3d_mesh_from_section_textured(&cache.wheelMesh, &vm.wheel, &cache.carTex, 1)) {
        memcpy(cache.wheelPos, vm.wheelPos, sizeof(cache.wheelPos));
        cache.wheelRadius = vm.wheelRadius;
        cache.groundOffset = vm.groundOffset;
        cache.hasVehicle = 1;
        log("Coche: %s cargado (%u triangulos + ruedas de %u, textura %ux%u)", vm.name, vm.body.numIndices / 3,
            vm.wheel.numIndices / 3, vm.texture.width, vm.texture.height);
    } else {
        log("Coche: sin memoria de GPU para %s (se usa una caja)", vm.name);
    }
    VehicleModel_Free(&vm);
    free(data);
}

static uint8_t *read_file(const char *path, size_t *size)
{
    FILE *f = fopen(path, "rb");
    long n;
    uint8_t *buf;
    if (!f) return NULL;
    fseek(f, 0, SEEK_END);
    n = ftell(f);
    fseek(f, 0, SEEK_SET);
    buf = n > 0 ? malloc((size_t)n) : NULL;
    if (buf && fread(buf, 1, (size_t)n, f) != (size_t)n) { free(buf); buf = NULL; }
    fclose(f);
    if (buf) *size = (size_t)n;
    return buf;
}

static void draw_loading(const char *text)
{
    vita2d_start_drawing();
    vita2d_clear_screen();
    vtext_draw_centered(SCREEN_W / 2.0f, SCREEN_H / 2.0f - 12.0f, 3.0f, RGBA8(0xFF, 0x9A, 0x1E, 0xFF), text);
    vita2d_end_drawing();
    vita2d_swap_buffers();
}

static int load_track(const char *trackDir, const char *trackName, race_log_fn log)
{
    char path[256];
    size_t size = 0;
    uint8_t *data;
    TrackTextures tt;
    uint32_t i, loadedTex = 0, numRoad = 0, texturedSecs = 0;

    if (cache.loaded && !strcmp(cache.dir, trackDir)) return 1;
    if (cache.loaded) {
        log("Carrera: cambiar de pista aun no esta soportado");
        return 0;
    }
    draw_loading("LOADING");

    snprintf(path, sizeof(path), "%s/streamed.dat", trackDir);
    data = read_file(path, &size);
    if (!data || !Track_Load(&cache.track, data, size)) {
        log("Carrera: no se pudo cargar %s", path);
        free(data);
        return 0;
    }
    free(data);   /* Track copia lo que necesita */

    /* texturas de la pista (static.dat) */
    snprintf(path, sizeof(path), "%s/static.dat", trackDir);
    data = read_file(path, &size);
    if (data && TrackTextures_Load(&tt, data, size)) {
        cache.numTex = tt.count;
        cache.gpuTex = calloc(tt.count, sizeof(vita2d_texture *));
        cache.isRoad = calloc(tt.count, 1);
        numRoad = TrackTextures_MarkRoad(&tt, cache.isRoad);
        for (i = 0; i < tt.count; i++)
            if ((cache.gpuTex[i] = r3d_texture_from_xbox(&tt.textures[i])) != NULL) loadedTex++;
        TrackTextures_Free(&tt);
    }
    free(data);
    log("Carrera: %u/%u texturas de static.dat en la GPU (%u de carretera)", loadedTex, cache.numTex, numRoad);

    cache.meshes = calloc(cache.track.numSections, sizeof(R3dMesh));
    for (i = 0; i < cache.track.numSections; i++) {
        /* Los tramos cuya lista de texturas aún no sabemos leer (índices fuera de rango) se
         * dibujan con el color de vértice original (iluminación precalculada). */
        const TrackSection *sec = &cache.track.sections[i];
        uint32_t g, valid = 0;
        int ok;
        for (g = 0; g < sec->numGroups; g++) valid += sec->groups[g].texture < cache.numTex;
        if (cache.numTex && valid * 2 > sec->numGroups) {
            ok = r3d_mesh_from_section_textured(&cache.meshes[i], sec, cache.gpuTex, cache.numTex);
            texturedSecs += ok;
        } else {
            ok = r3d_mesh_from_section(&cache.meshes[i], sec, 2.2f);
        }
        if (!ok) log("Carrera: sin memoria de GPU para el tramo %u", i);
    }
    log("Carrera: %u tramos con textura, %u con color de vertice", texturedSecs,
        cache.track.numSections - texturedSecs);
    load_vehicle(log);
    r3d_mesh_box(&cache.carMesh, 0.9f, 0.7f, 2.2f, RGBA8(0xE0, 0x30, 0x20, 0xFF), RGBA8(0xA0, 0x18, 0x10, 0xFF),
                 RGBA8(0xFF, 0xE0, 0x60, 0xFF));
    log("Carrera: pista %s cargada: %u tramos (%u sin soportar), %u triangulos", trackName,
        cache.track.numSections, cache.track.numSkipped, cache.track.numTriangles);
    snprintf(cache.dir, sizeof(cache.dir), "%s", trackDir);
    cache.loaded = 1;
    return 1;
}

/* Salida de reserva: el centro del primer tramo, mirando hacia el segundo. */
static void fallback_start(const Track *t, Car *car)
{
    uint32_t i;
    const TrackSection *a = &t->sections[0], *b = &t->sections[t->numSections > 1 ? 1 : 0];
    float p[3], yaw;
    p[0] = (a->min[0] + a->max[0]) * 0.5f;
    p[1] = a->max[1] + 5.0f;
    p[2] = (a->min[2] + a->max[2]) * 0.5f;
    yaw = atan2f((b->min[0] + b->max[0]) * 0.5f - p[0], (b->min[2] + b->max[2]) * 0.5f - p[2]);
    Car_Init(car, p, yaw);
    if (Car_PlaceOnGround(car, t)) return;
    for (i = 0; i < a->numVertices; i++) {
        p[0] = a->vertices[i].x; p[1] = a->vertices[i].y + 5.0f; p[2] = a->vertices[i].z;
        Car_Init(car, p, yaw);
        if (Car_PlaceOnGround(car, t)) return;
    }
}

/* Coloca el coche en la carretera más cercana a 'near' (NULL = salida). */
static void place_on_road(Car *car, const float *near)
{
    float p[3], yaw;
    if (cache.isRoad && Track_FindStart(&cache.track, cache.isRoad, cache.numTex, near, p, &yaw)) {
        p[1] += 5.0f;
        Car_Init(car, p, yaw);
        if (Car_PlaceOnGround(car, &cache.track)) return;
    }
    fallback_start(&cache.track, car);
}

int race_vita_run(const char *trackDir, const char *trackName, race_log_fn log)
{
    const Track *track;
    Car car;
    InputState in;
    uint32_t i, frames = 0, drawnTris = 0, raceFrames = 0;
    int result = RACE_RESULT_QUIT_TO_MENU, paused = 0, prevStart = 1, prevRespawn = 0, a;
    float camPos[3], camYaw, wheelSpin = 0.0f;

    if (!load_track(trackDir, trackName, log)) return RACE_RESULT_ERROR;
    track = &cache.track;

    place_on_road(&car, NULL);
    log("Carrera: salida en (%.1f, %.1f, %.1f) rumbo %.2f", (double)car.pos[0], (double)car.pos[1],
        (double)car.pos[2], (double)car.yaw);
    camYaw = car.yaw;
    camPos[0] = car.pos[0] - sinf(camYaw) * 9.0f;
    camPos[1] = car.pos[1] + 3.5f;
    camPos[2] = car.pos[2] - cosf(camYaw) * 9.0f;

    for (;; frames++) {
        CarInput ci;
        float vp[16], model[16], at[3], want[3];
        char hud[64];
        input_poll(&in);
        if (in.buttons & IN_QUIT) { result = RACE_RESULT_QUIT_APP; break; }
        if ((in.buttons & IN_START) && !prevStart) {
            paused = !paused;
            log("Carrera: %s", paused ? "pausa" : "sigue");
        }
        prevStart = (in.buttons & IN_START) != 0;
        if (paused && (in.buttons & IN_BACK)) { result = RACE_RESULT_QUIT_TO_MENU; break; }

        if (!paused && (in.buttons & IN_RESPAWN) && !prevRespawn) {
            place_on_road(&car, car.pos);   /* volver a la carretera más cercana */
            camYaw = car.yaw;
            log("Carrera: vuelta a la carretera en (%.1f, %.1f, %.1f)", (double)car.pos[0], (double)car.pos[1],
                (double)car.pos[2]);
        }
        prevRespawn = (in.buttons & IN_RESPAWN) != 0;

        if (!paused) {
            ci.throttle = in.accel;
            ci.brake = in.brake;
            ci.steer = in.stickX;
            Car_Update(&car, &ci, track, DT);
            raceFrames++;
            if (car.crashed) log("Carrera: choque contra un muro");
        }

        /* cámara de persecución con retardo */
        camYaw += (car.yaw - camYaw) * 0.08f;
        want[0] = car.pos[0] - sinf(camYaw) * 9.0f;
        want[1] = car.pos[1] + 3.5f;
        want[2] = car.pos[2] - cosf(camYaw) * 9.0f;
        for (a = 0; a < 3; a++) camPos[a] += (want[a] - camPos[a]) * 0.2f;
        at[0] = car.pos[0] + sinf(car.yaw) * 4.0f;
        at[1] = car.pos[1] + 1.2f;
        at[2] = car.pos[2] + cosf(car.yaw) * 4.0f;

        vita2d_start_drawing();
        vita2d_clear_screen();
        r3d_camera_d3d(vp, camPos, at, 1.1f, SCREEN_W / SCREEN_H, 0.5f, 1200.0f);
        r3d_begin(vp);
        drawnTris = 0;
        for (i = 0; i < track->numSections; i++) {
            const R3dMesh *m = &cache.meshes[i];
            float dx = m->center[0] - car.pos[0], dz = m->center[2] - car.pos[2];
            if (sqrtf(dx * dx + dz * dz) - m->radius > DRAW_DIST) continue;
            r3d_draw(m, NULL);
            drawnTris += m->numVertices / 3;
        }
        if (cache.hasVehicle) {
            float p[3] = {car.pos[0], car.pos[1] + cache.groundOffset, car.pos[2]}, wm[16], full[16];
            int w;
            r3d_model(model, p, car.yaw, car.pitch, car.roll);
            r3d_draw(&cache.bodyMesh, model);
            if (!paused) wheelSpin += car.speed * DT / (cache.wheelRadius > 0.1f ? cache.wheelRadius : 0.35f);
            for (w = 0; w < 4; w++) {
                /* 0,1 delanteras (giran con la dirección); las izquierdas (pares) se voltean */
                float steerYaw = (w < 2 ? in.stickX * 0.45f : 0.0f) + ((w & 1) ? 0.0f : 3.14159265f);
                float spin = (w & 1) ? wheelSpin : -wheelSpin;
                r3d_model(wm, cache.wheelPos[w], steerYaw, spin, 0.0f);
                r3d_mul(full, model, wm);
                r3d_draw(&cache.wheelMesh, full);
            }
        } else {
            r3d_model(model, car.pos, car.yaw, car.pitch, car.roll);
            r3d_draw(&cache.carMesh, model);
        }
        r3d_end();

        /* HUD */
        snprintf(hud, sizeof(hud), "%3d KM/H", (int)(fabsf(car.speed) * 3.6f + 0.5f));
        vtext_draw(SCREEN_W - 24.0f - vtext_width(4.0f, hud), SCREEN_H - 56.0f, 4.0f, RGBA8(0xFF, 0xFF, 0xFF, 0xFF), hud);
        vtext_draw(24.0f, 20.0f, 2.0f, RGBA8(0xFF, 0x9A, 0x1E, 0xFF), trackName);
        {
            unsigned int cs = raceFrames * 100 / 60;   /* centésimas */
            snprintf(hud, sizeof(hud), "%02u:%02u.%02u", cs / 6000, (cs / 100) % 60, cs % 100);
            vtext_draw(SCREEN_W - 24.0f - vtext_width(3.0f, hud), 20.0f, 3.0f, RGBA8(0xFF, 0xFF, 0xFF, 0xFF), hud);
        }
        vtext_draw(24.0f, SCREEN_H - 36.0f, 2.0f, RGBA8(0xD8, 0xDE, 0xE6, 0xFF),
                   "R/X ACELERA  L/[] FRENA  /\\ CARRETERA  START PAUSA");
        if (paused) {
            vita2d_draw_rectangle(0, 0, SCREEN_W, SCREEN_H, RGBA8(0, 0, 0, 0x90));
            vtext_draw_centered(SCREEN_W / 2.0f, 220.0f, 4.0f, RGBA8(0xFF, 0x9A, 0x1E, 0xFF), "PAUSA");
            vtext_draw_centered(SCREEN_W / 2.0f, 290.0f, 2.0f, RGBA8(0xD8, 0xDE, 0xE6, 0xFF),
                                "START: SEGUIR   O: VOLVER AL MENU");
        }
        vita2d_end_drawing();
        vita2d_swap_buffers();

        if (frames == 0) log("Carrera: primer fotograma dibujado (%u triangulos visibles)", drawnTris);
        if (frames % 120 == 119)
            log("Carrera: t=%us pos (%.1f, %.1f, %.1f) %d km/h", (frames + 1) / 60, (double)car.pos[0],
                (double)car.pos[1], (double)car.pos[2], (int)(fabsf(car.speed) * 3.6f));
    }
    log("Carrera: fin (%s)", result == RACE_RESULT_QUIT_APP ? "salir" : "menu");
    return result;
}
