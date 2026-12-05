/* Prueba del núcleo de RenderWare (librw, plataforma NULL) en la Vita/Vita3K: motor, frames,
 * matrices, cámara y lectura de chunks de un stream en memoria. El dibujo lo hará nuestro
 * backend GXM, no el renderizador GL de librw. */
#include <psp2/kernel/clib.h>
#include <psp2/kernel/processmgr.h>
#include <rw.h>

using namespace rw;

extern "C" { unsigned int _newlib_heap_size_user = 64 * 1024 * 1024; }

int main(void)
{
    sceClibPrintf("[rwtest] inicio\n");
    if (!Engine::init()) { sceClibPrintf("[rwtest] Engine::init FALLA\n"); return 0; }
    if (!Engine::open(nil)) { sceClibPrintf("[rwtest] Engine::open FALLA\n"); return 0; }
    if (!Engine::start()) { sceClibPrintf("[rwtest] Engine::start FALLA\n"); return 0; }
    sceClibPrintf("[rwtest] motor RenderWare (librw) arrancado\n");

    /* frames y matrices: rotar 90 grados sobre Y y trasladar */
    Frame *f = Frame::create();
    V3d eje = {0.0f, 1.0f, 0.0f}, t = {1.0f, 2.0f, 3.0f};
    f->rotate(&eje, 90.0f, COMBINEREPLACE);
    f->translate(&t, COMBINEPOSTCONCAT);
    Matrix *m = f->getLTM();
    /* (sceClibPrintf de Vita3K no admite %f: se muestran en centésimas) */
    sceClibPrintf("[rwtest] LTM pos = (%d, %d, %d)/100, right.z = %d/100\n", (int)(m->pos.x * 100), (int)(m->pos.y * 100),
                  (int)(m->pos.z * 100), (int)(m->right.z * 100));

    Camera *cam = Camera::create();
    cam->setFrame(f);
    cam->setNearPlane(0.5f);
    cam->setFarPlane(1200.0f);
    sceClibPrintf("[rwtest] camara creada (near %d/10, far %d)\n", (int)(cam->nearPlane * 10), (int)cam->farPlane);

    /* stream en memoria: un chunk Struct de 4 bytes */
    uint8 buf[16] = {0x01, 0, 0, 0, 4, 0, 0, 0, 0xFF, 0xFF, 0x03, 0x18, 0x2A, 0, 0, 0};
    StreamMemory sm;
    sm.open(buf, sizeof(buf));
    uint32 len, ver;
    int ok = findChunk(&sm, ID_STRUCT, &len, &ver);
    sceClibPrintf("[rwtest] findChunk Struct: %s (len %u, version 0x%X, dato %d)\n", ok ? "OK" : "FALLA", len, ver,
                  ok ? sm.readI32() : -1);
    sm.close();

    cam->destroy();
    Engine::stop();
    Engine::close();
    Engine::term();
    sceClibPrintf("[rwtest] fin OK\n");
    sceKernelExitProcess(0);
    return 0;
}
