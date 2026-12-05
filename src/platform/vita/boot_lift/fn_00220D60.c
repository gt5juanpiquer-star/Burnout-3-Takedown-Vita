/* 0x00220D60 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C970(void);
extern void fn_0021CA00(void);
extern void fn_0021CAC0(void);
extern void fn_003396E4(void);
extern void fn_003396EF(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00220D60(uint32_t a_s0)
{
    XB_COV(5932);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_220D60: ;
    /* 220D60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220D61: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220D63: call 0x21c970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C970)(P_U32(esp, 0));
    /* 220D68: mov ecx, dword ptr [0x41d3a4] */
    ecx = U32(0x0041D3A4u, 0);
    /* 220D6E: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 220D72: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 220D75: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 220D77: mov eax, 0x41d3a4 */
    eax = 0x41D3A4u;
    /* 220D7C: je 0x220d93 */
    if (CC_E(fl)) goto L_220D93;
    /* 220D7E: mov edi, edi */
    edi = edi;
L_220D80: ;
    /* 220D80: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 220D82: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 220D84: je 0x220d8f */
    if (CC_E(fl)) goto L_220D8F;
    /* 220D86: mov eax, ecx */
    eax = ecx;
    /* 220D88: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 220D8B: jne 0x220d80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_220D80; }
    /* 220D8D: jmp 0x220d93 */
    goto L_220D93;
L_220D8F: ;
    /* 220D8F: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 220D91: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_220D93: ;
    /* 220D93: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220D95: call 0x21ca00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0021CA00)(P_U32(esp, 0));
    /* 220D9A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 220D9D: call 0x21cac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0021CAC0)();
    /* 220DA2: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 220DA5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 220DA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220DA8: call 0x3396ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003396EF)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 220DAD: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 220DB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220DB1: call 0x3396e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396E4)(P_U32(esp, 0));
    /* 220DB6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220DB8: mov dword ptr [esi + 0x18], 0xffffffff */
    U32((esi + 0x18u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 220DBF: mov byte ptr [esi + 0x14], 0 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x0u);
    /* 220DC3: call 0x21c970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C970)(P_U32(esp, 0));
    /* 220DC8: mov ecx, dword ptr [0x41d3a8] */
    ecx = U32(0x0041D3A8u, 0);
    /* 220DCE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 220DD0: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 220DD3: mov dword ptr [0x41d3a8], esi */
    U32(0x0041D3A8u, 0) = (uint32_t)(esi);
    /* 220DD9: call 0x21ca00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0021CA00)(P_U32(esp, 0));
    /* 220DDE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220DE1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220DE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220DE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
