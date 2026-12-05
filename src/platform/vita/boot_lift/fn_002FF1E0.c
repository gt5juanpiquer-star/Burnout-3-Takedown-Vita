/* 0x002FF1E0 — elevado automáticamente de 306 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002FD7F8(void);
extern void fn_002FD840(void);
extern void fn_002FD945(void);
extern void fn_002FF030(void);
extern void fn_002FF0DF(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FF1E0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7421);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FF1E0: ;
    /* 2FF1E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF1E1: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 2FF1E5: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF1EB: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2FF1EE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF1EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF1F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF1F1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FF1F3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2FF1F5: mov esi, ecx */
    esi = ecx;
    /* 2FF1F7: push 0x626f5344 */
    esp -= 4;
    P_U32(esp, 0) = 0x626F5344u;
    /* 2FF1FC: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 2FF1FF: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FF204: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF206: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF208: je 0x2ff214 */
    if (CC_E(fl)) goto L_2FF214;
    /* 2FF20A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF20B: mov ecx, eax */
    ecx = eax;
    /* 2FF20D: call 0x2fd7f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FD7F8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FF212: jmp 0x2ff216 */
    goto L_2FF216;
L_2FF214: ;
    /* 2FF214: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FF216: ;
    /* 2FF216: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF217: mov ecx, eax */
    ecx = eax;
    /* 2FF219: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2FF21B: call 0x2fd840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FD840)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FF220: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FF222: push 0x320 */
    esp -= 4;
    P_U32(esp, 0) = 0x320u;
    /* 2FF227: push 0x76bd00 */
    esp -= 4;
    P_U32(esp, 0) = 0x76BD00u;
    /* 2FF22C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF22D: call 0x2fd945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD945)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FF232: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FF234: mov eax, 0x76c020 */
    eax = 0x76C020u;
    /* 2FF239: push 0x5fc */
    esp -= 4;
    P_U32(esp, 0) = 0x5FCu;
    /* 2FF23E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF23F: push 0x600 */
    esp -= 4;
    P_U32(esp, 0) = 0x600u;
    /* 2FF244: mov dword ptr [ebp + 0x70], eax */
    U32((ebp + 0x70u), 0) = (uint32_t)(eax);
    /* 2FF247: mov dword ptr [ebp + 0x7c], 0x17f */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(0x17Fu);
    /* 2FF24E: call 0x2fd945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD945)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FF253: mov dword ptr [ebp - 0x20], 0x24 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x24u);
    /* 2FF25A: mov dword ptr [ebp - 0x1c], 6 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x6u);
    /* 2FF261: mov edi, 0x300 */
    edi = 0x300u;
L_2FF266: ;
    /* 2FF266: lea eax, [ebp + 0x7c] */
    eax = (ebp + 0x7Cu);
    /* 2FF269: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF26A: lea eax, [ebp + 0x70] */
    eax = (ebp + 0x70u);
    /* 2FF26D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF26E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF26F: call 0x2ff030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FF030)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FF274: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2FF277: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FF279: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF27C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF27D: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF280: mov eax, edi */
    eax = edi;
    /* 2FF282: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF285: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF286: call 0x2fd945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD945)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FF28B: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 2FF28E: mov dword ptr [ebp + ebx*8 - 0x18], edi */
    U32((ebp + ebx * 8 + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 2FF292: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF294: mov dword ptr [ebp + ebx*8 - 0x14], eax */
    U32((ebp + ebx * 8 + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2FF298: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FF299: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF29C: jb 0x2ff266 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FF266; }
    /* 2FF29E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FF2A0: push 0x60 */
    esp -= 4;
    P_U32(esp, 0) = 0x60u;
    /* 2FF2A2: mov ebx, edi */
    ebx = edi;
    /* 2FF2A4: push 0x772e20 */
    esp -= 4;
    P_U32(esp, 0) = 0x772E20u;
    /* 2FF2A9: shl ebx, 2 */
    ebx = lf_shl(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF2AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF2AD: mov dword ptr [ebp + 0x30], edi */
    U32((ebp + 0x30u), 0) = (uint32_t)(edi);
    /* 2FF2B0: mov dword ptr [ebp + 0x34], 0x18 */
    U32((ebp + 0x34u), 0) = (uint32_t)(0x18u);
    /* 2FF2B7: call 0x2fd945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD945)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FF2BC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FF2BE: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 2FF2C1: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2FF2C3: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF2C5: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 2FF2C8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF2CA: mov dword ptr [ebp + 0x38], eax */
    U32((ebp + 0x38u), 0) = (uint32_t)(eax);
    /* 2FF2CD: mov dword ptr [ebp + 0x3c], eax */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 2FF2D0: mov dword ptr [ebp + 0x44], eax */
    U32((ebp + 0x44u), 0) = (uint32_t)(eax);
    /* 2FF2D3: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 2FF2D6: push 0x90 */
    esp -= 4;
    P_U32(esp, 0) = 0x90u;
    /* 2FF2DB: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2FF2DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF2DF: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF2E2: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 2FF2E7: mov dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(edi);
    /* 2FF2EA: mov dword ptr [ebp + 0x6c], 0x2000 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(0x2000u);
    /* 2FF2F1: call 0x2fd945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD945)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FF2F6: mov eax, dword ptr [0x301080] */
    eax = U32(0x00301080u, 0);
    /* 2FF2FB: add eax, 0xffffd000 */
    eax = lf_add(&fl, eax, 0xFFFFD000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF300: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FF301: mov ecx, esi */
    ecx = esi;
    /* 2FF303: call 0x2ff0df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FF0DF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FF308: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FF309: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FF30A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FF30B: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FF30E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FF30F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
