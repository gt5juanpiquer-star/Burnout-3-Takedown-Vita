// @difftest args=s0:ptr ret=void campos=a0+0x2E218:idxp13,a0+0x2E214:idxp13,a0+0x2E20C:idx3,a0+0x2E1F4:idx4,a0+0x2E1DC:idxm3,a0+0x2E1E0:idxm3,a0+0x2E1D0:vobj,a0+0x2E1D4:vobj,a0+0x2E21D:idx2,a0+0x2E21E:idx2 globales=D_004D577C:idx2,D_004A4F50:idx2,D_005A3AF9:idx2,D_004A7544:idx2,D_00557E30:idx2,D_0055611A:idx2,D_003EB118:f10,D_003C874C:ptr,D_004D68E0:ptr,D_00567534:vobj virtuales=t0,t4 vtabla=0:t4,4:t0,5:t0,27:t0,28:t0 minv=20 zonas=24 cases=1200 min=120 calls=fn_00013FD0:eax|fn_000110E0:edi|fn_00023900:ecx|fn_001B5E60:ecx|fn_00015630:ecx|fn_000638D0:esi|fn_00018360:eax|fn_00021B50:edi|fn_001AAD30:eax|fn_001359E0:esi|fn_00017310:eax:u8|fn_001AA4A0:s0:pop:u8|fn_001357E0:esi|fn_000FCB10:esi|fn_000FCD90:esi|fn_00064690:esi|fn_00016FB0:esi|fn_00017390:eax:u8|fn_00020DE0:eax:u8|fn_00116510::|fn_00017120:s0:pop|fn_001B5C80:esi,s0,s1:pop|fn_00017260:s0:pop|fn_00017170:edi|fn_0003DBF0:esi,edi|fn_001C6B90:ecx,eax,s0:pop|fn_0002EC50:esi|fn_001D9640:s0|fn_001D97E0:s0,s1,s2 finitos=1
/* 0x000166B0 — un fotograma del bucle de juego (objeto o en EBP, estado en +0x2E218, pedido en +0x2E214):
 * avanza el generador aleatorio, llama a fn_00013FD0 (entrada), fn_000110E0 (cola de ficheros) y fn_00023900,
 * suma +0x705C al reloj de D_003C874C+0x18 y despacha el estado: 1 y 8/7/9: cierre de la partida (contadores,
 * +0x7040/0x60EDB0, objeto del subsistema +0x2E1D0), 4: fn_001AA4A0 (carga de la carrera; si termina
 * pasa al 5), 5: los pasos de simulación (fn_00016FB0, hasta +0x2E20C pasos con fn_00020DE0/00116510/00017120)
 * y 6/10/11/12: reinicios y paso a 0xB, 0xC o 4. Al final llama a fn_0003DBF0, fn_0001C6B90 si procede,
 * fn_0002EC50, libera D_004D68E0 (fn_001D9640) y repone D_004D6EF0. Convención: o en la pila (ret 4). */
#define B3_FASES
/* NOMBRE: CB3Game__Update [shipa-2:community] — `FUN_00156400` -> `FUN_000165F0` -> `FUN_00017060` -> `FUN_001AA720` || The order is taken from the retail main loop, `FUN_000165F0` */
#include <stdio.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0_t)(uint32_t self);
typedef uint32_t (*vm4_t)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

extern unsigned b3_c97E0, b3_cEBA0;
static unsigned b3_c97E0_(void) { return b3_c97E0; }
static unsigned b3_cEBA0_(void) { return b3_cEBA0; }
static void cuenta(uint32_t o)
{
    uint32_t ecx = U32(0x004A2274u, 0), eax = U32(0x004A2144u, 0);
    ecx++;
    U32(0x004A2274u, 0) = ecx;
    eax++;
    U32(0x004A2144u, 0) = eax;
    fn_001B5E60(o + 0x7040);
    fn_001B5E60(0x0060EDB0u);
}

static void libera_entrada(uint32_t o)
{
    if (U8(0x005A3AF9u, 0) == 0) {
        fn_00018360(o + 0x706C);
        fn_00021B50(o + 0x706C);
    }
}

extern unsigned long long sceKernelGetProcessTimeWide(void);
/* Perfil por fases del fotograma (solo con -DB3_FASES): acumula µs por llamada y vuelca cada 30 fotogramas ("FASES …"). */
#ifdef B3_FASES
extern void boot_log(const char *, ...);
static unsigned long long fase_us[20], fase_mx[20]; static unsigned fase_n;
unsigned long long *fase_us_ext = fase_us;      /* DIAG (29-nov): A/B del mundo directo (nativo.c) */
static unsigned long long fase_cp[20]; extern unsigned long long xk_cpu_hilo_us(void);
#define FASE(i, ...) do { unsigned long long t_ = sceKernelGetProcessTimeWide(), d_, c_ = ((i) == 11 || (i) == 13 || (i) == 18 || (i) == 4) ? xk_cpu_hilo_us() : 0; __VA_ARGS__; d_ = sceKernelGetProcessTimeWide() - t_; if (c_) fase_cp[i] += xk_cpu_hilo_us() - c_; fase_us[i] += d_; if (d_ > fase_mx[i]) fase_mx[i] = d_; } while (0)
extern volatile unsigned long long xk_fot_t0;
#define FASE_INI() unsigned long long fase_t0 = sceKernelGetProcessTimeWide(); xk_fot_t0 = fase_t0
static unsigned fase_pasos;      /* pasos de simulación acumulados en la ventana de 30 fotogramas */
static unsigned long long fase_sn[20], fase_snc[20]; static unsigned fase_snp;
/* (21-nov) PICO: un fotograma de más de 100 ms en carrera se anota con lo que se llevó cada fase en ESE fotograma (pared y, en las que se mide, CPU) */
static void fase_pico(unsigned long long d_)
{
    {   extern volatile int xk_sim_parada; xk_sim_parada = U32(0x567534u, 0) == 0x567560u && fase_pasos == fase_snp; }      /* (1-dic) carrera sin simular: xkernel.c cede ya al hilo de tramos */
    if ((d_ > 100000ull && U32(0x567534u, 0) == 0x567560u) || (d_ > 60000ull && U32(0x567534u, 0) != 0x567560u && U32(0x567534u, 0) != 0x567548u && U32(0x567534u, 0))) {      /* (18-dic) también en los menús (>60 ms; salvo la pantalla de carga) */
        static const char *nm_[20] = { "total", "13FD0", "110E0", "23900", "16FB0", "cuenta", "21B50", "116510", "17120", "notif", "638D0", "17170", "1B5C80", "17260", "3DBF0", "1C6B90", "2EC50", "1D9640", "1D97E0", "" };
        char b_[600]; int o_ = 0, k_; static unsigned np_;
        for (k_ = 1; k_ < 19 && o_ < 560; k_++) { unsigned long long w_ = fase_us[k_] - fase_sn[k_], c_ = fase_cp[k_] - fase_snc[k_]; if (w_ >= 2000ull) o_ += snprintf(b_ + o_, 40, " %s=%llu%s", nm_[k_], w_ / 1000ull, c_ ? "" : ""), o_ += c_ ? snprintf(b_ + o_, 20, "(cpu %llu)", c_ / 1000ull) : 0; }
        b_[o_] = 0; if (np_++ < 400) boot_log("PICO %llu ms hsm=%X pag=%X pasos=%u:%s", d_ / 1000ull, U32(0x567534u, 0), U32(0x557E24u, 0), fase_pasos - fase_snp, b_);
    }
}
#define FASE_FIN() do { fase_us[0] += sceKernelGetProcessTimeWide() - fase_t0; fase_pico(sceKernelGetProcessTimeWide() - fase_t0); if (++fase_n == 30) { int k_; { extern unsigned long long fase_cpu8; boot_log("FASECPU 17120: pared=%llu ms cpu=%llu ms (30 fotogramas) pasos=%u", fase_us[8]/1000, fase_cpu8/1000, fase_pasos); fase_cpu8 = 0; fase_pasos = 0; } { extern void xk_auditoria(unsigned long long); xk_auditoria(fase_us[0] / 1000); } { extern void xk_alerta_mala(unsigned long long); unsigned long long tt_ = 0; int q_; for (q_ = 0; q_ < 1; q_++) tt_ = fase_us[0] / 1000; if (tt_ > 3500) xk_alerta_mala(tt_); } boot_log("FASEESPERA ms/30 (pared-cpu): 16FB0=%lld 17170=%lld 17260=%lld 1D97E0=%lld", (long long)(fase_us[4] - fase_cp[4]) / 1000, (long long)(fase_us[11] - fase_cp[11]) / 1000, (long long)(fase_us[13] - fase_cp[13]) / 1000, (long long)(fase_us[18] - fase_cp[18]) / 1000); fase_cp[4] = fase_cp[11] = fase_cp[13] = fase_cp[18] = 0; /*DIAG*/ boot_log("FASES ms/30 fotogramas: total=%llu 13FD0=%llu 110E0=%llu 23900=%llu 16FB0=%llu cuenta=%llu 21B50=%llu 116510=%llu 17120=%llu notif=%llu 638D0=%llu 17170=%llu 1B5C80=%llu 17260=%llu 3DBF0=%llu 1C6B90=%llu 2EC50=%llu 1D9640=%llu 1D97E0=%llu", fase_us[0]/1000, fase_us[1]/1000, fase_us[2]/1000, fase_us[3]/1000, fase_us[4]/1000, fase_us[5]/1000, fase_us[6]/1000, fase_us[7]/1000, fase_us[8]/1000, fase_us[9]/1000, fase_us[10]/1000, fase_us[11]/1000, fase_us[12]/1000, fase_us[13]/1000, fase_us[14]/1000, fase_us[15]/1000, fase_us[16]/1000, fase_us[17]/1000, fase_us[18]/1000); boot_log("FASESMAX us (máx por llamada en 30 fotogramas): 13FD0=%llu 110E0=%llu 23900=%llu 16FB0=%llu cuenta=%llu 21B50=%llu 116510=%llu 17120=%llu 638D0=%llu 17170=%llu 1B5C80=%llu 17260=%llu 3DBF0=%llu 1C6B90=%llu 2EC50=%llu 1D9640=%llu 1D97E0=%llu", fase_mx[1], fase_mx[2], fase_mx[3], fase_mx[4], fase_mx[5], fase_mx[6], fase_mx[7], fase_mx[8], fase_mx[10], fase_mx[11], fase_mx[12], fase_mx[13], fase_mx[14], fase_mx[15], fase_mx[16], fase_mx[17], fase_mx[18]); for (k_ = 0; k_ < 20; k_++) { fase_us[k_] = 0; fase_mx[k_] = 0; } fase_n = 0; } { int s_; for (s_ = 0; s_ < 20; s_++) { fase_sn[s_] = fase_us[s_]; fase_snc[s_] = fase_cp[s_]; } fase_snp = fase_pasos; } } while (0)
#else
#define FASE(i, ...) do { __VA_ARGS__; } while (0)
#define FASE_INI()
#define FASE_FIN()
#endif
#define CHK464B(tag) do { extern void chk464b(const char *, int); chk464b(tag, __LINE__); } while (0)
void fn_000166B0(uint32_t o)
{
    XB_COV(56);
    XB_SIN_ENT("fn_000166B0"); /* SINENT */
#ifdef __vita__
    {   /* (18-dic) carrera a 30 fps fijos (fps30 / modo fidelidad): cada fotograma del juego empieza 2 barridos REALES después del anterior.
         * El limitador solo frenaba la presentación: el bucle del juego iba a su aire y unos fotogramas simulaban 1 paso y otros 3-4
         * (efecto goma con 30 fps constantes). Se duerme soltando el candado del juego (los demás hilos siguen); si va tarde, no espera. */
        extern volatile int b3_fps30_carrera;
        if (b3_fps30_carrera && U32(0x567534u, 0) == 0x567560u) {
            extern int sceDisplayGetVcount(void); extern void xk_dormir_us(unsigned); static uint32_t obj_;
            uint32_t vc_ = (uint32_t)sceDisplayGetVcount();
            if (obj_ && (int32_t)(obj_ - vc_) > 0 && (int32_t)(obj_ - vc_) <= 4) { while ((int32_t)(obj_ - (uint32_t)sceDisplayGetVcount()) > 0) xk_dormir_us(1000u); vc_ = obj_; }
            obj_ = vc_ + 2u;
        }
    }
#endif
    FASE_INI();
    uint32_t eax, ecx, edx, st, k, ebx = 0xFFFFFFFFu, edi;

    eax = U32(o, 0x2AE38);
    ecx = U32(o, 0x2AE3C);
    edx = (uint32_t)((int32_t)eax >> 16);
    eax = eax << 16;
    edx = edx + ecx;
    eax = eax + edx;
    U32(o, 0x2AE38) = eax;
    eax = eax + ecx;
    U32(o, 0x2AE3C) = eax;
    FASE(1, fn_00013FD0(0x004A4F50u));
    if (U8(o, 0x2E21D) != 0)
        U8(o, 0x2E21C) = 0;
    else if (U8(o, 0x2E21E) != 0)
        U8(o, 0x2E21C) = 1;
    U8(o, 0x2E21D) = 0;
    U8(o, 0x2E21E) = 0;
    if (U8(0x004D577Cu, 0) != 0 && U8(0x004A4F50u, 0) != 0) {
        eax = U32(o, 0x2E214);
        if (U32(o, 0x2E218) != eax)
            U32(o, 0x2E218) = eax;
    }
    FASE(2, fn_000110E0(o + 0x7C3C); CHK464B("110E0"));
    FASE(3, fn_00023900(0x003FA090u); CHK464B("23900"));
    U32(0x004A2278u, 0) = U32(0x004D6EECu, 0);
    eax = U32(0x003C874Cu, 0);
    F32(eax, 0x18) = F32(o, 0x705C) + F32(eax, 0x18);
    st = U32(o, 0x2E218) - 1;
    edi = 0xB;
    if (st > 0xB)
        goto fin;
    switch (st) {
    case 0:
        cuenta(o);
        U8(0x0055963Du, 0) = 1;
        U32(o, 0x2E1D0) = U32(o, 0x2E1D4);
        U32(o, 0x2E1D4) = 0;
        fn_00015630(0x00567530u);
        fn_000638D0(0x00557C40u); CHK464B("638D0");
        U32(o, 0x2E214) = 7;
        goto fin;
    case 5:
        cuenta(o);
        U8(0x0055963Du, 0) = 1;
        U32(o, 0x2E1DC) = ebx;
        U32(o, 0x2E1E0) = ebx;
        U32(o, 0x2E1E4) = ebx;
        libera_entrada(o);
        fn_001AAD30(0x0060EDB0u);
        ecx = U32(o, 0x2E1D0);
        U8(o, 0x2E1EC) = 0;
        XFNV(vm0_t, U32(U32(ecx, 0), 0x10))(ecx);
        U32(o, 0x2E1D0) = U32(o, 0x2E1D4);
        U32(o, 0x2E1D4) = 0;
        U8(o, 0x2E1EE) = 0;
        U8(o, 0x2E1ED) = 0;
        fn_00015630(0x00567530u);
        fn_000638D0(0x00557C40u); CHK464B("638D0");
        U32(o, 0x2E214) = 7;
        goto fin;
    case 9:
        U32(o, 0x2E1DC) = ebx;
        U32(o, 0x2E1E0) = ebx;
        U32(o, 0x2E1E4) = ebx;
        fn_00018360(o + 0x706C);
        fn_001359E0(0x0040B6E0u);
        fn_001AAD30(0x0060EDB0u);
        ecx = U32(o, 0x2E1D0);
        U8(o, 0x2E1EC) = 0;
        U8(ecx, 0x1C0) = 1;
        U32(o, 0x2E214) = edi;
        U32(o, 0x2E218) = edi;
        /* fallthrough */
    case 10:
        if ((uint8_t)fn_00017310(o)) {
            U32(o, 0x2E214) = 0xC;
            U32(o, 0x2E218) = 0xC;
        }
        goto fin;
    case 7:
        cuenta(o);
        U8(0x0055963Du, 0) = 1;
        U32(o, 0x2E1DC) = ebx;
        U32(o, 0x2E1E0) = ebx;
        U32(o, 0x2E1E4) = ebx;
        fn_00018360(o + 0x706C);
        fn_001359E0(0x0040B6E0u);
        fn_001AAD30(0x0060EDB0u);
        edx = U32(o, 0x2E1D0);
        U8(o, 0x2E1EC) = 0;
        U8(edx, 0x1C0) = 1;
        U32(o, 0x2E214) = 9;
        U32(o, 0x2E218) = 9;
        goto fin;
    case 6:
    case 8:
        if ((uint8_t)fn_00017310(o)) {
            U32(o, 0x2E214) = 4;
            U32(o, 0x2E218) = 4;
        }
        goto fin;
    case 11:
        ecx = U32(o, 0x2E1D0);
        XFNV(vm0_t, U32(U32(ecx, 0), 0x14))(ecx);
        U32(o, 0x2E214) = 4;
        U32(o, 0x2E218) = 4;
        /* fallthrough */
    case 3:
        eax = (uint8_t)fn_001AA4A0(0x0060EDB0u);
        U8(o, 0x2E1EC) = (uint8_t)eax;
        if ((uint8_t)eax == 0) {
            cuenta(o);
            fn_00015630(0x00567530u);
            U8(0x0055963Du, 0) = 1;
            fn_000638D0(0x00557C40u); CHK464B("638D0");
            libera_entrada(o);
            fn_001357E0(0x0040B6E0u);
            fn_000FCB10(0x00572D30u);
            ecx = U32(U32(o, 0x2E1D0), 0x1B8);
            if (ecx != 0)
                XFNV(vm0_t, U32(U32(ecx, 0), 0x70))(ecx);
            fn_000FCD90(0x00572D30u);
            goto fin;
        }
        eax = U32(o, 0x2E1D0);
        if (eax != 0) {
            eax = U32(eax, 0x1B8);
            if (eax != 0)
                XFNV(vm0_t, U32(U32(eax, 0), 0x6C))(eax);
        }
        U32(o, 0x2E198) = 0;
        U32(o, 0x2E1A8) = 0;
        U32(o, 0x2E1AC) = 0;
        U32(o, 0x2E1A0) = 0;
        U32(o, 0x2E1A4) = 0;
        U32(o, 0x2E1C4) = 0;
        U32(o, 0x2E1C0) = 0;
        U32(o, 0x2E1C8) = 0;
        U32(o, 0x2E214) = 5;
        U32(o, 0x2E218) = 5;
        fn_00064690(0x00567530u); CHK464B("64690");
        /* fallthrough */
    case 4:
        FASE(4, fn_00016FB0(o));
        edx = U32(o, 0x2E1F4);
        if (edx == 3)
            edx = U32(o, 0x2E1F0);
        if (U32(o, 0x2E1DC) != ebx || (uint8_t)fn_00017390(0x004A7560u) != 0)
            U8(o, 0x2E1CC) = 1;
        else
            U8(o, 0x2E1CC) = 0;
        U32(o, 0x2E198) = edx;
        k = 0;
        { extern void boot_log(const char *, ...); static unsigned nst; if (S32(o, 0x2E20C) > 4 && (nst++ % 20) == 0) boot_log("F166B0 pasos=%d 2E198=%X 2E1C0=%X", S32(o, 0x2E20C), U32(o, 0x2E198), U32(o, 0x2E1C0)); }
        if (S32(o, 0x2E20C) > 0) fase_pasos += (unsigned)S32(o, 0x2E20C);
        if (S32(o, 0x2E20C) > 0) {
            for (;;) {
                if (U32(o, 0x2E1E0) != ebx) {
                    U32(o, 0x2E1C0) = k;
                    break;
                }
                FASE(5, cuenta(o));
                if (U8(0x005A3AF9u, 0) == 0)
                    FASE(6, fn_00021B50(o + 0x706C));
                if ((uint8_t)fn_00020DE0(U32(o, 0x28930)))
                    F32(o, 0x2894C) = F32(0x004AE5C0u, 0);
                if ((uint8_t)fn_00020DE0(U32(o, 0x28954)))
                    F32(o, 0x28970) = F32(0x004AE5C0u, 0);
                FASE(7, fn_00116510());
                if (U8(0x004A7544u, 0) == 0)
                    U8(0x00649F4Bu, 0) = 0;
                if (F32(0x003EB118u, 0) >= F32(0x003B1AA0u, 0))
                    F32(0x003EB118u, 0) = F32(0x003EB118u, 0) - F32(0x004AE5BCu, 0) * F32(0x003A3984u, 0);
                if (U32(o, 0x2E1DC) == ebx) {
                    if (U8(0x004A4F50u, 0) != 0)
                    { extern unsigned long long xk_cpu_hilo_us(void); extern unsigned long long fase_cpu8; unsigned long long c0_ = xk_cpu_hilo_us(); FASE(8, fn_00017120(o)); fase_cpu8 += xk_cpu_hilo_us() - c0_; }
                    else
                        goto sig;
                }
                if (U8(0x004A4F50u, 0) != 0) {
                    ecx = U32(0x00567534u, 0);
                    if (ecx != 0)
                    FASE(9, XFNV(vm4_t, U32(U32(ecx, 0), 0))(ecx, 4, U32(0x00567538u, 0), 0, 0));
                }
sig:
                FASE(10, fn_000638D0(0x00557C40u); CHK464B("638D0"));
                if (U32(o, 0x2E214) != 5)
                    break;
                k++;
                if (!((int32_t)k < S32(o, 0x2E20C)))
                    break;
            }
        }
        FASE(11, fn_00017170(o));
        if (U8(o, 0x2E1EE) != 0)
            FASE(12, eax = fn_001B5C80(o + 0x2E198, 2, 8));
        else
            FASE(12, eax = fn_001B5C80(o + 0x2E198, 1, 4));
        U32(o, 0x2E20C) = eax;
        FASE(13, fn_00017260(o));
#ifndef XB_PRUEBA
        { extern void par_sonido_esperar(void); par_sonido_esperar(); }      /* (14-dic) el sonido de 17170 (hilo propio) */
#endif
        break;
    default:
        break;
    }
fin:
#ifndef XB_PRUEBA
    { extern void par_sonido_esperar(void); par_sonido_esperar(); }
#endif
    FASE(14, fn_0003DBF0(0x004D6530u, 0); CHK464B("3DBF0"));
    if (U32(0x00557E30u, 0) != 0 || U8(0x0055611Au, 0) != 0)
        FASE(15, fn_001C6B90(0x00557DE0u, 0, U32(0x00557E10u, 0)));
    FASE(16, fn_0002EC50(0x0045BE90u); CHK464B("2EC50"));
    FASE(17, fn_001D9640(U32(U32(0x004D68E0u, 0), 0x58)));
    U32(0x004D68E0u, 0) = 0;
    U32(0x004D68E4u, 0) = 0;
    U8(0x004D6EF0u, 0) = 0;
    FASE(18, fn_001D97E0(U32(0x004D6898u, 0), 0, 1));
    U8(o, 0x295C6) = 0;
    U8(o, 0x2A216) = 0;
    FASE_FIN();
}
