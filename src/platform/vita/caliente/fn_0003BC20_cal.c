extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0003BC20 — elevado automáticamente de 1433 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
extern void fn_0002DEF0(void);
extern void fn_001D7400(void);
extern void fn_00351830(void);
extern void fn_00351C80(void);
extern void fn_00359350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_0003BC20_elev(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    { extern uint32_t nat_vs_hash(void); extern void nat_censo_emu(int, uint32_t, uint32_t, uint32_t); static int ce_ = -1; if (ce_ < 0) { ce_ = xk_bandera("ux0:data/burnout3/censo_emu.on"); } if (ce_ && U32(0x567534u, 0) == 0x567560u) nat_censo_emu(3, nat_vs_hash(), 1, 0x0003BC20U); }      /* (18-nov) censo: quién escribe dibujos a mano (paso = esta función) */
    XB_COV(1529);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3BC20: ;
    /* 3BC20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BC21: mov ebp, esp */
    ebp = esp;
    /* 3BC23: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BC26: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BC29: mov al, byte ptr [0x754f40] */
    SET_LO8(eax, U8(0x00754F40u, 0));
    /* 3BC2E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BC2F: mov ebx, 1 */
    ebx = 0x1u;
    /* 3BC34: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 3BC36: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BC37: jne 0x3bc3f */
    if (CC_NE(fl)) goto L_3BC3F;
    /* 3BC39: or dword ptr [0x754f40], ebx */
    U32(0x00754F40u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00754F40u, 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
L_3BC3F: ;
    /* 3BC3F: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3BC47: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* 3BC4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BC4E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 3BC54: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 3BC59: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 3BC5E: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 3BC61: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BC62: je 0x3bd50 */
    if (CC_E(fl)) goto L_3BD50;
    /* 3BC68: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BC69: je 0x3bcf8 */
    if (CC_E(fl)) goto L_3BCF8;
    /* 3BC6F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BC70: jne 0x3bdd5 */
    if (CC_NE(fl)) goto L_3BDD5;
    /* 3BC76: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 3BC7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3BC7D: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3BC82: jne 0x3bc9b */
    if (CC_NE(fl)) goto L_3BC9B;
    /* 3BC84: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 3BC8F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BC90: mov dword ptr [0x75e038], ebx */
    U32(0x0075E038u, 0) = (uint32_t)(ebx);
    /* 3BC96: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BC9B: ;
    /* 3BC9B: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 3BCA1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BCA3: mov dword ptr [0x75d958], ebx */
    U32(0x0075D958u, 0) = (uint32_t)(ebx);
    /* 3BCA9: jne 0x3bcc2 */
    if (CC_NE(fl)) goto L_3BCC2;
    /* 3BCAB: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 3BCB6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BCB7: mov dword ptr [0x75e03c], ebx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ebx);
    /* 3BCBD: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BCC2: ;
    /* 3BCC2: mov ecx, dword ptr [0x75e068] */
    ecx = U32(0x0075E068u, 0);
    /* 3BCC8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BCCA: mov dword ptr [0x75d95c], ebx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ebx);
    /* 3BCD0: jne 0x3bce9 */
    if (CC_NE(fl)) goto L_3BCE9;
    /* 3BCD2: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 3BCDD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BCDE: mov dword ptr [0x75e068], ebx */
    U32(0x0075E068u, 0) = (uint32_t)(ebx);
    /* 3BCE4: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BCE9: ;
    /* 3BCE9: mov dword ptr [0x75d988], 0x800b */
    U32(0x0075D988u, 0) = (uint32_t)(0x800Bu);
    /* 3BCF3: jmp 0x3bdd5 */
    goto L_3BDD5;
L_3BCF8: ;
    /* 3BCF8: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 3BCFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3BCFF: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3BD04: jne 0x3bd1d */
    if (CC_NE(fl)) goto L_3BD1D;
    /* 3BD06: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 3BD11: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BD12: mov dword ptr [0x75e038], ebx */
    U32(0x0075E038u, 0) = (uint32_t)(ebx);
    /* 3BD18: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BD1D: ;
    /* 3BD1D: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 3BD23: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BD25: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 3BD2F: jne 0x3bd48 */
    if (CC_NE(fl)) goto L_3BD48;
    /* 3BD31: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 3BD3C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BD3D: mov dword ptr [0x75e03c], ebx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ebx);
    /* 3BD43: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BD48: ;
    /* 3BD48: mov dword ptr [0x75d95c], ebx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ebx);
    /* 3BD4E: jmp 0x3bdaa */
    goto L_3BDAA;
L_3BD50: ;
    /* 3BD50: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 3BD55: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3BD57: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3BD5C: jne 0x3bd75 */
    if (CC_NE(fl)) goto L_3BD75;
    /* 3BD5E: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 3BD69: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BD6A: mov dword ptr [0x75e038], ebx */
    U32(0x0075E038u, 0) = (uint32_t)(ebx);
    /* 3BD70: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BD75: ;
    /* 3BD75: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 3BD7B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BD7D: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 3BD87: jne 0x3bda0 */
    if (CC_NE(fl)) goto L_3BDA0;
    /* 3BD89: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 3BD94: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BD95: mov dword ptr [0x75e03c], ebx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ebx);
    /* 3BD9B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BDA0: ;
    /* 3BDA0: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
L_3BDAA: ;
    /* 3BDAA: mov ecx, dword ptr [0x75e068] */
    ecx = U32(0x0075E068u, 0);
    /* 3BDB0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BDB2: jne 0x3bdcb */
    if (CC_NE(fl)) goto L_3BDCB;
    /* 3BDB4: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 3BDBF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BDC0: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
    /* 3BDC5: mov dword ptr [0x75e068], ebx */
    U32(0x0075E068u, 0) = (uint32_t)(ebx);
L_3BDCB: ;
    /* 3BDCB: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
L_3BDD5: ;
    /* 3BDD5: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 3BDDA: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3BDDD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3BDDF: jle 0x3c1b6 */
    if (CC_LE(fl)) goto L_3C1B6;
    /* 3BDE5: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 3BDE9: lea esp, [esp] */
    esp = (esp);
L_3BDF0: ;
    /* 3BDF0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3BDF3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3BDF5: movsx ebx, byte ptr [eax + 0x10] */
    ebx = SX8(U8((eax + 0x10u), 0));
    /* 3BDF9: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BDFC: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3BE00: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 3BE04: jl 0x3c19e */
    if (CC_L(fl)) goto L_3C19E;
    /* 3BE0A: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3BE10: call 0x359350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00359350)();
    { extern void nat_tira_ini(void); nat_tira_ini(); }      /* (18-nov) marcas de derrape con el renderizador propio: desvía el cursor de órdenes */
    /* 3BE15: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3BE17: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3BE1A: jb 0x3be2a */
    if (CC_B(fl)) goto L_3BE2A;
    /* 3BE1C: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3BE21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BE22: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BE24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BE25: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3BE2A: ;
    /* 3BE2A: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 3BE30: mov dword ptr [eax + 4], 6 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x6u);
    /* 3BE37: or dword ptr [esi + 8], 0x800 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) | 0x800u, 0xFFFFFFFFu, 0x80000000u));
    /* 3BE3E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BE40: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BE43: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BE45: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3BE47: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 3BE4B: jle 0x3c157 */
    if (CC_LE(fl)) goto L_3C157;
    /* 3BE51: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3BE55: jmp 0x3be60 */
    goto L_3BE60;
L_3BE57: ;
    /* 3BE57: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 3BE5B: jmp 0x3be60 */
    goto L_3BE60;
L_3BE60: ;
    /* 3BE60: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 3BE64: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 3BE67: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3BE6D: subss xmm0, dword ptr [eax + ecx + 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((eax + ecx + 0x1Cu), 0);
    /* 3BE73: divss xmm0, dword ptr [edi + 0x4c] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0x4Cu), 0);
    /* 3BE78: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3BE80: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 3BE83: movaps xmm1, xmmword ptr [eax + ecx + 0x10] */
    lf_load_ps(&xm1, (eax + ecx + 0x10u));
    /* 3BE88: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 3BE8B: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 3BE8D: mov dword ptr [esp + 0x50], esi */
    P_U32((esp + 0x50u), 0) = (uint32_t)(esi);
    /* 3BE91: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 3BE94: mov dword ptr [esp + 0x54], esi */
    P_U32((esp + 0x54u), 0) = (uint32_t)(esi);
    /* 3BE98: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 3BE9B: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 3BE9E: mov dword ptr [esp + 0x58], esi */
    P_U32((esp + 0x58u), 0) = (uint32_t)(esi);
    /* 3BEA2: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 3BEA6: jbe 0x3beab */
    if (CC_BE(fl)) goto L_3BEAB;
    /* 3BEA8: movaps xmm0, xmm2 */
    xm0 = xm2;
L_3BEAB: ;
    /* 3BEAB: movss xmm2, dword ptr [edi + 0x3c] */
    xm2.u[0] = U32((edi + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3BEB0: subss xmm2, dword ptr [edi + 0x2c] */
    xm2.f[0] = xm2.f[0] - F32((edi + 0x2Cu), 0);
    /* 3BEB5: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 3BEB9: addss xmm2, dword ptr [edi + 0x2c] */
    xm2.f[0] = xm2.f[0] + F32((edi + 0x2Cu), 0);
    /* 3BEBE: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 3BEC4: cvttss2si eax, dword ptr [esp + 0x1c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x1Cu), 0));
    /* 3BECA: movss xmm2, dword ptr [edi + 0x40] */
    xm2.u[0] = U32((edi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3BECF: subss xmm2, dword ptr [edi + 0x30] */
    xm2.f[0] = xm2.f[0] - F32((edi + 0x30u), 0);
    /* 3BED4: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 3BED8: addss xmm2, dword ptr [edi + 0x30] */
    xm2.f[0] = xm2.f[0] + F32((edi + 0x30u), 0);
    /* 3BEDD: mov ecx, eax */
    ecx = eax;
    /* 3BEDF: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 3BEE5: cvttss2si eax, dword ptr [esp + 0x20] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x20u), 0));
    /* 3BEEB: movss xmm2, dword ptr [edi + 0x44] */
    xm2.u[0] = U32((edi + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3BEF0: subss xmm2, dword ptr [edi + 0x34] */
    xm2.f[0] = xm2.f[0] - F32((edi + 0x34u), 0);
    /* 3BEF5: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 3BEF9: addss xmm2, dword ptr [edi + 0x34] */
    xm2.f[0] = xm2.f[0] + F32((edi + 0x34u), 0);
    /* 3BEFE: mov edx, eax */
    edx = eax;
    /* 3BF00: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 3BF06: cvttss2si eax, dword ptr [esp + 0x24] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x24u), 0));
    /* 3BF0C: movss xmm2, dword ptr [edi + 0x48] */
    xm2.u[0] = U32((edi + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3BF11: subss xmm2, dword ptr [edi + 0x38] */
    xm2.f[0] = xm2.f[0] - F32((edi + 0x38u), 0);
    /* 3BF16: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 3BF1A: addss xmm2, dword ptr [edi + 0x38] */
    xm2.f[0] = xm2.f[0] + F32((edi + 0x38u), 0);
    /* 3BF1F: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 3BF23: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 3BF29: cvttss2si eax, dword ptr [esp + 0x28] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x28u), 0));
    /* 3BF2F: movss xmm2, dword ptr [edi + 0x28] */
    xm2.u[0] = U32((edi + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3BF34: subss xmm2, dword ptr [edi + 0x24] */
    xm2.f[0] = xm2.f[0] - F32((edi + 0x24u), 0);
    /* 3BF39: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BF3B: mov bh, al */
    SET_HI8(ebx, LO8(eax));
    /* 3BF3D: movzx eax, byte ptr [esp + 0x2c] */
    eax = P_U8((esp + 0x2Cu), 0);
    /* 3BF42: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 3BF46: addss xmm2, dword ptr [edi + 0x24] */
    xm2.f[0] = xm2.f[0] + F32((edi + 0x24u), 0);
    /* 3BF4B: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
    /* 3BF53: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 3BF56: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 3BF58: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 3BF5C: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 3BF62: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3BF66: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 3BF6A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 3BF6D: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 3BF72: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 3BF75: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps((esp + 0x60u), &xm1);
    /* 3BF7A: shl ebx, 8 */
    ebx = lf_shl(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BF7D: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3BF7F: shl ebx, 8 */
    ebx = lf_shl(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BF82: or ebx, ecx */
    ebx = lf_logic(&fl, ebx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BF84: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 3BF8A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3BF8C: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3BF8F: mov esi, ebx */
    esi = ebx;
    /* 3BF91: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 3BF95: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 3BF9A: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 3BF9E: jb 0x3bfae */
    if (CC_B(fl)) goto L_3BFAE;
    /* 3BFA0: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3BFA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BFA6: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BFA9: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3BFAE: ;
    /* 3BFAE: movzx ebx, byte ptr [esp + 0x2e] */
    ebx = P_U8((esp + 0x2Eu), 0);
    /* 3BFB3: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 3BFB7: mov ecx, esi */
    ecx = esi;
    /* 3BFB9: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFBF: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFC2: or ebx, ecx */
    ebx = lf_logic(&fl, ebx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFC4: and esi, 0xff00ff00 */
    esi = lf_logic(&fl, esi & 0xFF00FF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFCA: mov dword ptr [eax], 0x4194c */
    U32((eax), 0) = (uint32_t)(0x4194Cu);
    /* 3BFD0: or ebx, esi */
    ebx = lf_logic(&fl, ebx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFD2: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3BFD8: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 3BFDB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFDE: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 3BFE0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3BFE2: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3BFE5: jb 0x3bff5 */
    if (CC_B(fl)) goto L_3BFF5;
    /* 3BFE7: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3BFEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BFED: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BFEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BFF0: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3BFF5: ;
    /* 3BFF5: cvtsi2ss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x8u), 0);
    /* 3BFFB: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3C000: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3C006: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 3C00C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3C00F: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3C014: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3C017: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3C019: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3C01F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3C021: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3C024: jb 0x3c034 */
    if (CC_B(fl)) goto L_3C034;
    /* 3C026: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3C02B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C02C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C02E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C02F: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3C034: ;
    /* 3C034: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C03A: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3C03F: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C045: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3C04A: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C050: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 3C055: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C05D: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 3C062: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 3C067: addps xmm0, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x60u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 3C06C: mov dword ptr [eax], 0x101a00 */
    U32((eax), 0) = (uint32_t)(0x101A00u);
    /* 3C072: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C075: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3C077: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3C07D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3C07F: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3C082: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 3C087: jb 0x3c097 */
    if (CC_B(fl)) goto L_3C097;
    /* 3C089: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3C08E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C08F: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C091: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C092: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3C097: ;
    /* 3C097: mov dword ptr [eax], 0x4194c */
    U32((eax), 0) = (uint32_t)(0x4194Cu);
    /* 3C09D: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 3C0A0: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C0A3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3C0A5: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3C0AB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3C0AD: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3C0B0: jb 0x3c0c0 */
    if (CC_B(fl)) goto L_3C0C0;
    /* 3C0B2: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3C0B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C0B8: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C0BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C0BB: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3C0C0: ;
    /* 3C0C0: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C0C6: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3C0CB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C0D3: mov dword ptr [eax], 0x818c8 */
    U32((eax), 0) = (uint32_t)(0x818C8u);
    /* 3C0D9: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3C0DE: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3C0E1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3C0E3: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3C0E9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3C0EB: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3C0EE: jb 0x3c0fe */
    if (CC_B(fl)) goto L_3C0FE;
    /* 3C0F0: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3C0F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C0F6: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C0F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C0F9: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3C0FE: ;
    /* 3C0FE: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C104: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 3C108: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 3C10C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 3C111: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C117: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 3C11C: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C122: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 3C127: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C12F: mov dword ptr [eax], 0x101a00 */
    U32((eax), 0) = (uint32_t)(0x101A00u);
    /* 3C135: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 3C13A: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C13D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3C13F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 3C143: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C144: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C147: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C149: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 3C14D: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 3C151: jl 0x3be57 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3BE57; }
L_3C157: ;
    /* 3C157: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3C15D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3C15F: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3C162: jb 0x3c172 */
    if (CC_B(fl)) goto L_3C172;
    /* 3C164: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3C169: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C16A: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C16C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C16D: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3C172: ;
    /* 3C172: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 3C178: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 3C17F: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C182: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    { extern void nat_tira_fin(void); nat_tira_fin(); }      /* (18-nov) fin de la tira: cursor restaurado y dibujo propio */
    /* 3C184: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3C187: mov ecx, eax */
    ecx = eax;
    /* 3C189: and ecx, 0xffffe7ff */
    ecx = lf_logic(&fl, ecx & 0xFFFFE7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3C18F: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 3C192: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 3C195: je 0x3c19e */
    if (CC_E(fl)) goto L_3C19E;
    /* 3C197: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3C199: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
L_3C19E: ;
    /* 3C19E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3C1A1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3C1A5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C1A8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C1A9: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 3C1AC: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 3C1B0: jne 0x3bdf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3BDF0; }
L_3C1B6: ;
    { extern void nat_tira_vaciar(void); nat_tira_vaciar(); }      /* (18-nov) todas las tiras de esta llamada en un solo dibujo propio */
    /* 3C1B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3C1B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3C1B8: mov esp, ebp */
    esp = ebp;
    /* 3C1BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3C1BB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (19-nov) selector COMPARADOR con efectos: con comparar_nat.on (o B3_CMPNAT en el Mac) guarda los globales que toca (caché de
 * estados, lista de sucios, banderas y cursor del búfer de órdenes), ejecuta la elevada, guarda lo escrito en el búfer y los
 * globales resultantes, restaura y ejecuta la nativa encima, y compara palabra a palabra. Si cruza el final del anillo, no compara.
 * Sin el fichero, la nativa. elev_caliente.txt con 0003BC20 fuerza la elevada. */
int xk_elev_cal(uint32_t);
uint32_t fn_0003BC20_nat(uint32_t edi, uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/kernel/processmgr.h>
static int cmp_on_(void) { static int v; static unsigned long long t; unsigned long long a = sceKernelGetProcessTimeWide(); if (a - t > 2000000ull) { t = a; v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
#define CMP_NG_ 9
#define CMP_NL_ 128
#define CMP_PB_ 16384
static const uint32_t cmp_g_[CMP_NG_] = { 0x754F40u, 0x75DF30u, 0x75DF20u, 0x75E038u, 0x75E03Cu, 0x75E068u, 0x75D958u, 0x75D95Cu, 0x75D988u };
static void cmp_foto_(uint32_t *g, uint32_t *l) { int i; for (i = 0; i < CMP_NG_; i++) g[i] = U32(cmp_g_[i], 0); for (i = 0; i < CMP_NL_; i++) l[i] = U32(0x75E1E0u + 4u * i, 0); }
uint32_t fn_0003BC20(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    static unsigned n_, d_, s_, tiras_; static uint32_t pb_[CMP_PB_];
    uint32_t g0[CMP_NG_], l0[CMP_NL_], g1[CMP_NG_], l1[CMP_NL_], g2[CMP_NG_], l2[CMP_NL_], dev, c0, f0, c1, f1, c2, f2, re, rn, w, i, mal = 0;
    if (xk_elev_cal(0x0003BC20U)) return fn_0003BC20_elev(edi, a_s0, a_s1);
    if (!cmp_on_()) return fn_0003BC20_nat(edi, a_s0, a_s1);
    dev = U32(0x0035FEE8u, 0); c0 = U32(dev, 0); f0 = U32(dev, 8); cmp_foto_(g0, l0);
    re = fn_0003BC20_elev(edi, a_s0, a_s1);
    c1 = U32(dev, 0); f1 = U32(dev, 8); cmp_foto_(g1, l1);
    if (U32(0x0035FEE8u, 0) != dev || c1 < c0 || (c1 - c0) / 4u > CMP_PB_) { s_++; return re; }
    w = (c1 - c0) / 4u;
    for (i = 0; i < w; i++) pb_[i] = U32(c0 + 4u * i, 0);
    for (i = 0; i < CMP_NG_; i++) U32(cmp_g_[i], 0) = g0[i];
    for (i = 0; i < CMP_NL_; i++) U32(0x75E1E0u + 4u * i, 0) = l0[i];
    U32(dev, 0) = c0; U32(dev, 8) = f0;
    rn = fn_0003BC20_nat(edi, a_s0, a_s1);
    c2 = U32(dev, 0); f2 = U32(dev, 8); cmp_foto_(g2, l2);
    n_++;
    /* las llamadas internas (359350 programa, 1D7400 estados sucios, 351830) solo escriben si el estado cambia: en la segunda
     * pasada ya está puesto. Se comparan solo los bloques que escribe la propia función: Begin(tira) 0x417FC,6 … End 0x417FC,0 */
    if (c2 < c0 || f2 != f1 || rn != re) mal = 1;
    else { uint32_t w2 = (c2 - c0) / 4u, ie = 0, in = 0, ne = 0, nn = 0;
        for (;;) {
            while (ie + 1u < w && !(pb_[ie] == 0x417FCu && pb_[ie + 1u] == 6u)) ie++;
            while (in + 1u < w2 && !(U32(c0 + 4u * in, 0) == 0x417FCu && U32(c0 + 4u * in + 4u, 0) == 6u)) in++;
            if (ie + 1u >= w || in + 1u >= w2) { if ((ie + 1u >= w) != (in + 1u >= w2)) mal = 5; break; }
            for (;;) {      /* dentro de la tira, palabra a palabra hasta End */
                uint32_t ve = pb_[ie], vn = U32(c0 + 4u * in, 0);
                if (ve != vn) { mal = 2; if (d_ < 20) boot_log("CMPNAT 3BC20 tira %u pb[%u] elev=%08X nat[%u]=%08X", ne, ie, ve, in, vn); break; }
                if (ie > 0 && pb_[ie - 1u] == 0x417FCu && ve == 0u && ie + 0u < w) { ie++; in++; break; }
                ie++; in++;
                if (ie >= w || in >= w2) { mal = 6; break; }
            }
            if (mal) break;
            ne++; nn++;
        }
        tiras_ += ne; }
    for (i = 0; !mal && i < CMP_NG_; i++) if (g2[i] != g1[i]) mal = 3;
    for (i = 0; !mal && i < CMP_NL_; i++) if (l2[i] != l1[i]) mal = 4;
    if (mal && d_++ < 20) boot_log("CMPNAT 3BC20 DIFERENTE (%u) edi=%X s0=%X s1=%u palabras=%u c %X/%X f %X/%X r %X/%X", mal, edi, a_s0, a_s1, w, c1, c2, f1, f2, re, rn);
    if ((n_ & 0xFFu) == 0) boot_log("CMPNAT 3BC20 llamadas=%u diferencias=%u sin_comparar=%u tiras=%u", n_, d_, s_, tiras_);
    return re;
}
