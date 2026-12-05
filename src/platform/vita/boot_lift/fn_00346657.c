/* 0x00346657 — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00346400(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00346657(uint32_t ecx)
{
    XB_COV(8328);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_346657: ;
    /* 346657: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346658: mov ebp, esp */
    ebp = esp;
    /* 34665A: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34665D: cmp byte ptr [ecx + 0x8c8], 0x13 */
    (void)lf_sub(&fl, U8((ecx + 0x8C8u), 0), 0x13u, 0xFFu, 0x80u);
    /* 346664: mov dl, byte ptr [ecx + 0xa39] */
    SET_LO8(edx, U8((ecx + 0xA39u), 0));
    /* 34666A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34666B: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 34666E: jne 0x3466b0 */
    if (CC_NE(fl)) goto L_3466B0;
    /* 346670: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 346673: jne 0x346691 */
    if (CC_NE(fl)) goto L_346691;
    /* 346675: mov ax, word ptr [ecx + 0xa3e] */
    SET_LO16(eax, U16((ecx + 0xA3Eu), 0));
    /* 34667C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34667D: mov bh, al */
    SET_HI8(ebx, LO8(eax));
    /* 34667F: mov byte ptr [ebp - 0x1c], 1 */
    U8((ebp + 0xFFFFFFE4u), 0) = (uint8_t)(0x1u);
    /* 346683: mov byte ptr [ebp - 0x1b], 4 */
    U8((ebp + 0xFFFFFFE5u), 0) = (uint8_t)(0x4u);
    /* 346687: mov bl, ah */
    SET_LO8(ebx, HI8(eax));
    /* 346689: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 34668C: mov word ptr [ebp - 0x1a], bx */
    U16((ebp + 0xFFFFFFE6u), 0) = (uint16_t)(LO16(ebx));
    /* 346690: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_346691: ;
    /* 346691: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 346694: jne 0x3466a9 */
    if (CC_NE(fl)) goto L_3466A9;
    /* 346696: mov byte ptr [eax], 5 */
    U8((eax), 0) = (uint8_t)(0x5u);
    /* 346699: mov byte ptr [eax + 1], 6 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x6u);
    /* 34669D: mov edx, dword ptr [ecx + 0xa44] */
    edx = U32((ecx + 0xA44u), 0);
    /* 3466A3: mov dword ptr [eax + 2], edx */
    U32((eax + 0x2u), 0) = (uint32_t)(edx);
    /* 3466A6: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_3466A9: ;
    /* 3466A9: mov esi, 0x21c0 */
    esi = 0x21C0u;
    /* 3466AE: jmp 0x346702 */
    goto L_346702;
L_3466B0: ;
    /* 3466B0: test dl, 0x10 */
    (void)lf_logic(&fl, LO8(edx) & 0x10u, 0xFFu, 0x80u);
    /* 3466B3: jne 0x3466c9 */
    if (CC_NE(fl)) goto L_3466C9;
    /* 3466B5: mov eax, dword ptr [ecx + 0x8f0] */
    eax = U32((ecx + 0x8F0u), 0);
    /* 3466BB: mov dword ptr [ebp - 0x1a], eax */
    U32((ebp + 0xFFFFFFE6u), 0) = (uint32_t)(eax);
    /* 3466BE: mov byte ptr [ebp - 0x1c], 3 */
    U8((ebp + 0xFFFFFFE4u), 0) = (uint8_t)(0x3u);
    /* 3466C2: mov byte ptr [ebp - 0x1b], 6 */
    U8((ebp + 0xFFFFFFE5u), 0) = (uint8_t)(0x6u);
    /* 3466C6: lea eax, [ebp - 0x16] */
    eax = (ebp + 0xFFFFFFEAu);
L_3466C9: ;
    /* 3466C9: test dl, 0x20 */
    (void)lf_logic(&fl, LO8(edx) & 0x20u, 0xFFu, 0x80u);
    /* 3466CC: jne 0x3466e1 */
    if (CC_NE(fl)) goto L_3466E1;
    /* 3466CE: mov byte ptr [eax], 0x81 */
    U8((eax), 0) = (uint8_t)(0x81u);
    /* 3466D1: mov byte ptr [eax + 1], 6 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x6u);
    /* 3466D5: mov edx, dword ptr [ecx + 0x8f8] */
    edx = U32((ecx + 0x8F8u), 0);
    /* 3466DB: mov dword ptr [eax + 2], edx */
    U32((eax + 0x2u), 0) = (uint32_t)(edx);
    /* 3466DE: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_3466E1: ;
    /* 3466E1: test byte ptr [ecx + 0xa39], 0x40 */
    (void)lf_logic(&fl, U8((ecx + 0xA39u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 3466E8: jne 0x3466fd */
    if (CC_NE(fl)) goto L_3466FD;
    /* 3466EA: mov byte ptr [eax], 0x83 */
    U8((eax), 0) = (uint8_t)(0x83u);
    /* 3466ED: mov byte ptr [eax + 1], 6 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x6u);
    /* 3466F1: mov edx, dword ptr [ecx + 0x8fc] */
    edx = U32((ecx + 0x8FCu), 0);
    /* 3466F7: mov dword ptr [eax + 2], edx */
    U32((eax + 0x2u), 0) = (uint32_t)(edx);
    /* 3466FA: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_3466FD: ;
    /* 3466FD: mov esi, 0x2180 */
    esi = 0x2180u;
L_346702: ;
    /* 346702: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 346704: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346705: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346706: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346707: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346708: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346709: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34670A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34670B: or byte ptr [ecx + 0xa79], 0x40 */
    U8((ecx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0xA79u), 0) | 0x40u, 0xFFu, 0x80u));
    /* 346712: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346713: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346714: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* 346717: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 346719: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34671A: mov eax, edx */
    eax = edx;
    /* 34671C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34671D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34671F: mov al, byte ptr [ecx + 0xa3a] */
    SET_LO8(eax, U8((ecx + 0xA3Au), 0));
    /* 346725: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346726: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 346728: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346729: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 34672E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34672F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 346730: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
