/* 0x000C2200 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C19D0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C2200(uint32_t ecx)
{
    XB_COV(2569);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_C2200: ;
    /* C2200: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2201: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C2202: mov esi, ecx */
    esi = ecx;
    /* C2204: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* C2208: mov eax, dword ptr [esi + 0x860] */
    eax = U32((esi + 0x860u), 0);
    /* C220E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C2210: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C2211: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C2216: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* C2219: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C221E: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* C2222: mov eax, dword ptr [esi + 0x864] */
    eax = U32((esi + 0x864u), 0);
    /* C2228: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C222D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C2232: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* C2236: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C223C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C223F: mov dword ptr [eax + ecx + 0x1c], ebx */
    U32((eax + ecx + 0x1Cu), 0) = (uint32_t)(ebx);
    /* C2243: mov eax, dword ptr [esi + 0x868] */
    eax = U32((esi + 0x868u), 0);
    /* C2249: mov dword ptr [esi + 0x860], ebx */
    U32((esi + 0x860u), 0) = (uint32_t)(ebx);
    /* C224F: mov dword ptr [esi + 0x864], ebx */
    U32((esi + 0x864u), 0) = (uint32_t)(ebx);
    /* C2255: call 0x1c19d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C19D0)(eax);
    /* C225A: mov dword ptr [esi + 0x868], ebx */
    U32((esi + 0x868u), 0) = (uint32_t)(ebx);
    /* C2260: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C2261: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C2262: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
