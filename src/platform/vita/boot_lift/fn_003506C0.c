extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x003506C0 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
extern void fn_00351830(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
void fn_003506C0_nat(void);
static uint32_t fn_003506C0_cuerpo(void);
uint32_t fn_003506C0(void)      /* (12-dic) envoltorio: al salir del End, el bloque inmediato escrito a mano pasa al renderizador propio */
{
    extern void nat_im_end(void);
    uint32_t r_ = fn_003506C0_cuerpo();
    nat_im_end();
    return r_;
}
static uint32_t fn_003506C0_cuerpo(void)
{
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(3, nat_vs_hash(), 1, 0x003506C0U); }      /* (18-nov) censo: quién escribe dibujos a mano (paso = esta función) */
    if (__builtin_expect(xk_diagp, 0)) { extern void nat_censo(uint32_t, uint32_t); nat_censo(2, 0); }      /* CENSO de dibujo (diag.on) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x003506C0U), 0)) { fn_003506C0_nat(); return 0; }
    XB_COV(8484);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_3506C0: ;
    /* 3506C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3506C1: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3506C7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3506C9: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3506CC: jb 0x3506dc */
    if (CC_B(fl)) goto L_3506DC;
    /* 3506CE: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3506D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3506D4: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3506D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3506D7: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3506DC: ;
    /* 3506DC: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 3506E2: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 3506E9: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3506EC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3506EE: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3506F1: mov ecx, eax */
    ecx = eax;
    /* 3506F3: and ecx, 0xffffe7ff */
    ecx = lf_logic(&fl, ecx & 0xFFFFE7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3506F9: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 3506FC: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 3506FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350700: je 0x350709 */
    if (CC_E(fl)) goto L_350709;
    /* 350702: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 350704: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
L_350709: ;
    /* 350709: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
