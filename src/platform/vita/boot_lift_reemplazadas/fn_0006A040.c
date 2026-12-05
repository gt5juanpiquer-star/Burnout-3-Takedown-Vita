/* 0x0006A040 — elevado automáticamente de 428 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0006A1F0(void);
extern void fn_0006A300(void);
extern void fn_00074840(void);
extern void fn_00157E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006A040(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1795);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_6A040: ;
    /* 6A040: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A041: mov ebp, esp */
    ebp = esp;
    /* 6A043: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A046: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A047: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 6A04A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A04B: mov eax, ecx */
    eax = ecx;
    /* 6A04D: mov ecx, 3 */
    ecx = 0x3u;
    /* 6A052: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A054: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A055: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A056: je 0x6a1d5 */
    if (CC_E(fl)) goto L_6A1D5;
    /* 6A05C: sub edx, 2 */
    edx = lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A05F: jne 0x6a1e3 */
    if (CC_NE(fl)) goto L_6A1E3;
    /* 6A065: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 6A068: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A06A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A06C: je 0x6a0a8 */
    if (CC_E(fl)) goto L_6A0A8;
    /* 6A06E: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A070: jne 0x6a1e3 */
    if (CC_NE(fl)) goto L_6A1E3;
    /* 6A076: cmp byte ptr [eax + 0x18], bl */
    (void)lf_sub(&fl, U8((eax + 0x18u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6A079: je 0x6a089 */
    if (CC_E(fl)) goto L_6A089;
L_6A07B: ;
    /* 6A07B: call 0x6a1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006A1F0)(eax);
    /* 6A080: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A081: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A082: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A083: mov esp, ebp */
    esp = ebp;
    /* 6A085: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A086: ret 0x10 */
    goto Lret;
L_6A089: ;
    /* 6A089: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 6A08E: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 6A093: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6A098: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6A09A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6A09F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A0A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A0A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A0A2: mov esp, ebp */
    esp = ebp;
    /* 6A0A4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A0A5: ret 0x10 */
    goto Lret;
L_6A0A8: ;
    /* 6A0A8: cmp byte ptr [eax + 0x18], bl */
    (void)lf_sub(&fl, U8((eax + 0x18u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6A0AB: je 0x6a15d */
    if (CC_E(fl)) goto L_6A15D;
    /* 6A0B1: cmp dword ptr [0x463eb8], ecx */
    (void)lf_sub(&fl, U32(0x00463EB8u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A0B7: jne 0x6a0f0 */
    if (CC_NE(fl)) goto L_6A0F0;
    /* 6A0B9: mov eax, 0x55ca54 */
    eax = 0x55CA54u;
    /* 6A0BE: call 0x74840 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_00074840)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6A0C3: mov edi, edx */
    edi = edx;
    /* 6A0C5: mov esi, eax */
    esi = eax;
    /* 6A0C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A0C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A0C9: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6A0CE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A0D1: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* 6A0D6: mov dword ptr [0x463f9c], edx */
    U32(0x00463F9Cu, 0) = (uint32_t)(edx);
    /* 6A0DC: mov dword ptr [0x463ff0], esi */
    U32(0x00463FF0u, 0) = (uint32_t)(esi);
    /* 6A0E2: mov dword ptr [0x463ff4], edi */
    U32(0x00463FF4u, 0) = (uint32_t)(edi);
    /* 6A0E8: mov dword ptr [0x463ec8], ebx */
    U32(0x00463EC8u, 0) = (uint32_t)(ebx);
    /* 6A0EE: jmp 0x6a128 */
    goto L_6A128;
L_6A0F0: ;
    /* 6A0F0: mov eax, dword ptr [0x55ba98] */
    eax = U32(0x0055BA98u, 0);
    /* 6A0F5: mov ecx, dword ptr [0x55ba9c] */
    ecx = U32(0x0055BA9Cu, 0);
    /* 6A0FB: mov edx, dword ptr [0x55baa0] */
    edx = U32(0x0055BAA0u, 0);
    /* 6A101: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* 6A106: mov eax, dword ptr [0x55baa4] */
    eax = U32(0x0055BAA4u, 0);
    /* 6A10B: mov dword ptr [0x463f9c], ecx */
    U32(0x00463F9Cu, 0) = (uint32_t)(ecx);
    /* 6A111: mov ecx, dword ptr [0x55baa8] */
    ecx = U32(0x0055BAA8u, 0);
    /* 6A117: mov dword ptr [0x463ff0], edx */
    U32(0x00463FF0u, 0) = (uint32_t)(edx);
    /* 6A11D: mov dword ptr [0x463ff4], eax */
    U32(0x00463FF4u, 0) = (uint32_t)(eax);
    /* 6A122: mov dword ptr [0x463ec8], ecx */
    U32(0x00463EC8u, 0) = (uint32_t)(ecx);
L_6A128: ;
    /* 6A128: push 0x9441407e */
    esp -= 4;
    P_U32(esp, 0) = 0x9441407Eu;
    /* 6A12D: push 0xcbc88c0f */
    esp -= 4;
    P_U32(esp, 0) = 0xCBC88C0Fu;
    /* 6A132: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6A137: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6A139: mov dword ptr [0x463ffc], ebx */
    U32(0x00463FFCu, 0) = (uint32_t)(ebx);
    /* 6A13F: mov dword ptr [0x463ee0], ebx */
    U32(0x00463EE0u, 0) = (uint32_t)(ebx);
    /* 6A145: mov dword ptr [0x463eec], 9 */
    U32(0x00463EECu, 0) = (uint32_t)(0x9u);
    /* 6A14F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6A154: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A155: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A156: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A157: mov esp, ebp */
    esp = ebp;
    /* 6A159: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A15A: ret 0x10 */
    goto Lret;
L_6A15D: ;
    /* 6A15D: mov edx, dword ptr [0x55996c] */
    edx = U32(0x0055996Cu, 0);
    /* 6A163: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A164: je 0x6a1bd */
    if (CC_E(fl)) goto L_6A1BD;
    /* 6A166: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A167: je 0x6a1a5 */
    if (CC_E(fl)) goto L_6A1A5;
    /* 6A169: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A16A: je 0x6a180 */
    if (CC_E(fl)) goto L_6A180;
    /* 6A16C: mov dword ptr [0x463eb8], ebx */
    U32(0x00463EB8u, 0) = (uint32_t)(ebx);
    /* 6A172: call 0x6a300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006A300)(eax);
    /* 6A177: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A178: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A179: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A17A: mov esp, ebp */
    esp = ebp;
    /* 6A17C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A17D: ret 0x10 */
    goto Lret;
L_6A180: ;
    /* 6A180: mov dword ptr [0x463eb8], ecx */
    U32(0x00463EB8u, 0) = (uint32_t)(ecx);
    /* 6A186: mov ecx, 1 */
    ecx = 0x1u;
    /* 6A18B: mov dword ptr [0x463ed4], ecx */
    U32(0x00463ED4u, 0) = (uint32_t)(ecx);
    /* 6A191: mov dword ptr [0x463ed8], ecx */
    U32(0x00463ED8u, 0) = (uint32_t)(ecx);
    /* 6A197: call 0x6a300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006A300)(eax);
    /* 6A19C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A19D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A19E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A19F: mov esp, ebp */
    esp = ebp;
    /* 6A1A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A1A2: ret 0x10 */
    goto Lret;
L_6A1A5: ;
    /* 6A1A5: mov dword ptr [0x463eb8], 2 */
    U32(0x00463EB8u, 0) = (uint32_t)(0x2u);
    /* 6A1AF: call 0x6a300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006A300)(eax);
    /* 6A1B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A1B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A1B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A1B7: mov esp, ebp */
    esp = ebp;
    /* 6A1B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A1BA: ret 0x10 */
    goto Lret;
L_6A1BD: ;
    /* 6A1BD: mov dword ptr [0x463eb8], 1 */
    U32(0x00463EB8u, 0) = (uint32_t)(0x1u);
    /* 6A1C7: call 0x6a300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006A300)(eax);
    /* 6A1CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A1CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A1CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A1CF: mov esp, ebp */
    esp = ebp;
    /* 6A1D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A1D2: ret 0x10 */
    goto Lret;
L_6A1D5: ;
    /* 6A1D5: cmp dword ptr [ebp + 0x14], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A1D8: jne 0x6a07b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_6A07B; }
    /* 6A1DE: call 0x6a300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006A300)(eax);
L_6A1E3: ;
    /* 6A1E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6A1E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6A1E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A1E6: mov esp, ebp */
    esp = ebp;
    /* 6A1E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6A1E9: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
