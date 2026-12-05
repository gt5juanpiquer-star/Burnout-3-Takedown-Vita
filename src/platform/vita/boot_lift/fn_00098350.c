/* 0x00098350 — elevado automáticamente de 793 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00098EC0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
extern void fn_001B3000(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00098350(uint32_t a_s0)
{
    XB_COV(2241);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_98350: ;
    /* 98350: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 98355: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98356: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98357: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 9835B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9835C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9835E: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 98363: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98364: jne 0x98376 */
    if (CC_NE(fl)) goto L_98376;
    /* 98366: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 9836B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 98370: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_98376: ;
    /* 98376: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9837B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9837E: mov ecx, eax */
    ecx = eax;
    /* 98380: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 98383: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 98388: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 9838E: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 98394: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9839C: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 983A6: mov dword ptr [ebp + 0x98], ecx */
    U32((ebp + 0x98u), 0) = (uint32_t)(ecx);
    /* 983AC: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 983B1: mov ecx, eax */
    ecx = eax;
    /* 983B3: add eax, 0x22 */
    eax = lf_add(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 983B6: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 983BB: mov dword ptr [ebp + 0x9c], ecx */
    U32((ebp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* 983C1: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 983C6: mov ecx, eax */
    ecx = eax;
    /* 983C8: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 983CB: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 983D0: mov dword ptr [ebp + 0xa0], ecx */
    U32((ebp + 0xA0u), 0) = (uint32_t)(ecx);
    /* 983D6: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 983DB: mov ecx, eax */
    ecx = eax;
    /* 983DD: add eax, 0x22 */
    eax = lf_add(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 983E0: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 983E5: mov dword ptr [ebp + 0xa4], ecx */
    U32((ebp + 0xA4u), 0) = (uint32_t)(ecx);
    /* 983EB: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 983F0: mov ecx, eax */
    ecx = eax;
    /* 983F2: add eax, 0x22 */
    eax = lf_add(&fl, eax, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* 983F5: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 983FA: mov dword ptr [ebp + 0x9c], ecx */
    U32((ebp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* 98400: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 98405: mov ecx, eax */
    ecx = eax;
    /* 98407: add eax, 0x100 */
    eax = lf_add(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 9840C: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 98411: mov dword ptr [ebp + 0xa8], ecx */
    U32((ebp + 0xA8u), 0) = (uint32_t)(ecx);
    /* 98417: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9841C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9841F: mov edx, dword ptr [ecx + 0x105c] */
    edx = U32((ecx + 0x105Cu), 0);
    /* 98425: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98426: mov eax, 0xe */
    eax = 0xEu;
    /* 9842B: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 98430: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 98435: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98436: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 9843B: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 98440: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98441: push 0x111 */
    esp -= 4;
    P_U32(esp, 0) = 0x111u;
    /* 98446: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9844B: mov edx, 3 */
    edx = 0x3u;
    /* 98450: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 98455: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 9845A: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 9845F: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 98464: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 98469: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 9846C: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 9846F: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 98474: mov dword ptr [ebp + 0xe4], eax */
    U32((ebp + 0xE4u), 0) = (uint32_t)(eax);
    /* 9847A: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 9847D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9847F: lea esi, [ebp + 0x94] */
    esi = (ebp + 0x94u);
    /* 98485: mov word ptr [esi], 2 */
    U16((esi), 0) = (uint16_t)(0x2u);
    /* 9848A: mov word ptr [ebp + 0x96], 8 */
    U16((ebp + 0x96u), 0) = (uint16_t)(0x8u);
    /* 98493: mov dword ptr [ebp + 0xe0], ebx */
    U32((ebp + 0xE0u), 0) = (uint32_t)(ebx);
    /* 98499: mov dword ptr [ebp + 0xe8], ecx */
    U32((ebp + 0xE8u), 0) = (uint32_t)(ecx);
    /* 9849F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 984A1: jne 0x984b1 */
    if (CC_NE(fl)) goto L_984B1;
    /* 984A3: lea eax, [ebp + 0xac] */
    eax = (ebp + 0xACu);
    /* 984A9: push 0x57c434 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C434u;
    /* 984AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 984AF: jmp 0x984b9 */
    goto L_984B9;
L_984B1: ;
    /* 984B1: lea ecx, [ebp + 0xac] */
    ecx = (ebp + 0xACu);
    /* 984B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 984B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_984B9: ;
    /* 984B9: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 984BE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 984C1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 984C4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 984C6: lea edi, [ebp + 0xcc] */
    edi = (ebp + 0xCCu);
    /* 984CC: je 0x984dc */
    if (CC_E(fl)) goto L_984DC;
    /* 984CE: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 984D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 984D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 984D2: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 984D7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 984DA: jmp 0x984de */
    goto L_984DE;
L_984DC: ;
    /* 984DC: mov byte ptr [edi], bl */
    U8((edi), 0) = (uint8_t)(LO8(ebx));
L_984DE: ;
    /* 984DE: mov eax, dword ptr [ebp + 0x98] */
    eax = U32((ebp + 0x98u), 0);
    /* 984E4: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 984E6: lea edx, [ebp + 0xac] */
    edx = (ebp + 0xACu);
    /* 984EC: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 984F1: mov eax, dword ptr [ebp + 0x9c] */
    eax = U32((ebp + 0x9Cu), 0);
    /* 984F7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 984FA: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 984FC: mov edx, edi */
    edx = edi;
    /* 984FE: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 98503: mov word ptr [ebp + 0x40], bx */
    U16((ebp + 0x40u), 0) = (uint16_t)(LO16(ebx));
    /* 98507: mov word ptr [ebp + 0x42], 4 */
    U16((ebp + 0x42u), 0) = (uint16_t)(0x4u);
    /* 9850D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 98513: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 98516: mov edx, dword ptr [edx + 0xee4] */
    edx = U32((edx + 0xEE4u), 0);
    /* 9851C: mov eax, dword ptr [ebp + 0x98] */
    eax = U32((ebp + 0x98u), 0);
    /* 98522: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 98525: mov dword ptr [ebp + 0x44], edx */
    U32((ebp + 0x44u), 0) = (uint32_t)(edx);
    /* 98528: mov byte ptr [ebp + 0x50], 1 */
    U8((ebp + 0x50u), 0) = (uint8_t)(0x1u);
    /* 9852C: mov byte ptr [ebp + 0x51], 2 */
    U8((ebp + 0x51u), 0) = (uint8_t)(0x2u);
    /* 98530: mov byte ptr [ebp + 0x52], bl */
    U8((ebp + 0x52u), 0) = (uint8_t)(LO8(ebx));
    /* 98533: mov dword ptr [ebp + 0x54], ebx */
    U32((ebp + 0x54u), 0) = (uint32_t)(ebx);
    /* 98536: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
    /* 98539: mov eax, dword ptr [ebp + 0xa0] */
    eax = U32((ebp + 0xA0u), 0);
    /* 9853F: mov dword ptr [ebp + 0x48], eax */
    U32((ebp + 0x48u), 0) = (uint32_t)(eax);
    /* 98542: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 98548: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 9854B: mov edx, dword ptr [edx + 0xee8] */
    edx = U32((edx + 0xEE8u), 0);
    /* 98551: mov eax, dword ptr [ebp + 0x9c] */
    eax = U32((ebp + 0x9Cu), 0);
    /* 98557: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 9855A: mov dword ptr [ebp + 0x58], edx */
    U32((ebp + 0x58u), 0) = (uint32_t)(edx);
    /* 9855D: mov byte ptr [ebp + 0x64], 1 */
    U8((ebp + 0x64u), 0) = (uint8_t)(0x1u);
    /* 98561: mov byte ptr [ebp + 0x65], 2 */
    U8((ebp + 0x65u), 0) = (uint8_t)(0x2u);
    /* 98565: mov byte ptr [ebp + 0x66], bl */
    U8((ebp + 0x66u), 0) = (uint8_t)(LO8(ebx));
    /* 98568: mov dword ptr [ebp + 0x68], ebx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ebx);
    /* 9856B: mov dword ptr [ebp + 0x5c], ebx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 9856E: mov eax, dword ptr [ebp + 0xa4] */
    eax = U32((ebp + 0xA4u), 0);
    /* 98574: lea edi, [ebp + 0x40] */
    edi = (ebp + 0x40u);
    /* 98577: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 9857A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 98580: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 98583: mov edx, dword ptr [eax + 0xeec] */
    edx = U32((eax + 0xEECu), 0);
    /* 98589: lea ecx, [ebp + 0x44] */
    ecx = (ebp + 0x44u);
    /* 9858C: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 98594: mov dword ptr [ebp + 0x6c], edx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 98597: mov dword ptr [ebp + 0x74], 0x3938e4 */
    U32((ebp + 0x74u), 0) = (uint32_t)(0x3938E4u);
    /* 9859E: mov byte ptr [ebp + 0x7a], bl */
    U8((ebp + 0x7Au), 0) = (uint8_t)(LO8(ebx));
    /* 985A1: mov dword ptr [ebp + 0x7c], ebx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 985A4: mov dword ptr [ebp + 0x70], ebx */
    U32((ebp + 0x70u), 0) = (uint32_t)(ebx);
    /* 985A7: mov al, 4 */
    SET_LO8(eax, 0x4u);
    /* 985A9: mov byte ptr [ebp + 0x78], al */
    U8((ebp + 0x78u), 0) = (uint8_t)(LO8(eax));
    /* 985AC: mov byte ptr [ebp + 0x79], al */
    U8((ebp + 0x79u), 0) = (uint8_t)(LO8(eax));
    /* 985AF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 985B4: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 985B7: mov eax, dword ptr [edx + 0xef0] */
    eax = U32((edx + 0xEF0u), 0);
    /* 985BD: mov dword ptr [ebp + 0x80], eax */
    U32((ebp + 0x80u), 0) = (uint32_t)(eax);
    /* 985C3: mov dword ptr [ebp + 0x88], esi */
    U32((ebp + 0x88u), 0) = (uint32_t)(esi);
    /* 985C9: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 985CB: mov dl, byte ptr [esi + 2] */
    SET_LO8(edx, U8((esi + 0x2u), 0));
    /* 985CE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 985D1: sub dl, al */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u));
    /* 985D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 985D4: mov eax, edi */
    eax = edi;
    /* 985D6: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 985DB: mov byte ptr [ebp + 0x8c], dl */
    U8((ebp + 0x8Cu), 0) = (uint8_t)(LO8(edx));
    /* 985E1: mov byte ptr [ebp + 0x8d], 5 */
    U8((ebp + 0x8Du), 0) = (uint8_t)(0x5u);
    /* 985E8: mov byte ptr [ebp + 0x8e], bl */
    U8((ebp + 0x8Eu), 0) = (uint8_t)(LO8(ebx));
    /* 985EE: mov dword ptr [ebp + 0x90], ebx */
    U32((ebp + 0x90u), 0) = (uint32_t)(ebx);
    /* 985F4: mov dword ptr [ebp + 0x84], ebx */
    U32((ebp + 0x84u), 0) = (uint32_t)(ebx);
    /* 985FA: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 985FF: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 98604: mov al, byte ptr [eax + 0x35] */
    SET_LO8(eax, U8((eax + 0x35u), 0));
    /* 98607: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 98609: je 0x9862a */
    if (CC_E(fl)) goto L_9862A;
    /* 9860B: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 9860D: je 0x9862a */
    if (CC_E(fl)) goto L_9862A;
    /* 9860F: mov edx, dword ptr [ebp + 0xe4] */
    edx = U32((ebp + 0xE4u), 0);
    /* 98615: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98616: movzx ecx, al */
    ecx = LO8(eax);
    /* 98619: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 98622: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 98624: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98625: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_9862A: ;
    /* 9862A: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9862F: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 98632: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 98634: je 0x98659 */
    if (CC_E(fl)) goto L_98659;
    /* 98636: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 98638: je 0x98659 */
    if (CC_E(fl)) goto L_98659;
    /* 9863A: mov edx, dword ptr [ebp + 0xe8] */
    edx = U32((ebp + 0xE8u), 0);
    /* 98640: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98641: movzx ecx, al */
    ecx = LO8(eax);
    /* 98644: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9864D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9864F: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 98654: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_98659: ;
    /* 98659: mov eax, ebp */
    eax = ebp;
    /* 9865B: call 0x98ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00098EC0)(eax);
    /* 98660: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 98661: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98662: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 98663: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 98665: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 98666: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
