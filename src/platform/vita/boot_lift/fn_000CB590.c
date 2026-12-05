/* 0x000CB590 — elevado automáticamente de 397 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157C80(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000CB590(uint32_t a_s0)
{
    XB_COV(2629);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CB590: ;
    /* CB590: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CB593: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB594: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB595: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* CB599: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CB59C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CB59E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CB5A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB5A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB5A2: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* CB5A6: je 0xcb629 */
    if (CC_E(fl)) goto L_CB629;
    /* CB5AC: jle 0xcb711 */
    if (CC_LE(fl)) goto L_CB711;
    /* CB5B2: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CB5B5: jg 0xcb711 */
    if (CC_G(fl)) goto L_CB711;
    /* CB5BB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* CB5BD: lea ebx, [ebp + 0x4f0] */
    ebx = (ebp + 0x4F0u);
    /* CB5C3: lea edi, [ebp + 0x1d0] */
    edi = (ebp + 0x1D0u);
    /* CB5C9: jmp 0xcb5d0 */
    goto L_CB5D0;
L_CB5CB: ;
    /* CB5CB: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* CB5CF: nop  */
L_CB5D0: ;
    /* CB5D0: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* CB5D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB5D4: mov eax, esi */
    eax = esi;
    /* CB5D6: call 0x157c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157C80)(eax, P_U32(esp, 0));
    /* CB5DB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CB5DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CB5E0: je 0xcb615 */
    if (CC_E(fl)) goto L_CB615;
    /* CB5E2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* CB5E4: mov ecx, dword ptr [esi*8 + 0x39dc30] */
    ecx = U32((esi * 8 + 0x39DC30u), 0);
    /* CB5EB: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* CB5ED: mov edx, dword ptr [esi*8 + 0x39dc34] */
    edx = U32((esi * 8 + 0x39DC34u), 0);
    /* CB5F4: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* CB5F7: lea eax, [esi + 0x549] */
    eax = (esi + 0x549u);
    /* CB5FD: jge 0xcb604 */
    if (CC_GE(fl)) goto L_CB604;
    /* CB5FF: mov eax, 0x47b */
    eax = 0x47Bu;
L_CB604: ;
    /* CB604: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* CB608: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB609: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* CB60B: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB60E: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CB612: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_CB615: ;
    /* CB615: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB616: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* CB619: jl 0xcb5cb */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CB5CB; }
    /* CB61B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CB61F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CB620: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB621: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CB622: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CB623: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CB626: ret 4 */
    goto Lret;
L_CB629: ;
    /* CB629: mov edx, dword ptr [0x4d33c4] */
    edx = U32(0x004D33C4u, 0);
    /* CB62F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CB631: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* CB633: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* CB637: jle 0xcb711 */
    if (CC_LE(fl)) goto L_CB711;
    /* CB63D: lea ecx, [ebp + 0x140] */
    ecx = (ebp + 0x140u);
    /* CB643: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* CB647: add ebp, 0x20 */
    ebp = lf_add(&fl, ebp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CB64A: jmp 0xcb650 */
    goto L_CB650;
L_CB64C: ;
    /* CB64C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_CB650: ;
    /* CB650: mov ebx, dword ptr [eax*8 + 0x4d37cc] */
    ebx = U32((eax * 8 + 0x4D37CCu), 0);
    /* CB657: mov esi, dword ptr [eax*8 + 0x4d37c8] */
    esi = U32((eax * 8 + 0x4D37C8u), 0);
    /* CB65E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB65F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB660: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* CB664: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* CB669: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* CB66D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB670: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* CB672: je 0xcb68e */
    if (CC_E(fl)) goto L_CB68E;
    /* CB674: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* CB676: je 0xcb687 */
    if (CC_E(fl)) goto L_CB687;
    /* CB678: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* CB67A: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* CB67C: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* CB67F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB680: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* CB683: mov eax, edx */
    eax = edx;
    /* CB685: jmp 0xcb693 */
    goto L_CB693;
L_CB687: ;
    /* CB687: mov eax, 1 */
    eax = 0x1u;
    /* CB68C: jmp 0xcb693 */
    goto L_CB693;
L_CB68E: ;
    /* CB68E: mov eax, 2 */
    eax = 0x2u;
L_CB693: ;
    /* CB693: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* CB697: cmp eax, dword ptr [ecx + 0x10] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CB69A: jne 0xcb6de */
    if (CC_NE(fl)) goto L_CB6DE;
    /* CB69C: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* CB69F: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* CB6A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_CB6A4: ;
    /* CB6A4: mov edx, dword ptr [eax*8 + 0x39ef80] */
    edx = U32((eax * 8 + 0x39EF80u), 0);
    /* CB6AB: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CB6AD: jne 0xcb6ba */
    if (CC_NE(fl)) goto L_CB6BA;
    /* CB6AF: mov ecx, dword ptr [eax*8 + 0x39ef84] */
    ecx = U32((eax * 8 + 0x39EF84u), 0);
    /* CB6B6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB6B8: je 0xcb703 */
    if (CC_E(fl)) goto L_CB703;
L_CB6BA: ;
    /* CB6BA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB6BB: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* CB6BE: jl 0xcb6a4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CB6A4; }
L_CB6C0: ;
    /* CB6C0: mov eax, 0x4ea */
    eax = 0x4EAu;
L_CB6C5: ;
    /* CB6C5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* CB6C9: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* CB6CD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB6CE: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* CB6D0: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB6D3: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CB6D6: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* CB6DA: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_CB6DE: ;
    /* CB6DE: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CB6E2: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* CB6E8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB6E9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CB6EB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* CB6EF: jl 0xcb64c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CB64C; }
    /* CB6F5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CB6F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CB6FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB6FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CB6FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CB6FD: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CB700: ret 4 */
    goto Lret;
L_CB703: ;
    /* CB703: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* CB706: jle 0xcb6c0 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_CB6C0; }
    /* CB708: mov eax, dword ptr [eax*4 + 0x39f0a0] */
    eax = U32((eax * 4 + 0x39F0A0u), 0);
    /* CB70F: jmp 0xcb6c5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_CB6C5; }
L_CB711: ;
    /* CB711: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CB712: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB713: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CB714: mov eax, ecx */
    eax = ecx;
    /* CB716: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CB717: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CB71A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
