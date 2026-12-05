/* 0x0022A6B0 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002298B0(void);
extern void fn_002310A8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0022A6B0(void)
{
    XB_COV(6119);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_22A6B0: ;
    /* 22A6B0: mov eax, dword ptr [0x41d648] */
    eax = U32(0x0041D648u, 0);
    /* 22A6B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22A6B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A6B7: mov dword ptr [0x41d648], eax */
    U32(0x0041D648u, 0) = (uint32_t)(eax);
    /* 22A6BC: jns 0x22a6c8 */
    if (CC_NS(fl)) goto L_22A6C8;
    /* 22A6BE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A6C0: mov dword ptr [0x41d648], esi */
    U32(0x0041D648u, 0) = (uint32_t)(esi);
    /* 22A6C6: jmp 0x22a6d7 */
    goto L_22A6D7;
L_22A6C8: ;
    /* 22A6C8: mov eax, dword ptr [0x41d648] */
    eax = U32(0x0041D648u, 0);
    /* 22A6CD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A6CF: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A6D1: jne 0x22a77b */
    if (CC_NE(fl)) goto L_22A77B;
L_22A6D7: ;
    /* 22A6D7: mov eax, dword ptr [0x41d624] */
    eax = U32(0x0041D624u, 0);
    /* 22A6DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A6DD: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A6E2: mov ecx, dword ptr [0x41d628] */
    ecx = U32(0x0041D628u, 0);
    /* 22A6E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A6E9: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A6EE: mov edx, dword ptr [0x41d62c] */
    edx = U32(0x0041D62Cu, 0);
    /* 22A6F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A6F5: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A6FA: mov eax, dword ptr [0x41d630] */
    eax = U32(0x0041D630u, 0);
    /* 22A6FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A700: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A705: mov ecx, dword ptr [0x41d634] */
    ecx = U32(0x0041D634u, 0);
    /* 22A70B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A70C: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A711: mov edx, dword ptr [0x41d638] */
    edx = U32(0x0041D638u, 0);
    /* 22A717: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A718: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A71D: mov eax, dword ptr [0x41d63c] */
    eax = U32(0x0041D63Cu, 0);
    /* 22A722: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A723: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A728: mov ecx, dword ptr [0x41d640] */
    ecx = U32(0x0041D640u, 0);
    /* 22A72E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A72F: call 0x2310a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002310A8)(P_U32(esp, 0));
    esp += 4;
    /* 22A734: mov edx, dword ptr [0x41d644] */
    edx = U32(0x0041D644u, 0);
    /* 22A73A: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 22A73C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A73D: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22A742: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A745: mov dword ptr [0x41d624], esi */
    U32(0x0041D624u, 0) = (uint32_t)(esi);
    /* 22A74B: mov dword ptr [0x41d628], esi */
    U32(0x0041D628u, 0) = (uint32_t)(esi);
    /* 22A751: mov dword ptr [0x41d62c], esi */
    U32(0x0041D62Cu, 0) = (uint32_t)(esi);
    /* 22A757: mov dword ptr [0x41d630], esi */
    U32(0x0041D630u, 0) = (uint32_t)(esi);
    /* 22A75D: mov dword ptr [0x41d634], esi */
    U32(0x0041D634u, 0) = (uint32_t)(esi);
    /* 22A763: mov dword ptr [0x41d638], esi */
    U32(0x0041D638u, 0) = (uint32_t)(esi);
    /* 22A769: mov dword ptr [0x41d63c], esi */
    U32(0x0041D63Cu, 0) = (uint32_t)(esi);
    /* 22A76F: mov dword ptr [0x41d640], esi */
    U32(0x0041D640u, 0) = (uint32_t)(esi);
    /* 22A775: mov dword ptr [0x41d644], esi */
    U32(0x0041D644u, 0) = (uint32_t)(esi);
L_22A77B: ;
    /* 22A77B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A77C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
