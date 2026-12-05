/* 0x000CE470 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CF4C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CE470(uint32_t eax)
{
    XB_COV(2663);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
L_CE470: ;
    /* CE470: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE471: mov esi, eax */
    esi = eax;
    /* CE473: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* CE476: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* CE479: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE47A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE47B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* CE47D: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CE482: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* CE485: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CE488: mov eax, 1 */
    eax = 0x1u;
    /* CE48D: jne 0xce4af */
    if (CC_NE(fl)) goto L_CE4AF;
    /* CE48F: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* CE492: cmp edx, 9 */
    (void)lf_sub(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* CE495: jl 0xce4af */
    if (CC_L(fl)) goto L_CE4AF;
    /* CE497: cmp edx, 0xc */
    (void)lf_sub(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CE49A: jge 0xce4af */
    if (CC_GE(fl)) goto L_CE4AF;
    /* CE49C: mov dword ptr [esi + 0x14], 8 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x8u);
    /* CE4A3: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* CE4A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE4A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE4A8: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CE4AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE4AE: ret  */
    goto Lret;
L_CE4AF: ;
    /* CE4AF: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE4B2: jne 0xce4fa */
    if (CC_NE(fl)) goto L_CE4FA;
    /* CE4B4: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* CE4B7: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CE4BA: jl 0xce4d7 */
    if (CC_L(fl)) goto L_CE4D7;
    /* CE4BC: cmp edx, 0xc */
    (void)lf_sub(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* CE4BF: jge 0xce4d7 */
    if (CC_GE(fl)) goto L_CE4D7;
    /* CE4C1: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* CE4C4: mov dword ptr [esi + 0x14], 7 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x7u);
    /* CE4CB: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* CE4CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE4CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE4D0: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CE4D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE4D6: ret  */
    goto Lret;
L_CE4D7: ;
    /* CE4D7: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CE4DA: jne 0xce4fa */
    if (CC_NE(fl)) goto L_CE4FA;
    /* CE4DC: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* CE4DF: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CE4E2: jl 0xce4fa */
    if (CC_L(fl)) goto L_CE4FA;
    /* CE4E4: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CE4E7: jge 0xce4fa */
    if (CC_GE(fl)) goto L_CE4FA;
    /* CE4E9: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* CE4EC: mov edx, eax */
    edx = eax;
    /* CE4EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE4EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE4F0: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* CE4F3: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CE4F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE4F9: ret  */
    goto Lret;
L_CE4FA: ;
    /* CE4FA: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* CE4FD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CE4FE: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* CE501: cmp dword ptr [esi + 0x10], 2 */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CE505: jne 0xce512 */
    if (CC_NE(fl)) goto L_CE512;
    /* CE507: mov edx, ecx */
    edx = ecx;
    /* CE509: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* CE50C: jne 0xce512 */
    if (CC_NE(fl)) goto L_CE512;
    /* CE50E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CE50F: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
L_CE512: ;
    /* CE512: cmp dword ptr [esi + 0x14], eax */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* CE515: jge 0xce51e */
    if (CC_GE(fl)) goto L_CE51E;
    /* CE517: mov dword ptr [esi + 0x14], 0xe */
    U32((esi + 0x14u), 0) = (uint32_t)(0xEu);
L_CE51E: ;
    /* CE51E: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* CE521: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* CE524: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE525: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CE526: call 0xcf4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CF4C0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* CE52B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CE52C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
