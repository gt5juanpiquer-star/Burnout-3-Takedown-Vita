/*
 * boot_prep.c — prepara el espacio Xbox para ejecutar el juego original (el mismo código lo usa b3boot en la
 * Vita y el arranque de referencia en x86, tools/bootdiff): bloque de 64 MB, XBE cargado, importaciones de
 * datos del núcleo, cabecera tipo PE y KPCR mínimo.
 */
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "xespacio.h"
#include "xkernel.h"

#define FS_BASE 0x2000u       /* base del segmento fs (KPCR/TEB): igual que FS_BASE de lift.py y de ref_x86.py */

/* Importaciones de datos del núcleo (ExEventObjectType, KeTickCount…): el thunk del XBE debe contener la
 * dirección de la variable, no un ordinal. Se reparte un bloque a cero por cada una y se rellenan los valores
 * que el juego lee (versión del núcleo…). */
static const unsigned ordinales_datos[] = { 16, 22, 30, 31, 40, 41, 42, 64, 70, 71, 88, 89, 102, 120, 154, 156, 157, 162,
    164, 240, 245, 249, 259, 321, 322, 323, 324, 325, 326, 353, 354, 355, 356, 357 };   /* (20-nov) + 353 XboxLANKey y 355 XePublicKeyData:
    * son variables del núcleo, no funciones */

uint32_t xk_blk_tick, xk_blk_interrupt, xk_blk_system;      /* variables de tiempo del núcleo: las actualiza el hilo de temporizadores */
static void parchear_importaciones_datos(const uint8_t *xbe)
{
    uint32_t kt = (*(const uint32_t *)(xbe + 0x158)) ^ 0x5B6D40B6u;
    unsigned n = 0, k;
    for (;;) {
        uint32_t *th = (uint32_t *)xb_ptr(kt + 4 * n);
        unsigned ord;
        if (*th == 0) break;
        ord = *th & 0xFFFFu;
        for (k = 0; k < sizeof ordinales_datos / sizeof ordinales_datos[0]; k++)
            if (ordinales_datos[k] == ord) {
                uint32_t blq = xespacio_alloc(0x200, 16);
                memset(xb_ptr(blq), 0, 0x200);
                if (ord == 323) {                   /* (20-nov) XboxHDKey: clave fija ≠ 0. A cero, XapiConvertSignatureToNonRoamable (1CF9D0) leía la
                                                     * EEPROM entera (ExQueryNonVolatileSetting 0xFFFF, sin rellenar) y usaba basura de la pila
                                                     * como clave: la firma de la partida guardada no casaba al cargar («Unusable Burnout 3 Profile») */
                    static const uint8_t k[16] = { 'B', '3', 'V', 'i', 't', 'a', 'H', 'D', 'K', 'e', 'y', '-', '2', '0', '2', '6' };
                    memcpy(xb_ptr(blq), k, 16);
                }
                if (ord == 324) {                   /* XboxKrnlVersion: 1.0.5849.1 */
                    uint16_t *v = (uint16_t *)xb_ptr(blq);
                    v[0] = 1; v[1] = 0; v[2] = 5849; v[3] = 1;
                }
                if (ord == 326) {                   /* XeImageFileName: ANSI_STRING de la ruta del XBE */
                    static const char nombre[] = "\\Device\\CdRom0\\default.xbe";
                    uint32_t txt = blq + 16;
                    memcpy(xb_ptr(txt), nombre, sizeof nombre);
                    *(uint16_t *)xb_ptr(blq) = (uint16_t)(sizeof nombre - 1);
                    *(uint16_t *)xb_ptr(blq + 2) = (uint16_t)sizeof nombre;
                    *(uint32_t *)xb_ptr(blq + 4) = txt;
                }
                if (ord == 156) xk_blk_tick = blq;          /* KeTickCount (ms) */
                if (ord == 120) xk_blk_interrupt = blq;     /* KeInterruptTime (100 ns, 64 bits) */
                if (ord == 154) xk_blk_system = blq;        /* KeSystemTime (FILETIME) */
                *th = blq;
                break;
            }
        n++;
    }
    boot_log("importaciones del núcleo: %u, con datos parcheados las de variables", n);
}


/* Valores de reposo de los registros de la GPU NV2A que el juego sondea (FIFO vacío, sin trabajo pendiente…).
 * tools/bootdiff/ref_x86.py lleva la misma tabla (GPU_INICIAL). Desplazamientos desde 0xFD000000. */
extern uint8_t xb_mmio[0x1100000];
static void xb_gpu_inicial(void)
{
    static const uint32_t reg[][2] = { { 0x2400, 0x10 }, { 0x3214, 0x10 }, { 0x1020010, 0x40 } };   /* el último: APU 0xFE820010 (espacio libre en la FIFO) */
    unsigned i;
    for (i = 0; i < sizeof reg / sizeof reg[0]; i++) *(uint32_t *)(xb_mmio + reg[i][0]) = reg[i][1];
}

int boot_preparar(const uint8_t *xbe, size_t n, uint32_t *entrada)
{
    if (xespacio_init() != 0) return -1;
    if (xespacio_cargar_xbe(xbe, n, entrada) != 0) return -2;
    parchear_importaciones_datos(xbe);
    /* Cabecera tipo PE que deja el cargador del núcleo: [0x1003C] apunta (en el espejo 0x8001xxxx) a una "PE\0\0" con
     * NumberOfSections en +6 y SizeOfOptionalHeader en +0x14. El CRT busca ahí la sección INIT; sin secciones (0) no la
     * encuentra y sigue. (20-nov) Va en 0x10C00, el hueco entre el fin de las cabeceras (0x10BAC) y la primera sección
     * (0x11000): en 0x10080 su memset borraba la cabecera del XBE (0x10104..0x1017F: certificado, InitFlags…) y el XDK
     * montaba las partidas en UDATA\00000000 en vez de UDATA\4541005B. */
    {
        uint8_t *pe = (uint8_t *)xb_ptr(0x10C00);
        memset(pe, 0, 0x100);
        memcpy(pe, "PE\0\0", 4);
        *(uint16_t *)(pe + 0x14) = 0x40;
        *(uint32_t *)xb_ptr(0x1003C) = 0x80010C00u;
    }
    /* InitFlags (0x10124 = 5: MountUtilityDrive | Limit64MB): sin el bit 0. XMountUtilityDrive (1D008B) lee el disco en crudo
     * (\Device\Harddisk0\partition0) para elegir la partición de caché Z:, que aquí no existe; leía basura y pisaba memoria
     * (bloqueo en RwEngineRegisterPlugin). El juego funcionaba sin Z: (antes la cabecera estaba borrada y los bits a 0).
     * Montón de XAPI (0x10134 reserva = 1 MB, 0x10138 compromiso): a 0 como antes; con 1 MB reservado no cabía el vídeo
     * cri_rw30 (NtAllocateVirtualMemory sin memoria) y la intro se quedaba parada en 567A38. */
    *(uint32_t *)xb_ptr(0x10124) &= ~3u;
    *(uint32_t *)xb_ptr(0x10134) = 0;
    *(uint32_t *)xb_ptr(0x10138) = 0;
    /* KPCR mínimo: fs:[0x28] = hilo actual (el original lo lee como U32(0x28)); su +0x12C = datos del hilo */
    {
        uint32_t hilo = xespacio_alloc(0x400, 16), datos = xespacio_alloc(0x400, 16), tls, prcb;
        memset(xb_ptr(hilo), 0, 0x400); memset(xb_ptr(datos), 0, 0x400);
        tls = xespacio_alloc(0x2000, 16); prcb = xespacio_alloc(0x400, 16);
        memset(xb_ptr(tls), 0, 0x2000); memset(xb_ptr(prcb), 0, 0x400);
        *(uint32_t *)xb_ptr(FS_BASE + 0x04) = tls;           /* fs:[4]: matriz de TLS */
        *(uint32_t *)xb_ptr(FS_BASE + 0x20) = prcb;          /* fs:[0x20]: PRCB */
        *(uint32_t *)xb_ptr(FS_BASE + 0x28) = hilo;          /* fs:[0x28]: hilo actual */
        *(uint32_t *)xb_ptr(hilo + 0x12C) = datos;
    }
    xb_gpu_inicial();
    boot_log("xb_base = 0x%08X", (unsigned)xb_base);
    return 0;
}
