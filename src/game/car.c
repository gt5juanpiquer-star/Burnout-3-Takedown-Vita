/* car.c — ver car.h. */
#include "car.h"

#include <math.h>
#include <string.h>

void Car_Init(Car *c, const float pos[3], float yaw)
{
    memset(c, 0, sizeof(*c));
    memcpy(c->pos, pos, sizeof(c->pos));
    c->yaw = yaw;
}

int Car_PlaceOnGround(Car *c, const Track *t)
{
    float y;
    if (!Track_GroundHeight(t, c->pos[0], c->pos[2], c->pos[1] + 50.0f, &y, NULL)) return 0;
    c->pos[1] = y;
    c->onGround = 1;
    return 1;
}

void Car_Update(Car *c, const CarInput *in, const Track *t, float dt)
{
    float accel = 0.0f, steerRate, nx, nz, gy, n[3] = {0, 1, 0};
    c->crashed = 0;

    /* motor, freno y rozamiento */
    if (in->throttle > 0.0f) accel += 16.0f * in->throttle * (1.0f - c->speed / CAR_MAX_SPEED);
    if (in->brake > 0.0f) accel -= (c->speed > 0.5f ? 30.0f : 8.0f) * in->brake;   /* freno / marcha atrás */
    accel -= 0.35f * c->speed + 0.004f * c->speed * fabsf(c->speed);
    c->speed += accel * dt;
    if (c->speed < -12.0f) c->speed = -12.0f;
    if (fabsf(c->speed) < 0.05f && in->throttle == 0.0f && in->brake == 0.0f) c->speed = 0.0f;

    /* giro: más rápido a poca velocidad, se reduce a alta */
    steerRate = 1.8f * in->steer * fminf(1.0f, fabsf(c->speed) / 6.0f) / (1.0f + fabsf(c->speed) / 40.0f);
    c->yaw += (c->speed >= 0 ? 1.0f : -1.0f) * steerRate * dt;

    /* avance y suelo */
    nx = c->pos[0] + sinf(c->yaw) * c->speed * dt;
    nz = c->pos[2] + cosf(c->yaw) * c->speed * dt;
    if (Track_GroundHeight(t, nx, nz, c->pos[1] + CAR_WALL_STEP, &gy, n)) {
        c->pos[0] = nx;
        c->pos[2] = nz;
        if (gy >= c->pos[1] - 0.6f || !c->onGround) {        /* pegado al suelo en cuestas */
            c->pos[1] = gy;
            c->onGround = 1;
        } else {                                             /* bajada brusca: cae */
            c->pos[1] -= 9.8f * dt * 2.0f;
            if (c->pos[1] < gy) c->pos[1] = gy;
        }
        /* inclinación visual según la normal */
        /* coordenadas de D3D (mano izquierda): delante = (sin, 0, cos), derecha = (cos, 0, -sin).
         * Cuesta arriba el morro sube (pitch < 0 en r3d_model) y el lado más bajo baja. */
        c->pitch = atan2f(n[0] * sinf(c->yaw) + n[2] * cosf(c->yaw), n[1]);
        c->roll = -atan2f(n[0] * cosf(c->yaw) - n[2] * sinf(c->yaw), n[1]);
    } else {
        /* no hay suelo por debajo del límite de escalón: muro o borde del mundo */
        c->crashed = fabsf(c->speed) > 8.0f;
        c->speed *= -0.3f;
    }
}

int car_selftest(void (*log_fn)(const char *failed_check))
{
    /* Pista sintética: rampa de 0 a 10 m de altura en Z = 0..100 y un muro en Z > 100 */
    static uint8_t buf[0x400];
    Track t;
    Car c;
    CarInput in = {1.0f, 0.0f, 0.0f};
    float start[3] = {5, 0, 5};
    int i, fallos = 0;
    static const float pos[6][3] = {{0, 0, 0}, {10, 0, 0}, {0, 10, 100}, {10, 10, 100}, {0, 30, 101}, {10, 30, 101}};
    uint8_t *R = buf + 0x50, *rec = buf + 0x100, *vb = buf + 0x200;
    uint32_t idxOff = 0x200 + 6 * 28;
#define CHECK(x) do { if (!(x)) { if (log_fn) log_fn(#x); fallos++; } } while (0)
#define W32(p, v) do { uint32_t _v = (v); memcpy((p), &_v, 4); } while (0)
    memset(buf, 0, sizeof(buf));
    W32(buf, 1); W32(buf + 8, sizeof(buf));
    W32(R + 4, 0x200 - 0x50); W32(R + 0x0C, 0x100 - 0x50); R[0x10] = 1;
    W32(rec + 0x80, 6); W32(rec + 0x84, 6); W32(rec + 0x88, idxOff - (0x100 + 0x88));
    for (i = 0; i < 6; i++) { memcpy(vb + i * 28, pos[i], 12); buf[idxOff + 2 * i] = (uint8_t)i; }
    CHECK(Track_Load(&t, buf, sizeof(buf)));

    Car_Init(&c, start, 0.0f);
    CHECK(Car_PlaceOnGround(&c, &t) && fabsf(c.pos[1] - 0.5f) < 0.01f);
    for (i = 0; i < 120; i++) Car_Update(&c, &in, &t, 1.0f / 60.0f);     /* 2 s acelerando */
    CHECK(c.speed > 15.0f && c.speed < CAR_MAX_SPEED);
    CHECK(c.pos[2] > 20.0f && fabsf(c.pos[1] - c.pos[2] * 0.1f) < 0.3f);   /* sube por la rampa */
    for (i = 0; i < 600 && !c.crashed; i++) Car_Update(&c, &in, &t, 1.0f / 60.0f);
    CHECK(c.crashed && c.pos[2] <= 101.0f);                                 /* choca con el muro */
    in.throttle = 0; in.brake = 1;
    for (i = 0; i < 300; i++) Car_Update(&c, &in, &t, 1.0f / 60.0f);
    CHECK(c.speed <= 0.0f);                                                 /* frena y da marcha atrás */
    Track_Free(&t);
#undef W32
#undef CHECK
    return fallos;
}
