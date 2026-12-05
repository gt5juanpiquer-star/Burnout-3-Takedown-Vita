/* 0x0006C630 — elevado automáticamente de 638 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00021AC0(void);
extern void fn_0006C920(void);
extern void fn_0006C940(void);
extern void fn_0006CAD0(void);
extern void fn_00074840(void);
extern void fn_0007AE80(void);
extern void fn_0007AF10(void);
extern void fn_00104B70(void);
extern void fn_00157E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006C630(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1827);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6C630: ;
    /* 6C630: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C631: mov ebp, esp */
    ebp = esp;
    /* 6C633: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C636: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C637: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6C63A: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C63D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C63E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C63F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C640: mov esi, ecx */
    esi = ecx;
    /* 6C642: je 0x6c888 */
    if (CC_E(fl)) goto L_6C888;
    /* 6C648: mov edi, 2 */
    edi = 0x2u;
    /* 6C64D: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C64F: jne 0x6c78e */
    if (CC_NE(fl)) goto L_6C78E;
    /* 6C655: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6C658: cmp eax, 0x3e */
    (void)lf_sub(&fl, eax, 0x3Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 6C65B: ja 0x6c78e */
    if (CC_A(fl)) goto L_6C78E;
    /* 6C661: movzx eax, byte ptr [eax + 0x6c8cc] */
    eax = U8((eax + 0x6C8CCu), 0);
    /* 6C668: jmp dword ptr [eax*4 + 0x6c8b0] */
    switch (eax) {
    case 0: goto L_6C66F;
    case 1: goto L_6C7FF;
    case 2: goto L_6C78E;
    case 3: goto L_6C85B;
    case 4: goto L_6C83D;
    case 5: goto L_6C879;
    case 6: goto L_6C78E;
    default: goto Lret;
    }
L_6C66F: ;
    /* 6C66F: movsx eax, byte ptr [esi + 0x18] */
    eax = SX8(U8((esi + 0x18u), 0));
    /* 6C673: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C676: je 0x6c80e */
    if (CC_E(fl)) goto L_6C80E;
    /* 6C67C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C67D: je 0x6c751 */
    if (CC_E(fl)) goto L_6C751;
    /* 6C683: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C684: jne 0x6c78e */
    if (CC_NE(fl)) goto L_6C78E;
    /* 6C68A: mov eax, dword ptr [0x463ebc] */
    eax = U32(0x00463EBCu, 0);
    /* 6C68F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C691: je 0x6c6de */
    if (CC_E(fl)) goto L_6C6DE;
    /* 6C693: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C696: je 0x6c6de */
    if (CC_E(fl)) goto L_6C6DE;
    /* 6C698: mov ecx, dword ptr [0x55c160] */
    ecx = U32(0x0055C160u, 0);
    /* 6C69E: mov edx, dword ptr [0x55c164] */
    edx = U32(0x0055C164u, 0);
    /* 6C6A4: mov eax, dword ptr [0x55c168] */
    eax = U32(0x0055C168u, 0);
    /* 6C6A9: mov dword ptr [0x463f98], ecx */
    U32(0x00463F98u, 0) = (uint32_t)(ecx);
    /* 6C6AF: mov ecx, dword ptr [0x55c16c] */
    ecx = U32(0x0055C16Cu, 0);
    /* 6C6B5: mov dword ptr [0x463f9c], edx */
    U32(0x00463F9Cu, 0) = (uint32_t)(edx);
    /* 6C6BB: mov edx, dword ptr [0x55c170] */
    edx = U32(0x0055C170u, 0);
    /* 6C6C1: mov dword ptr [0x463ff0], eax */
    U32(0x00463FF0u, 0) = (uint32_t)(eax);
    /* 6C6C6: mov dword ptr [0x463ff4], ecx */
    U32(0x00463FF4u, 0) = (uint32_t)(ecx);
    /* 6C6CC: mov dword ptr [0x463ec8], edx */
    U32(0x00463EC8u, 0) = (uint32_t)(edx);
    /* 6C6D2: mov dword ptr [0x463ffc], 0 */
    U32(0x00463FFCu, 0) = (uint32_t)(0x0u);
    /* 6C6DC: jmp 0x6c719 */
    goto L_6C719;
L_6C6DE: ;
    /* 6C6DE: mov eax, 0x55ca54 */
    eax = 0x55CA54u;
    /* 6C6E3: call 0x74840 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_00074840)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6C6E8: mov edi, edx */
    edi = edx;
    /* 6C6EA: mov esi, eax */
    esi = eax;
    /* 6C6EC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C6ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C6EE: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6C6F3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C6F6: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* 6C6FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6C6FD: mov dword ptr [0x463f9c], edx */
    U32(0x00463F9Cu, 0) = (uint32_t)(edx);
    /* 6C703: mov dword ptr [0x463ff0], esi */
    U32(0x00463FF0u, 0) = (uint32_t)(esi);
    /* 6C709: mov dword ptr [0x463ff4], edi */
    U32(0x00463FF4u, 0) = (uint32_t)(edi);
    /* 6C70F: mov dword ptr [0x463ec8], eax */
    U32(0x00463EC8u, 0) = (uint32_t)(eax);
    /* 6C714: mov dword ptr [0x463ffc], eax */
    U32(0x00463FFCu, 0) = (uint32_t)(eax);
L_6C719: ;
    /* 6C719: push 0x9441407e */
    esp -= 4;
    P_U32(esp, 0) = 0x9441407Eu;
    /* 6C71E: mov eax, 9 */
    eax = 0x9u;
    /* 6C723: push 0xcbc88c0f */
    esp -= 4;
    P_U32(esp, 0) = 0xCBC88C0Fu;
    /* 6C728: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6C72D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C72F: mov dword ptr [0x463ee0], 0 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x0u);
    /* 6C739: mov dword ptr [0x463eec], eax */
    U32(0x00463EECu, 0) = (uint32_t)(eax);
    /* 6C73E: mov dword ptr [0x463ef0], eax */
    U32(0x00463EF0u, 0) = (uint32_t)(eax);
    /* 6C743: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6C748: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C749: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C74A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C74B: mov esp, ebp */
    esp = ebp;
    /* 6C74D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C74E: ret 0x10 */
    goto Lret;
L_6C751: ;
    /* 6C751: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 6C754: mov ebx, 1 */
    ebx = 0x1u;
    /* 6C759: mov eax, 0x573cdc */
    eax = 0x573CDCu;
    /* 6C75E: mov byte ptr [0x4af107], bl */
    U8(0x004AF107u, 0) = (uint8_t)(LO8(ebx));
    /* 6C764: mov byte ptr [0x4af105], cl */
    U8(0x004AF105u, 0) = (uint8_t)(LO8(ecx));
    /* 6C76A: call 0x104b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104B70)(eax);
    /* 6C76F: mov eax, dword ptr [0x55c828] */
    eax = U32(0x0055C828u, 0);
    /* 6C774: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C775: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C778: ja 0x6c7e5 */
    if (CC_A(fl)) goto L_6C7E5;
    /* 6C77A: jmp dword ptr [eax*4 + 0x6c90c] */
    switch (eax) {
    case 0: goto L_6C781;
    case 1: goto L_6C797;
    case 2: goto L_6C79F;
    case 3: goto L_6C7CB;
    default: goto Lret;
    }
L_6C781: ;
    /* 6C781: mov dword ptr [0x463ebc], ebx */
    U32(0x00463EBCu, 0) = (uint32_t)(ebx);
L_6C787: ;
    /* 6C787: mov ecx, esi */
    ecx = esi;
    /* 6C789: call 0x6cad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006CAD0)(ecx);
L_6C78E: ;
    /* 6C78E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C78F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C790: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C791: mov esp, ebp */
    esp = ebp;
    /* 6C793: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C794: ret 0x10 */
    goto Lret;
L_6C797: ;
    /* 6C797: mov dword ptr [0x463ebc], edi */
    U32(0x00463EBCu, 0) = (uint32_t)(edi);
    /* 6C79D: jmp 0x6c7a9 */
    goto L_6C7A9;
L_6C79F: ;
    /* 6C79F: mov dword ptr [0x463ebc], 3 */
    U32(0x00463EBCu, 0) = (uint32_t)(0x3u);
L_6C7A9: ;
    /* 6C7A9: mov ecx, esi */
    ecx = esi;
    /* 6C7AB: mov dword ptr [0x463ed4], edi */
    U32(0x00463ED4u, 0) = (uint32_t)(edi);
    /* 6C7B1: mov dword ptr [0x463ed8], ebx */
    U32(0x00463ED8u, 0) = (uint32_t)(ebx);
    /* 6C7B7: mov byte ptr [0x464024], bl */
    U8(0x00464024u, 0) = (uint8_t)(LO8(ebx));
    /* 6C7BD: call 0x6cad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006CAD0)(ecx);
    /* 6C7C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C7C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C7C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C7C5: mov esp, ebp */
    esp = ebp;
    /* 6C7C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C7C8: ret 0x10 */
    goto Lret;
L_6C7CB: ;
    /* 6C7CB: mov ecx, esi */
    ecx = esi;
    /* 6C7CD: mov dword ptr [0x463ebc], 4 */
    U32(0x00463EBCu, 0) = (uint32_t)(0x4u);
    /* 6C7D7: call 0x6cad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006CAD0)(ecx);
    /* 6C7DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C7DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C7DE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C7DF: mov esp, ebp */
    esp = ebp;
    /* 6C7E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C7E2: ret 0x10 */
    goto Lret;
L_6C7E5: ;
    /* 6C7E5: mov ecx, esi */
    ecx = esi;
    /* 6C7E7: mov dword ptr [0x463ebc], 0 */
    U32(0x00463EBCu, 0) = (uint32_t)(0x0u);
    /* 6C7F1: call 0x6cad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006CAD0)(ecx);
    /* 6C7F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C7F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C7F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C7F9: mov esp, ebp */
    esp = ebp;
    /* 6C7FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C7FC: ret 0x10 */
    goto Lret;
L_6C7FF: ;
    /* 6C7FF: movsx eax, byte ptr [esi + 0x18] */
    eax = SX8(U8((esi + 0x18u), 0));
    /* 6C803: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C806: je 0x6c80e */
    if (CC_E(fl)) goto L_6C80E;
    /* 6C808: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C809: je 0x6c81e */
    if (CC_E(fl)) goto L_6C81E;
    /* 6C80B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C80C: jne 0x6c78e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6C78E; }
L_6C80E: ;
    /* 6C80E: mov eax, esi */
    eax = esi;
    /* 6C810: call 0x6c940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006C940)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6C815: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C816: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C817: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C818: mov esp, ebp */
    esp = ebp;
    /* 6C81A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C81B: ret 0x10 */
    goto Lret;
L_6C81E: ;
    /* 6C81E: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 6C823: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 6C828: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6C82D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C82F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6C834: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C835: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C836: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C837: mov esp, ebp */
    esp = ebp;
    /* 6C839: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C83A: ret 0x10 */
    goto Lret;
L_6C83D: ;
    /* 6C83D: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* 6C840: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C842: jne 0x6c78e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6C78E; }
    /* 6C848: mov esi, 0x55c8e4 */
    esi = 0x55C8E4u;
    /* 6C84D: call 0x7ae80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007AE80)(esi);
    /* 6C852: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C853: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C854: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C855: mov esp, ebp */
    esp = ebp;
    /* 6C857: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C858: ret 0x10 */
    goto Lret;
L_6C85B: ;
    /* 6C85B: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* 6C85E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C860: jne 0x6c78e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6C78E; }
    /* 6C866: mov eax, 0x55c8e4 */
    eax = 0x55C8E4u;
    /* 6C86B: call 0x7af10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007AF10)(eax);
    /* 6C870: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C871: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C872: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C873: mov esp, ebp */
    esp = ebp;
    /* 6C875: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C876: ret 0x10 */
    goto Lret;
L_6C879: ;
    /* 6C879: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C87A: call 0x6c920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006C920)(P_U32(esp, 0));
    esp += 4;
    /* 6C87F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C880: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C881: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C882: mov esp, ebp */
    esp = ebp;
    /* 6C884: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C885: ret 0x10 */
    goto Lret;
L_6C888: ;
    /* 6C888: cmp dword ptr [ebp + 0x14], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C88C: je 0x6c787 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6C787; }
    /* 6C892: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 6C894: mov edi, 0x4ae5cc */
    edi = 0x4AE5CCu;
    /* 6C899: call 0x21ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00021AC0)(ebx, edi);
    /* 6C89E: mov eax, esi */
    eax = esi;
    /* 6C8A0: call 0x6c940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006C940)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6C8A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C8A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6C8A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6C8A8: mov esp, ebp */
    esp = ebp;
    /* 6C8AA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6C8AB: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
