/* 0x000AA6E0 — elevado automáticamente de 472 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000AA630(void);
extern void fn_000CB0A0(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000EE180(void);
extern void fn_000FB130(void);
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000AA6E0(uint32_t eax, uint32_t ecx)
{
    XB_COV(2384);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_AA6E0: ;
    /* AA6E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA6E1: mov ebp, esp */
    ebp = esp;
    /* AA6E3: sub esp, 0x8c */
    esp = lf_sub(&fl, esp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* AA6E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA6EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA6EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA6EC: mov esi, ecx */
    esi = ecx;
    /* AA6EE: call 0xaa630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AA630)(eax, esi);
    /* AA6F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA6F5: jne 0xaa6fe */
    if (CC_NE(fl)) goto L_AA6FE;
    /* AA6F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AA6F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA6F9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AA6FA: mov esp, ebp */
    esp = ebp;
    /* AA6FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AA6FD: ret  */
    goto Lret;
L_AA6FE: ;
    /* AA6FE: mov byte ptr [esi + 0x1942], 7 */
    U8((esi + 0x1942u), 0) = (uint8_t)(0x7u);
    /* AA705: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* AA70A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AA70C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AA70E: je 0xaa71a */
    if (CC_E(fl)) goto L_AA71A;
    /* AA710: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AA715: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AA71A: ;
    /* AA71A: cmp byte ptr [0x554d0a], bl */
    (void)lf_sub(&fl, U8(0x00554D0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AA720: je 0xaa748 */
    if (CC_E(fl)) goto L_AA748;
    /* AA722: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* AA727: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AA729: mov byte ptr [0x554d0a], bl */
    U8(0x00554D0Au, 0) = (uint8_t)(LO8(ebx));
    /* AA72F: je 0xaa748 */
    if (CC_E(fl)) goto L_AA748;
    /* AA731: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* AA738: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* AA73D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AA742: mov dword ptr [0x554d14], ebx */
    U32(0x00554D14u, 0) = (uint32_t)(ebx);
L_AA748: ;
    /* AA748: cmp byte ptr [0x554d2a], bl */
    (void)lf_sub(&fl, U8(0x00554D2Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AA74E: je 0xaa75a */
    if (CC_E(fl)) goto L_AA75A;
    /* AA750: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* AA755: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_AA75A: ;
    /* AA75A: cmp byte ptr [0x556372], bl */
    (void)lf_sub(&fl, U8(0x00556372u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AA760: je 0xaa76c */
    if (CC_E(fl)) goto L_AA76C;
    /* AA762: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* AA767: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_AA76C: ;
    /* AA76C: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* AA76E: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
    /* AA771: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* AA774: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* AA779: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AA77E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AA781: mov eax, dword ptr [ecx + 0x1c8] */
    eax = U32((ecx + 0x1C8u), 0);
    /* AA787: mov ecx, dword ptr [esi + 0x1574] */
    ecx = U32((esi + 0x1574u), 0);
    /* AA78D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AA790: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA791: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA792: lea edx, [ebp - 0x48] */
    edx = (ebp + 0xFFFFFFB8u);
    /* AA795: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA796: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA797: mov word ptr [ebp - 0x88], bx */
    U16((ebp + 0xFFFFFF78u), 0) = (uint16_t)(LO16(ebx));
    /* AA79E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA79F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AA7A1: mov dword ptr [ebp - 0x4c], edx */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(edx);
    /* AA7A4: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* AA7A9: mov eax, dword ptr [esi + 0x1574] */
    eax = U32((esi + 0x1574u), 0);
    /* AA7AF: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA7B7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* AA7BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA7BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA7BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA7BD: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* AA7C2: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AA7C7: mov esi, dword ptr [esi + 0x1574] */
    esi = U32((esi + 0x1574u), 0);
    /* AA7CD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AA7D0: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* AA7D6: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* AA7DB: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* AA7DE: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* AA7E3: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AA7E6: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* AA7EB: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* AA7EE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA7F6: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* AA7FC: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* AA802: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* AA809: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* AA80F: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* AA815: mov edi, ecx */
    edi = ecx;
    /* AA817: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* AA81F: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA827: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA828: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AA829: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* AA82E: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* AA835: mov byte ptr [0x554d2b], bl */
    U8(0x00554D2Bu, 0) = (uint8_t)(LO8(ebx));
    /* AA83B: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* AA841: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* AA849: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AA84E: movss xmm6, dword ptr [0x56f3dc] */
    xm6.u[0] = U32(0x0056F3DCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* AA856: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA857: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* AA859: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* AA85E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA85F: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* AA864: push 0x405d08 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D08u;
    /* AA869: push 0x405d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D00u;
    /* AA86E: mov esi, eax */
    esi = eax;
    /* AA870: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* AA875: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* AA87A: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* AA881: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA882: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* AA887: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
    /* AA88D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AA892: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA893: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* AA895: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA896: mov ecx, 0x405d18 */
    ecx = 0x405D18u;
    /* AA89B: mov edx, 0x4a3410 */
    edx = 0x4A3410u;
    /* AA8A0: mov esi, 0x405d10 */
    esi = 0x405D10u;
    /* AA8A5: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* AA8AA: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AA8AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AA8B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA8B1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AA8B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AA8B4: mov esp, ebp */
    esp = ebp;
    /* AA8B6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AA8B7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
