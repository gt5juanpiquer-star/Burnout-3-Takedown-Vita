#include "platform/vita/efectos_carrera.h"
/* 0x0001A7B0 — elevado automáticamente de 385 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
extern void fn_0001A2F0(void);
extern void fn_0001A6A0(void);
extern void fn_0003DBF0(void);
extern void fn_000538C0(void);
extern void fn_0017A310(void);
extern void fn_001AE640(void);
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
extern void fn_001C76B0(void);
extern void fn_001C86A0(void);
extern void fn_001C8E20(void);
extern void fn_001D9640(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0001A7B0(uint32_t ecx)
{
    XB_COV(1204);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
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
    /* (6-dic, issue #2) el elevador tomó «mov ebp, ecx» (ebp = objeto) por el marco de pila y le dio cientos de argumentos de pila
     * falsos: al copiarlos leía más allá del final de la pila del hilo y el juego caía (página EA Trax). En el x86 no recibe ninguno (ret). */
    esp = lf_base + 544 - 440;
    P_U32(esp, 0) = 0;
L_1A7B0: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...);  static unsigned dn; if (++dn < 4 || (dn & 0x3Fu) == 0) boot_log("DIAGMODO fn_0001A7B0 llamada#%u xb_cnt=%u", dn, xb_cnt); }
    /* 1A7B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A7B1: mov ebp, esp */
    ebp = esp;
    /* 1A7B3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A7B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A7B7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A7B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A7B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A7BA: mov ebp, ecx */
    ebp = ecx;
    /* 1A7BC: mov edi, 0x4d65c0 */
    edi = 0x4D65C0u;
    /* 1A7C1: call 0x1c8e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8E20)(edi);
    /* 1A7C6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A7CE: divss xmm0, dword ptr [0x4d6608] */
    xm0.f[0] = xm0.f[0] / F32(0x004D6608u, 0);
    /* 1A7D6: push 0x4d6700 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6700u;
    /* 1A7DB: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 1A7E0: mov ebx, edi */
    ebx = edi;
    /* 1A7E2: movss dword ptr [0x4d6650], xmm0 */
    U32(0x004D6650u, 0) = xm0.u[0];
    /* 1A7EA: call 0x17a310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t))fn_0017A310)(eax, ebx, P_U32(esp, 0));
    /* 1A7EF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A7F2: mov esi, 0x60edb0 */
    esi = 0x60EDB0u;
    /* 1A7F7: call 0x1ae640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001AE640)(esi);
    /* 1A7FC: mov ecx, dword ptr [ebp + 0x1b8] */
    ecx = U32((ebp + 0x1B8u), 0);
    /* 1A802: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A804: je 0x1a818 */
    if (CC_E(fl)) goto L_1A818;
    /* 1A806: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1A808: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1A80A: call dword ptr [eax + 0xe0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((eax + 0xE0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1A810: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A812: je 0x1a818 */
    if (CC_E(fl)) goto L_1A818;
    /* 1A814: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1A816: jmp 0x1a81a */
    goto L_1A81A;
L_1A818: ;
    /* 1A818: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_1A81A: ;
    /* 1A81A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A81C: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 1A821: call 0x3dbf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0003DBF0)(esi, edi);
    /* 1A826: mov al, byte ptr [0x73be7a] */
    SET_LO8(eax, U8(0x0073BE7Au, 0));
    /* 1A82B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A82D: jne 0x1a8c2 */
    if (CC_NE(fl)) goto L_1A8C2;
    /* 1A833: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1A835: jne 0x1a8c2 */
    if (CC_NE(fl)) goto L_1A8C2;
    /* 1A83B: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 1A840: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A842: jne 0x1a90b */
    if (CC_NE(fl)) goto L_1A90B;
    /* 1A848: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1A84D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A84F: je 0x1a87f */
    if (CC_E(fl)) goto L_1A87F;
    /* 1A851: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 1A856: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A858: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 1A85D: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 1A862: call 0x1a2f0 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_HUD) || U32(0x00567534u, 0) != 0x567560u) eax = ((lfs_uint32_t_u)fn_0001A2F0)(eax);
    /* 1A867: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1A86C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A86E: jbe 0x1a875 */
    if (CC_BE(fl)) goto L_1A875;
    /* 1A870: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1A875: ;
    /* 1A875: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* 1A87A: jmp 0x1a90b */
    goto L_1A90B;
L_1A87F: ;
    /* 1A87F: mov ebx, 0x54fcc0 */
    ebx = 0x54FCC0u;
    /* 1A884: call 0x538c0 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_HUD) || U32(0x00567534u, 0) != 0x567560u) eax = ((lfs_uint32_t_u)fn_000538C0)(ebx);
    /* 1A889: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 1A88E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A890: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 1A895: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 1A89A: call 0x1a2f0 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_HUD) || U32(0x00567534u, 0) != 0x567560u) eax = ((lfs_uint32_t_u)fn_0001A2F0)(eax);
    /* 1A89F: mov al, byte ptr [0x4a4f52] */
    SET_LO8(eax, U8(0x004A4F52u, 0));
    /* 1A8A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A8A6: je 0x1a8ad */
    if (CC_E(fl)) goto L_1A8AD;
    /* 1A8A8: call 0x1a6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0001A6A0)();
L_1A8AD: ;
    /* 1A8AD: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1A8B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A8B4: jbe 0x1a8bb */
    if (CC_BE(fl)) goto L_1A8BB;
    /* 1A8B6: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1A8BB: ;
    /* 1A8BB: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* 1A8C0: jmp 0x1a90b */
    goto L_1A90B;
L_1A8C2: ;
    /* 1A8C2: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 1A8C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A8C9: jne 0x1a90b */
    if (CC_NE(fl)) goto L_1A90B;
    /* 1A8CB: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1A8D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A8D2: jne 0x1a90b */
    if (CC_NE(fl)) goto L_1A90B;
    /* 1A8D4: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 1A8D9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1A8DB: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 1A8E0: mov al, byte ptr [0x4a4f52] */
    SET_LO8(eax, U8(0x004A4F52u, 0));
    /* 1A8E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1A8E7: je 0x1a8ee */
    if (CC_E(fl)) goto L_1A8EE;
    /* 1A8E9: call 0x1a6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0001A6A0)();
L_1A8EE: ;
    /* 1A8EE: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1A8F3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A8F5: jbe 0x1a8fc */
    if (CC_BE(fl)) goto L_1A8FC;
    /* 1A8F7: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1A8FC: ;
    /* 1A8FC: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* 1A901: mov ebx, 0x54fcc0 */
    ebx = 0x54FCC0u;
    /* 1A906: call 0x538c0 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_HUD) || U32(0x00567534u, 0) != 0x567560u) eax = ((lfs_uint32_t_u)fn_000538C0)(ebx);
L_1A90B: ;
    /* 1A90B: mov ecx, dword ptr [0x4d68e0] */
    ecx = U32(0x004D68E0u, 0);
    /* 1A911: mov edx, dword ptr [ecx + 0x58] */
    edx = U32((ecx + 0x58u), 0);
    /* 1A914: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A915: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9640)(P_U32(esp, 0));
    /* 1A91A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A91D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A91F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1A920: mov dword ptr [0x4d68e0], eax */
    U32(0x004D68E0u, 0) = (uint32_t)(eax);
    /* 1A925: mov dword ptr [0x4d68e4], eax */
    U32(0x004D68E4u, 0) = (uint32_t)(eax);
    /* 1A92A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1A92B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A92C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1A92D: mov esp, ebp */
    esp = ebp;
    /* 1A92F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A930: ret  */
    goto Lret;
Lret:
    xk_cr(1, "0001A7B0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
