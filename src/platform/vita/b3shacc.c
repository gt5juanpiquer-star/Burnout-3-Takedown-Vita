/*
 * b3shacc.c — compilador de sombreadores Cg en la consola, propio (21-dic). Ver b3shacc.h.
 * Escrito solo con la API pública del compilador de Sony (psp2/shacccg.h de VitaSDK): carga del módulo, opciones de compilación,
 * una fuente en memoria servida por la llamada de apertura de ficheros, y copia del programa resultante.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <psp2/kernel/modulemgr.h>
#include <psp2/shacccg.h>
#include "b3shacc.h"

#define B3S_NOMBRE "b3.cg"      /* nombre de la fuente en memoria */

static int b3s_listo;
static SceShaccCgSourceFile b3s_fuente;

static void *b3s_reservar(unsigned int n) { return malloc(n); }
static void b3s_liberar(void *p) { free(p); }

int b3s_iniciar(void)
{
    /* sitios donde los usuarios instalan el módulo (guías de la escena) */
    static const char *const rutas[] = { "ur0:data/libshacccg.suprx", "ur0:data/external/libshacccg.suprx" };
    unsigned i;
    if (b3s_listo) return 1;
    for (i = 0; i < sizeof rutas / sizeof rutas[0]; i++) {
        int st = 0;
        if (sceKernelLoadStartModule(rutas[i], 0, NULL, 0, NULL, &st) >= 0) { b3s_listo = 1; break; } }
    if (b3s_listo) sceShaccCgSetDefaultAllocator(b3s_reservar, b3s_liberar);
    return b3s_listo;
}

/* el compilador pide la fuente por nombre: solo existe la nuestra */
static SceShaccCgSourceFile *b3s_abrir(const char *nombre, const SceShaccCgSourceLocation *desde, const SceShaccCgCompileOptions *op, const char **err)
{
    (void)desde; (void)op;
    if (nombre && !strcmp(nombre, B3S_NOMBRE)) return &b3s_fuente;
    if (err) *err = "fichero no disponible";
    return NULL;
}
static void b3s_cerrar(const SceShaccCgSourceFile *f, const SceShaccCgCompileOptions *op) { (void)f; (void)op; }

void *b3s_compilar(const char *src, uint32_t n, int frag, uint32_t *tam, char *log, size_t nlog)
{
    SceShaccCgCompileOptions op; SceShaccCgCallbackList cb; const SceShaccCgCompileOutput *r; void *p = NULL; int i; size_t o = 0;
    if (log && nlog) log[0] = 0;
    if (tam) *tam = 0;
    if (!b3s_listo) { if (log) snprintf(log, nlog, "sin compilador de sombreadores (libshacccg.suprx)"); return NULL; }
    b3s_fuente.fileName = B3S_NOMBRE; b3s_fuente.text = src; b3s_fuente.size = n;
    sceShaccCgInitializeCompileOptions(&op);
    op.mainSourceFile = B3S_NOMBRE;
    op.targetProfile = frag ? SCE_SHACCCG_PROFILE_FP : SCE_SHACCCG_PROFILE_VP;
    op.entryFunctionName = "main";
    op.locale = SCE_SHACCCG_ENGLISH;
    /* (21-dic) elegidas probando las 40 combinaciones contra los programas ya compilados: nivel 3 o 4 y fastmath dan el mismo código */
    op.optimizationLevel = 4; op.useFastmath = 1; op.useFastprecision = 0; op.useFastint = 0;
    op.warningLevel = 0;      /* solo errores */
    sceShaccCgInitializeCallbackList(&cb, SCE_SHACCCG_TRIVIAL);
    cb.openFile = b3s_abrir; cb.releaseFile = b3s_cerrar;
    r = sceShaccCgCompileProgram(&op, &cb, 0);
    if (!r) { if (log) snprintf(log, nlog, "el compilador no devolvió nada"); return NULL; }
    for (i = 0; i < r->diagnosticCount && log && o + 1 < nlog; i++) {
        const SceShaccCgDiagnosticMessage *d = &r->diagnostics[i]; int k;
        if (d->level != SCE_SHACCCG_DIAGNOSTIC_LEVEL_ERROR) continue;
        k = snprintf(log + o, nlog - o, "%u: %s\n", d->location ? (unsigned)d->location->lineNumber : 0u, d->message ? d->message : "?");
        if (k > 0) o += (size_t)k; if (o >= nlog) o = nlog - 1; }
    if (r->programData && r->programSize && (p = malloc(r->programSize))) { memcpy(p, r->programData, r->programSize); if (tam) *tam = r->programSize; }
    else if (log && !log[0]) snprintf(log, nlog, "error de compilación");
    sceShaccCgDestroyCompileOutput(r);
    return p;
}
