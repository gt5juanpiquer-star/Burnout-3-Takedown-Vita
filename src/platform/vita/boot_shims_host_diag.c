/* Solo versión de Mac (tools/host/build.py): las trazas del anillo de funciones (xkernel.c, solo Vita) no existen; versiones vacías para no llamar a un símbolo ausente (nulo). */
#include <stdint.h>
#include <stddef.h>
#ifdef XB_HOST
void xb_sin_ent(const char *n) { (void)n; }
uint32_t xk_fmt_ult[4];
void __attribute__((no_instrument_function)) xk_diag_hilo(const char *t) { (void)t; }
void __attribute__((no_instrument_function)) xk_diag_anillo(const char *t) { (void)t; }
void __attribute__((no_instrument_function)) xk_vig2(const char *d, const char *n, void *f, void *l) { (void)d; (void)n; (void)f; (void)l; }
void xk_vig(const char *etapa) { (void)etapa; }
void xk_anillo_actual(char *out, int max, int n) { (void)max; (void)n; if (out) out[0] = 0; }
int getenv_trail(void) { return 0; }
volatile int xb_trail_on;
void xb_trail(uintptr_t a) { (void)a; }
void xb_rep_enorme(const char *fn, uint32_t ecx, uint32_t edi, uint32_t esi) { (void)fn; (void)ecx; (void)edi; (void)esi; }
extern unsigned xk_swaps; __attribute__((weak)) unsigned gl_frames_diag(void) { return xk_swaps; }
int sup_valida(void) { return 1; }
void xk_anillo_txt(char *o, int m, int n) { (void)m; (void)n; if (o) o[0] = 0; }
void xk_anillo_txt2(char *o, int m, int s, int n) { (void)m; (void)s; (void)n; if (o) o[0] = 0; }
void xk_anillo_txt3(int t, char *o, int m, int s, int n) { (void)t; (void)m; (void)s; (void)n; if (o) o[0] = 0; }
#include <sys/time.h>
#include <execinfo.h>
#include <stdio.h>
#include <unistd.h>
/* Mac: el protector de pila de clang aborta en silencio (sin señal) cuando una función pisa su marco; aquí se imprime qué función era */
void __stack_chk_fail(void)
{
    void *bt[40]; int n = backtrace(bt, 40);
    fprintf(stderr, "[b3boot] PROTECTOR DE PILA: una función del juego escribió fuera de sus variables locales; traza:\n");
    backtrace_symbols_fd(bt, n, 2);
    _exit(134);
}
unsigned long long sceKernelGetProcessTimeWide(void);
unsigned sceKernelGetProcessTimeLow(void) { return (unsigned)sceKernelGetProcessTimeWide(); }
char xk_esc_video[40];   /* en la Vita lo define xkernel.c (cobertura por escena) */
unsigned long long sceKernelGetProcessTimeWide(void) { struct timeval tv; gettimeofday(&tv, 0); return (unsigned long long)tv.tv_sec * 1000000ull + (unsigned long long)tv.tv_usec; }
#endif

#ifdef XB_HOST
/* Vigilante de escritura por software (B3_WATCH=dirección_del_juego_hex[,valor_mínimo_hex]): se protege la página contra escritura; el
 * manejador de SIGSEGV anota la pila del escritor, desprotege y la vuelve a proteger en la siguiente entrada/salida de función
 * (xb_vigila_rearmar, llamado desde __cyg_profile_func_enter). Sustituye a lldb, que se queda esperando el permiso de depuración. */
#include <signal.h>
#include <stdlib.h>
#include <sys/mman.h>
#include <string.h>
extern uintptr_t xb_base;
static volatile uintptr_t vg_dir, vg_pag; static volatile int vg_rearmar, vg_hits; static uint32_t vg_len = 4, vg_maxv = 0xFFFFFFFFu; static size_t vg_tam;
static void *vg_bt[14]; static volatile int vg_nbt; static volatile uintptr_t vg_ult;
volatile int xb_vigila_on;
static void __attribute__((no_instrument_function)) vg_handler(int sig, siginfo_t *si, void *uc)
{
    (void)sig; (void)uc;
    uintptr_t a = (uintptr_t)si->si_addr;
    if (a < vg_pag || a >= vg_pag + vg_tam) { signal(SIGSEGV, SIG_DFL); return; }
    { static unsigned nf_; nf_++; if (nf_ <= 3 || (nf_ % 20000) == 0) fprintf(stderr, "[b3boot] VIGILA fallo #%u en %X\n", nf_, (unsigned)(a - xb_base)); }
    if (a >= vg_dir && a < vg_dir + vg_len && vg_hits < 60) { vg_nbt = backtrace(vg_bt, 14); vg_ult = a; }
    mprotect((void *)vg_pag, vg_tam, PROT_READ | PROT_WRITE);
    vg_rearmar = 1;
}
/* tras la escritura se comprueba el valor nuevo: solo se anota (con la pila del escritor) si es no nulo y <= B3_WATCH_MAXV */
void __attribute__((no_instrument_function)) xb_vigila_rearmar(void)
{
    { extern void xb_ventana_pulso(void); xb_ventana_pulso(); }
    {   /* captura de pantalla de la versión de Mac: si existe /tmp/b3_shot se vuelca el búfer que muestra el CRTC (640x480 BGRA, pitch 0xA00) a /tmp/b3_shot.ppm */
        static unsigned cs; extern uint8_t xb_mmio[];
        if (xb_base && access("/tmp/b3_shot", F_OK) == 0) {
            uint32_t ini = *(uint32_t *)(xb_mmio + 0x600800) & 0x3FFFFFFu; FILE *o = fopen("/tmp/b3_shot.ppm.tmp", "wb");
            unlink("/tmp/b3_shot");
            if (o && ini && ini < 0x3F00000u) {
                int y, x; static uint8_t fila[640 * 3]; fprintf(o, "P6\n640 480\n255\n");
                for (y = 0; y < 480; y++) { const uint8_t *p = (const uint8_t *)(xb_base + ini + (uint32_t)y * 0xA00u); for (x = 0; x < 640; x++) { fila[x * 3] = p[x * 4 + 2]; fila[x * 3 + 1] = p[x * 4 + 1]; fila[x * 3 + 2] = p[x * 4]; } fwrite(fila, 1, sizeof fila, o); }
                fclose(o); rename("/tmp/b3_shot.ppm.tmp", "/tmp/b3_shot.ppm"); fprintf(stderr, "[b3boot] CAPTURA %X\n", ini);
            } else if (o) fclose(o);
        }
    }
    {   /* anillo a demanda: si existe /tmp/b3_anillo se vuelcan las últimas funciones del hilo principal (cada 16384 entradas se mira el fichero) */
        static unsigned ca; extern void xk_anillo_txt3(int, char *, int, int, int);
        if (xb_base && access("/tmp/b3_anillo", F_OK) == 0) { static char ab[3000]; unlink("/tmp/b3_anillo"); xk_anillo_txt3(0, ab, sizeof ab, 0, 120); fprintf(stderr, "[b3boot] ANILLO %s\n", ab); }
    }
    {   /* comparación barata del callback de la ISR del D3D ([0x35F7F8], contexto [0x35F7FC]): cambio a un valor basura -> anillo de las últimas funciones */
        static uint32_t u7 = 0xFFFFFFFFu; static int n7; extern void xk_anillo_txt3(int, char *, int, int, int);
        if (xb_base) { uint32_t v7 = *(volatile uint32_t *)(xb_base + 0x35F7F8u);
            if (v7 != u7) { if (u7 != 0xFFFFFFFFu && v7 != 0 && v7 < 0x1000000u && n7++ < 6) { char ab[400]; ab[0] = 0; xk_anillo_txt3(0, ab, 400, 0, 24); fprintf(stderr, "[b3boot] CBISR [35F7F8] %X -> %X ctx=%X | %s\n", u7, v7, *(volatile uint32_t *)(xb_base + 0x35F7FCu), ab); } u7 = v7; } }
    }
    if (!xb_vigila_on) {
        const char *e = getenv("B3_WATCH");
        if (!e || !xb_base) { if (!e) xb_vigila_on = -1; return; }
        vg_dir = xb_base + strtoul(e, NULL, 16);
        { const char *c = strchr(e, ','); if (c) vg_len = (uint32_t)strtoul(c + 1, NULL, 16); if (getenv("B3_WATCH_MAXV")) vg_maxv = (uint32_t)strtoul(getenv("B3_WATCH_MAXV"), NULL, 16); }
        size_t pg = (size_t)getpagesize(); vg_pag = vg_dir & ~(uintptr_t)(pg - 1); vg_tam = pg;
        struct sigaction sa; memset(&sa, 0, sizeof sa); sa.sa_sigaction = vg_handler; sa.sa_flags = SA_SIGINFO | SA_NODEFER; sigaction(SIGSEGV, &sa, NULL); sigaction(SIGBUS, &sa, NULL);
        mprotect((void *)vg_pag, vg_tam, PROT_READ);
        xb_vigila_on = 1; fprintf(stderr, "[b3boot] VIGILA armado en %X len=%X (pagina %zu)\n", (unsigned)(vg_dir - xb_base), vg_len, pg);
        return;
    }
    if (xb_vigila_on > 0 && vg_rearmar) {
        vg_rearmar = 0;
        if (vg_ult) {
            uint32_t v = *(volatile uint32_t *)vg_ult;
            if (v <= vg_maxv && vg_hits < 60) {
                vg_hits++;
                fprintf(stderr, "[b3boot] VIGILA escritura en %X valor nuevo=%X (golpe %d); pila del escritor:\n", (unsigned)(vg_ult - xb_base), v, vg_hits);
                backtrace_symbols_fd(vg_bt, vg_nbt, 2);
            }
            vg_ult = 0;
        }
        mprotect((void *)vg_pag, vg_tam, PROT_READ);
    }
}
#endif
