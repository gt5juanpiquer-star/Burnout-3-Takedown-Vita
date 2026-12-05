/* 0x00177510 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001775E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00177510(uint32_t eax)
{
    XB_COV(3550);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_177510: ;
    /* 177510: mov cx, word ptr [eax + 0x210] */
    SET_LO16(ecx, U16((eax + 0x210u), 0));
    /* 177517: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 17751C: jne 0x17757c */
    if (CC_NE(fl)) goto L_17757C;
    /* 17751E: lea ecx, [eax + 0x1f3] */
    ecx = (eax + 0x1F3u);
    /* 177524: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177525: lea edx, [eax + 0x213] */
    edx = (eax + 0x213u);
    /* 17752B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17752C: lea ecx, [eax + 0x1fc] */
    ecx = (eax + 0x1FCu);
    /* 177532: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177533: lea edx, [eax + 0x1f4] */
    edx = (eax + 0x1F4u);
    /* 177539: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17753A: lea ecx, [eax + 0x2a0] */
    ecx = (eax + 0x2A0u);
    /* 177540: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177541: lea edx, [eax + 0x29c] */
    edx = (eax + 0x29Cu);
    /* 177547: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177548: lea ecx, [eax + 0x298] */
    ecx = (eax + 0x298u);
    /* 17754E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17754F: lea edx, [eax + 0x218] */
    edx = (eax + 0x218u);
    /* 177555: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177556: lea ecx, [eax + 0x216] */
    ecx = (eax + 0x216u);
    /* 17755C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17755D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17755F: mov cx, word ptr [eax + 0x1d8] */
    SET_LO16(ecx, U16((eax + 0x1D8u), 0));
    /* 177566: lea edx, [eax + 0x214] */
    edx = (eax + 0x214u);
    /* 17756C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17756D: mov edx, dword ptr [eax + 0x1d4] */
    edx = U32((eax + 0x1D4u), 0);
    /* 177573: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177574: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177575: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177576: call 0x1775e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001775E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 17757B: ret  */
    goto Lret;
L_17757C: ;
    /* 17757C: lea edx, [eax + 0x1f3] */
    edx = (eax + 0x1F3u);
    /* 177582: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177583: lea edx, [eax + 0x213] */
    edx = (eax + 0x213u);
    /* 177589: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17758A: lea edx, [eax + 0x1fc] */
    edx = (eax + 0x1FCu);
    /* 177590: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177591: lea edx, [eax + 0x1f4] */
    edx = (eax + 0x1F4u);
    /* 177597: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177598: lea edx, [eax + 0x2a0] */
    edx = (eax + 0x2A0u);
    /* 17759E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17759F: lea edx, [eax + 0x29c] */
    edx = (eax + 0x29Cu);
    /* 1775A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775A6: lea edx, [eax + 0x298] */
    edx = (eax + 0x298u);
    /* 1775AC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775AD: lea edx, [eax + 0x218] */
    edx = (eax + 0x218u);
    /* 1775B3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775B4: lea edx, [eax + 0x216] */
    edx = (eax + 0x216u);
    /* 1775BA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775BB: lea edx, [eax + 0x214] */
    edx = (eax + 0x214u);
    /* 1775C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775C3: mov ecx, dword ptr [eax + 0x1d4] */
    ecx = U32((eax + 0x1D4u), 0);
    /* 1775C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1775CB: call 0x1775e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001775E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 1775D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
