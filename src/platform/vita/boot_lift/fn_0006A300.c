/* 0x0006A300 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00073EE0(void);
extern void fn_0008CC10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006A300(uint32_t eax)
{
    XB_COV(1797);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_6A300: ;
    /* 6A300: mov byte ptr [eax + 0x18], 1 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x1u);
    /* 6A304: mov eax, dword ptr [0x463eb8] */
    eax = U32(0x00463EB8u, 0);
    /* 6A309: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A30C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A30D: jne 0x6a323 */
    if (CC_NE(fl)) goto L_6A323;
    /* 6A30F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6A311: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6A313: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 6A315: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6A317: mov ecx, 0x55ca54 */
    ecx = 0x55CA54u;
    /* 6A31C: call 0x73ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00073EE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 6A321: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A322: ret  */
    goto Lret;
L_6A323: ;
    /* 6A323: mov esi, 0x55ba90 */
    esi = 0x55BA90u;
    /* 6A328: call 0x8cc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008CC10)(eax, esi);
    /* 6A32D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A32E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
