// @difftest ret=u32 calls=fn_002442B9:s0,s1|fn_00015B20:s0:pop|fn_00015FD0:s0:pop:u8|fn_0002F750:fs0:pop|fn_001D97E0:s0,s1,s2|fn_000166B0:s0:pop|fn_001926C0::|fn_0017A660::|fn_000202B0::|fn_000FCDF0:edi|fn_00135840:eax:u8|fn_00016DC0:edi globales=D_004D5738:idxp3,D_004D6898:u32 cases=300 min=100 finitos=1
/* 0x00156740 — main del juego: reserva dos bloques (fn_002442B9 con 0x20000/0x30000 y 0x1000000/0x3000000),
 * fija los tamaños D_00360DA0 = 0x200000 y D_00360D9C = 0x80000, inicializa el estado 0x4A7560 (fn_00015B20) y
 * repite fn_0002F750(−1.0) y fn_001D97E0(D_004D6898, 0, 1) hasta que fn_00015FD0 lo da por cargado; luego
 * llama a fn_000166B0 mientras D_004D5738 sea 0, a fn_001926C0, fn_0017A660, fn_000202B0, fn_000FCDF0
 * (0x572D30) y fn_00135840 (0x40B6E0), fija D_003FA0A4 = D_004D5778 = D_004D5774 = 2 y D_004D575C = D_004D5760 = 0,
 * y cierra el estado con fn_00016DC0 (0x4A7560). Devuelve 0. Convención: sin argumentos. */
/* NOMBRE: B3Main [shipa-2:community] — `FUN_00156400` -> `FUN_000165F0` -> `FUN_00017060` -> `FUN_001AA720` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00156740(void)
{
    XB_COV(677);
    XB_SIN_ENT("fn_00156740"); /* SINENT */
    { extern void boot_log(const char *, ...); static unsigned nmain; boot_log("MAIN: fn_00156740 (main del juego) entrada #%u", ++nmain);
#if defined(XB_EN_VITA) && !defined(XB_HOST)
      { char ab[400]; extern void xk_anillo_txt2(char *, int, int, int); xk_anillo_txt2(ab, 400, 0, 40); boot_log("MAIN cadena: %s", ab); }
#endif
    }
    fn_002442B9(0x00020000u, 0x00030000u);
    fn_002442B9(0x01000000u, 0x03000000u);
    U32(0x00360DA0u, 0) = 0x00200000u;
    U32(0x00360D9Cu, 0) = 0x00080000u;
    fn_00015B20(0x004A7560u);
    if (!(uint8_t)fn_00015FD0(0x004A7560u)) {
        do {
            fn_0002F750(-1.0f);
            U8(0x004D6EF0u, 0) = 0;
            fn_001D97E0(U32(0x004D6898u, 0), 0, 1);
        } while (!(uint8_t)fn_00015FD0(0x004A7560u));
    }
    while (U8(0x004D5738u, 0) == 0)
        fn_000166B0(0x004A7560u);
    fn_001926C0();
    fn_0017A660();
    fn_000202B0();
    fn_000FCDF0(0x00572D30u);
    fn_00135840(0x0040B6E0u);
    U32(0x003FA0A4u, 0) = 2;
    U32(0x004D575Cu, 0) = 0;
    U32(0x004D5760u, 0) = 0;
    U32(0x004D5778u, 0) = 2;
    U32(0x004D5774u, 0) = 2;
    fn_00016DC0(0x004A7560u);
    return 0;
}
