/* trofeos.c — trofeos de PS Vita (4-dic).
 *
 * Usa el sistema de trofeos real (sceNpTrophy) con el paquete sce_sys/trophy/BRNV00003_00/TROPHY.TRP
 * (tools/trofeos/crear_trp.py, mismo orden de id que la tabla de abajo). Hace falta el complemento NoTrpDrm
 * (ur0:tai/NoTrpDrm.suprx en *main), que quita las comprobaciones de firma de Sony; sin él el juego sigue igual
 * y los trofeos ganados se guardan solo en ux0:data/burnout3/trofeos.dat (se pasan al sistema cuando esté).
 * Los trofeos se quedan en la consola: no se conecta a los servidores de Sony.
 *
 * Condiciones: estadísticas del perfil del juego (se ven en Driver Details > Progress / Rewards):
 *   perfil = [0x44D37C] (0x44CEE0): +0x40 Burnout Points, +0x44 daño por choques ($)
 *   0x44D508 Signature Takedowns (de 20)   0x44D50C takedowns          0x44D510 % del juego completado
 *   0x44D514 coches (de 67)                 0x44D528 eventos especiales (de 10)
 *   0x44D580 pruebas completadas (de 173)   0x44D5FC Crash Headlines (de 10)
 * (fn_0007C500 pinta esas páginas). El platino (id 0) lo da el sistema solo al tener todos los demás.
 *
 * trofeos_prueba.on: no desbloquea nada en el sistema, solo lo apunta en el registro. */
#include <psp2/kernel/threadmgr.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/sysmodule.h>
#include <psp2/common_dialog.h>
#include <psp2/apputil.h>
#include <string.h>
#include <stdint.h>
#include <vitaGL.h>
#include "decomp/decomp.h"

extern void boot_log(const char *, ...);
#include <stdio.h>
#include <stdarg.h>
static char tr_msj[512]; static int tr_msj_n, tr_msj_dicho;
static void tr_log0(const char *f, ...)      /* el arranque va antes de que exista boot.log: se guarda y se escribe en el primer tick */
{ va_list a; va_start(a, f); int n = vsnprintf(tr_msj + tr_msj_n, sizeof tr_msj - (size_t)tr_msj_n, f, a); va_end(a); if (n > 0 && tr_msj_n + n < (int)sizeof tr_msj - 2) { tr_msj_n += n; tr_msj[tr_msj_n++] = '|'; tr_msj[tr_msj_n] = 0; } }

typedef struct { int sdkVersion; SceCommonDialogParam commonParam; int context; int options; uint8_t reserved[128]; } SceNpTrophySetupDialogParam;
typedef struct { uint32_t bits[4]; } SceNpTrophyUnlockState;
int sceNpTrophyInit(void *);
int sceNpTrophyCreateContext(int *, char *, char *, uint64_t);
int sceNpTrophySetupDialogInit(SceNpTrophySetupDialogParam *);
SceCommonDialogStatus sceNpTrophySetupDialogGetStatus(void);
int sceNpTrophySetupDialogTerm(void);
typedef struct { int result; uint8_t reserved[128]; } SceNpTrophySetupDialogResult;
int sceNpTrophySetupDialogGetResult(SceNpTrophySetupDialogResult *);
int sceNpTrophyCreateHandle(int *);
int sceNpTrophyDestroyHandle(int);
int sceNpTrophyUnlockTrophy(int, int, int, int *);
int sceNpTrophyGetTrophyUnlockState(int, int, SceNpTrophyUnlockState *, uint32_t *);

#define TR_FICHERO "ux0:data/burnout3/trofeos.dat"
#define TR_N 25

enum { V_TAKEDOWNS, V_FIRMAS, V_PRUEBAS, V_COCHES, V_DANO, V_PUNTOS, V_ESPECIALES, V_TITULARES, V_PORCENTAJE };
static const struct { uint8_t id, var; uint32_t umbral; } tr_cond[] = {
    { 1, V_TAKEDOWNS, 1 }, { 2, V_TAKEDOWNS, 50 }, { 3, V_TAKEDOWNS, 250 }, { 4, V_TAKEDOWNS, 1000 },
    { 5, V_FIRMAS, 1 }, { 6, V_FIRMAS, 10 }, { 7, V_FIRMAS, 20 },
    { 8, V_PRUEBAS, 1 }, { 9, V_PRUEBAS, 25 }, { 10, V_PRUEBAS, 75 }, { 11, V_PRUEBAS, 173 },
    { 12, V_COCHES, 20 }, { 13, V_COCHES, 40 }, { 14, V_COCHES, 67 },
    { 15, V_DANO, 1000000 }, { 16, V_DANO, 10000000 },
    { 17, V_PUNTOS, 100000 }, { 18, V_PUNTOS, 1000000 },
    { 19, V_ESPECIALES, 1 }, { 20, V_ESPECIALES, 10 },
    { 21, V_TITULARES, 1 }, { 22, V_TITULARES, 10 },
    { 23, V_PORCENTAJE, 50 }, { 24, V_PORCENTAJE, 100 },
};

static int tr_ctx, tr_sistema, tr_prueba;
static uint32_t tr_local;                  /* ganados (copia propia) */
static volatile uint32_t tr_pendiente;     /* por pasar al sistema (hilo) */
static SceUID tr_sema;
static SceNpTrophyUnlockState tr_estado;

static void tr_guardar(void)
{
    SceUID fd = sceIoOpen(TR_FICHERO, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666);
    if (fd >= 0) { sceIoWrite(fd, &tr_local, 4); sceIoClose(fd); }
}

static int tr_en_sistema(int id) { return (tr_estado.bits[id >> 5] >> (id & 31)) & 1u; }

static int tr_hilo(SceSize a, void *p)
{
    (void)a; (void)p;
    for (;;) {
        sceKernelWaitSema(tr_sema, 1, NULL);
        uint32_t m = __atomic_exchange_n(&tr_pendiente, 0u, __ATOMIC_SEQ_CST); int id;
        for (id = 1; id < TR_N; id++) if ((m >> id) & 1u) {
            int h = 0, plat = -1, r = sceNpTrophyCreateHandle(&h);
            if (r < 0) { boot_log("TROFEOS: CreateHandle 0x%08X", r); continue; }
            r = sceNpTrophyUnlockTrophy(tr_ctx, h, id, &plat);
            sceNpTrophyDestroyHandle(h);
            boot_log("TROFEOS: trofeo %d al sistema -> 0x%08X%s", id, r, plat >= 0 ? " (¡y el platino!)" : "");
            if (r >= 0 || r == (int)0x8055160F /* ya desbloqueado */) tr_estado.bits[id >> 5] |= 1u << (id & 31);
        }
    }
    return 0;
}

static void tr_al_sistema(uint32_t m)
{
    if (!tr_sistema || tr_prueba || !m) return;
    __atomic_or_fetch(&tr_pendiente, m, __ATOMIC_SEQ_CST); sceKernelSignalSema(tr_sema, 1);
}

/* tras iniciar vitaGL (el diálogo de instalación de la primera vez necesita la GPU) */
void trofeos_iniciar(void)
{
    SceIoStat st; SceUID fd; int r, h = 0; uint32_t n = 0, falta = 0; int id;
    /* SceNpCommunicationId: data[9] = "BRNV00003", term = 0, num = 0 (la carpeta del paquete es BRNV00003_00). (4-dic) Antes se
     * pasaba la cadena "BRNV00003_00" tal cual: term='_' y num='0', CreateContext lo aceptaba pero el diálogo de instalación
     * fallaba con 0x800204C4 y los trofeos nunca llegaban al sistema. */
    static char comm[12] = { 'B', 'R', 'N', 'V', '0', '0', '0', '0', '3', 0, 0, 0 }; static char firma[160] = { (char)0xb9, (char)0xdd, (char)0xe1, 0x3b, 0x01, 0x00 };
    tr_prueba = sceIoGetstat("ux0:data/burnout3/trofeos_prueba.on", &st) >= 0;
    if ((fd = sceIoOpen(TR_FICHERO, SCE_O_RDONLY, 0)) >= 0) { sceIoRead(fd, &tr_local, 4); sceIoClose(fd); }
    {   /* los diálogos del sistema (el de instalación de trofeos) necesitan AppUtil iniciado; xsystem.c lo hacía más tarde (idioma) */
        SceAppUtilInitParam ip; SceAppUtilBootParam bp; memset(&ip, 0, sizeof ip); memset(&bp, 0, sizeof bp);
        r = sceAppUtilInit(&ip, &bp); if (r < 0) tr_log0("TROFEOS: sceAppUtilInit 0x%08X", r); }
    sceSysmoduleLoadModule(SCE_SYSMODULE_NP_TROPHY);
    sceNpTrophyInit(NULL);
    r = sceNpTrophyCreateContext(&tr_ctx, comm, firma, 0);
    if (r < 0) { tr_log0("TROFEOS: sin sistema de trofeos (CreateContext 0x%08X; ¿falta NoTrpDrm?): solo la copia propia (%08X)", r, tr_local); return; }
    {   SceNpTrophySetupDialogParam p; memset(&p, 0, sizeof p);
        _sceCommonDialogSetMagicNumber(&p.commonParam); p.sdkVersion = PSP2_SDK_VERSION; p.context = tr_ctx;
        r = sceNpTrophySetupDialogInit(&p);
        if (r < 0) { tr_log0("TROFEOS: SetupDialogInit 0x%08X", r); return; }
        while (sceNpTrophySetupDialogGetStatus() != SCE_COMMON_DIALOG_STATUS_FINISHED) vglSwapBuffers(GL_TRUE);
        {   SceNpTrophySetupDialogResult res; memset(&res, 0, sizeof res); sceNpTrophySetupDialogGetResult(&res);
            sceNpTrophySetupDialogTerm();
            if (res.result != SCE_COMMON_DIALOG_RESULT_OK) { tr_log0("TROFEOS: el diálogo de instalación acabó con resultado %d", res.result); return; } } }
    if ((r = sceNpTrophyCreateHandle(&h)) >= 0) { r = sceNpTrophyGetTrophyUnlockState(tr_ctx, h, &tr_estado, &n); sceNpTrophyDestroyHandle(h); }
    if (r < 0) { tr_log0("TROFEOS: GetTrophyUnlockState 0x%08X", r); return; }
    tr_sema = sceKernelCreateSema("trofeos", 0, 0, 1, NULL);
    {   SceUID t = sceKernelCreateThread("trofeos", tr_hilo, 0x10000100, 0x4000, 0, 0, NULL); if (t >= 0) sceKernelStartThread(t, 0, NULL); else return; }
    tr_sistema = 1;
    for (id = 1; id < TR_N; id++) if (((tr_local >> id) & 1u) && !tr_en_sistema(id)) falta |= 1u << id;
    tr_log0("TROFEOS: listos (sistema %08X, copia propia %08X%s)", tr_estado.bits[0], tr_local, tr_prueba ? ", MODO PRUEBA: no se desbloquea nada" : "");
    tr_al_sistema(falta);
}

/* cada segundo desde el hilo de dibujo: compara las estadísticas del perfil con los umbrales */
void trofeos_tick(void)
{
    uint32_t perfil = U32(0x0044D37Cu, 0), v[9], nuevos = 0; unsigned i;
    if (!tr_msj_dicho) { tr_msj_dicho = 1; boot_log("TROFEOS (arranque): %s sistema=%d", tr_msj, tr_sistema); }
    if (perfil < 0x10000u || perfil >= 0x4000000u) return;      /* sin perfil cargado */
    v[V_TAKEDOWNS] = U32(0x0044D50Cu, 0); v[V_FIRMAS] = U32(0x0044D508u, 0); v[V_PRUEBAS] = U32(0x0044D580u, 0);
    v[V_COCHES] = U32(0x0044D514u, 0); v[V_DANO] = U32(perfil, 0x44); v[V_PUNTOS] = U32(perfil, 0x40);
    v[V_ESPECIALES] = U32(0x0044D528u, 0); v[V_TITULARES] = U32(0x0044D5FCu, 0); v[V_PORCENTAJE] = U32(0x0044D510u, 0);
    if (v[V_PORCENTAJE] > 100u || v[V_PRUEBAS] > 173u || v[V_COCHES] > 67u || v[V_FIRMAS] > 20u) return;      /* datos sin sentido (perfil a medio cargar) */
    for (i = 0; i < sizeof tr_cond / sizeof tr_cond[0]; i++) {
        uint32_t b = 1u << tr_cond[i].id;
        if (!(tr_local & b) && v[tr_cond[i].var] >= tr_cond[i].umbral) { nuevos |= b; boot_log("TROFEOS: ganado %d (variable %d = %u >= %u)", tr_cond[i].id, tr_cond[i].var, v[tr_cond[i].var], tr_cond[i].umbral); }
    }
    if (!nuevos) return;
    tr_local |= nuevos; tr_guardar(); tr_al_sistema(nuevos);
}
