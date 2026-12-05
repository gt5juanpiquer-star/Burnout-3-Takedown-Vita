/* 0x000CE370 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CF4C0(void);
extern void fn_000CF6D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CE370(uint32_t eax)
{
    XB_COV(2659);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_CE370: ;
    /* CE370: mov ecx, dword ptr [0x397784] */
    ecx = U32(0x00397784u, 0);
    /* CE376: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE377: mov esi, eax */
    esi = eax;
    /* CE379: mov eax, dword ptr [0x397788] */
    eax = U32(0x00397788u, 0);
    /* CE37E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE37F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE380: mov eax, esi */
    eax = esi;
    /* CE382: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* CE387: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* CE38A: mov eax, 1 */
    eax = 0x1u;
    /* CE38F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE391: jne 0xce398 */
    if (CC_NE(fl)) goto L_CE398;
    /* CE393: cmp dword ptr [esi + 0x14], eax */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE396: je 0xce3ac */
    if (CC_E(fl)) goto L_CE3AC;
L_CE398: ;
    /* CE398: mov edx, dword ptr [0x397788] */
    edx = U32(0x00397788u, 0);
    /* CE39E: mov eax, dword ptr [0x397784] */
    eax = U32(0x00397784u, 0);
    /* CE3A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE3A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE3A5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* CE3A7: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_CE3AC: ;
    /* CE3AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE3AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
