/* 0x0032C52F — elevado automáticamente de 310 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244650(void);
extern void fn_0032C14D(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032C52F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7853);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_32C52F: ;
    /* 32C52F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C530: mov ebp, esp */
    ebp = esp;
    /* 32C532: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C533: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C534: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32C537: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_32C53A: ;
    /* 32C53A: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 32C53C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32C53D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 32C53F: jne 0x32c53a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32C53A; }
    /* 32C541: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32C543: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C544: lea esi, [eax + 0x35] */
    esi = (eax + 0x35u);
    /* 32C547: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 32C54A: and eax, 0x10000000 */
    eax = lf_logic(&fl, eax & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C54F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C550: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 32C553: jne 0x32c558 */
    if (CC_NE(fl)) goto L_32C558;
    /* 32C555: add esi, 0x1d */
    esi = lf_add(&fl, esi, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
L_32C558: ;
    /* 32C558: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C55C: je 0x32c561 */
    if (CC_E(fl)) goto L_32C561;
    /* 32C55E: add esi, dword ptr [ebp + 0x20] */
    esi = lf_add(&fl, esi, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
L_32C561: ;
    /* 32C561: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32C564: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 32C566: add esi, 0x27 */
    esi = lf_add(&fl, esi, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C569: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C56B: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 32C56E: jae 0x32c57c */
    if (CC_AE(fl)) goto L_32C57C;
    /* 32C570: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 32C572: mov eax, 0x8007007a */
    eax = 0x8007007Au;
    /* 32C577: jmp 0x32c65f */
    goto L_32C65F;
L_32C57C: ;
    /* 32C57C: test byte ptr [ebp + 0x2f], 8 */
    (void)lf_logic(&fl, U8((ebp + 0x2Fu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 32C580: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C581: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 32C584: lea eax, [ebx*4 + 0x773748] */
    eax = (ebx * 4 + 0x773748u);
    /* 32C58B: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 32C58F: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 32C592: mov edx, 0x773688 */
    edx = 0x773688u;
    /* 32C597: jne 0x32c59e */
    if (CC_NE(fl)) goto L_32C59E;
    /* 32C599: mov edx, 0x7736b8 */
    edx = 0x7736B8u;
L_32C59E: ;
    /* 32C59E: push 0x16d9 */
    esp -= 4;
    P_U32(esp, 0) = 0x16D9u;
    /* 32C5A3: movzx eax, ax */
    eax = LO16(eax);
    /* 32C5A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5A7: movzx eax, cx */
    eax = LO16(ecx);
    /* 32C5AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5AC: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5B1: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5B4: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C5B9: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5BE: jge 0x32c5d2 */
    if (CC_GE(fl)) goto L_32C5D2;
    /* 32C5C0: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32C5C3: add esi, 0x64 */
    esi = lf_add(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5C6: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_32C5C8: ;
    /* 32C5C8: mov eax, 0x8007007a */
    eax = 0x8007007Au;
    /* 32C5CD: jmp 0x32c65e */
    goto L_32C65E;
L_32C5D2: ;
    /* 32C5D2: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 32C5D5: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5D7: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5DB: lea esi, [eax + ecx] */
    esi = (eax + ecx);
    /* 32C5DE: jne 0x32c5f8 */
    if (CC_NE(fl)) goto L_32C5F8;
    /* 32C5E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5E1: push 0x773670 */
    esp -= 4;
    P_U32(esp, 0) = 0x773670u;
    /* 32C5E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5E8: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C5ED: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5F0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5F2: jl 0x32c611 */
    if (CC_L(fl)) goto L_32C611;
    /* 32C5F4: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C5F6: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_32C5F8: ;
    /* 32C5F8: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5FB: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C5FE: push 0x773644 */
    esp -= 4;
    P_U32(esp, 0) = 0x773644u;
    /* 32C603: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C604: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C605: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C60A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C60D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C60F: jge 0x32c616 */
    if (CC_GE(fl)) goto L_32C616;
L_32C611: ;
    /* 32C611: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 32C614: jmp 0x32c648 */
    goto L_32C648;
L_32C616: ;
    /* 32C616: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C618: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C61A: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C61E: je 0x32c632 */
    if (CC_E(fl)) goto L_32C632;
    /* 32C620: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C623: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C626: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C627: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 32C62C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C62F: add esi, dword ptr [ebp + 0x20] */
    esi = lf_add(&fl, esi, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
L_32C632: ;
    /* 32C632: push 0x77361c */
    esp -= 4;
    P_U32(esp, 0) = 0x77361Cu;
    /* 32C637: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C638: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C639: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C63E: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 32C641: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C644: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C646: jge 0x32c655 */
    if (CC_GE(fl)) goto L_32C655;
L_32C648: ;
    /* 32C648: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32C64B: add eax, 0x64 */
    eax = lf_add(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C64E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 32C650: jmp 0x32c5c8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32C5C8; }
L_32C655: ;
    /* 32C655: sub eax, dword ptr [ebp + 0x14] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C658: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C65A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 32C65C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32C65E: ;
    /* 32C65E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32C65F: ;
    /* 32C65F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32C660: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32C661: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32C662: ret 0x28 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
