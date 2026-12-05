/* 0x0018E0C0 — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000113F0(void);
extern void fn_001302E0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0018E0C0(uint32_t ecx)
{
    XB_COV(3644);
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
L_18E0C0: ;
    /* 18E0C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E0C1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E0C2: mov ebp, ecx */
    ebp = ecx;
    /* 18E0C4: mov al, byte ptr [ebp + 0x19aa] */
    SET_LO8(eax, U8((ebp + 0x19AAu), 0));
    /* 18E0CA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E0CC: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 18E0CE: jne 0x18e0ea */
    if (CC_NE(fl)) goto L_18E0EA;
    /* 18E0D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E0D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E0D2: mov edi, dword ptr [ebp + 0x19a4] */
    edi = U32((ebp + 0x19A4u), 0);
    /* 18E0D8: mov esi, 0x4af19c */
    esi = 0x4AF19Cu;
    /* 18E0DD: call 0x113f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000113F0)(esi, edi);
    /* 18E0E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E0E3: mov dword ptr [ebp + 0x19a4], ebx */
    U32((ebp + 0x19A4u), 0) = (uint32_t)(ebx);
    /* 18E0E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_18E0EA: ;
    /* 18E0EA: mov ecx, dword ptr [ebp + 0x1924] */
    ecx = U32((ebp + 0x1924u), 0);
    /* 18E0F0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E0F2: je 0x18e10f */
    if (CC_E(fl)) goto L_18E10F;
    /* 18E0F4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 18E0F6: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x8u), 0))(ecx);
    /* 18E0F9: mov eax, dword ptr [ebp + 0x1924] */
    eax = U32((ebp + 0x1924u), 0);
    /* 18E0FF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E101: je 0x18e109 */
    if (CC_E(fl)) goto L_18E109;
    /* 18E103: mov byte ptr [eax + 0xc5], bl */
    U8((eax + 0xC5u), 0) = (uint8_t)(LO8(ebx));
L_18E109: ;
    /* 18E109: mov dword ptr [ebp + 0x1924], ebx */
    U32((ebp + 0x1924u), 0) = (uint32_t)(ebx);
L_18E10F: ;
    /* 18E10F: movsx eax, byte ptr [ebp + 0x19bc] */
    eax = SX8(U8((ebp + 0x19BCu), 0));
    /* 18E116: mov ecx, dword ptr [0x3faa14] */
    ecx = U32(0x003FAA14u, 0);
    /* 18E11C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E11F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E121: jne 0x18e12f */
    if (CC_NE(fl)) goto L_18E12F;
    /* 18E123: mov dword ptr [eax + 0x3fa974], 2 */
    U32((eax + 0x3FA974u), 0) = (uint32_t)(0x2u);
    /* 18E12D: jmp 0x18e146 */
    goto L_18E146;
L_18E12F: ;
    /* 18E12F: mov edx, 2 */
    edx = 0x2u;
    /* 18E134: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E136: jne 0x18e140 */
    if (CC_NE(fl)) goto L_18E140;
    /* 18E138: mov dword ptr [eax + 0x3fa4b4], edx */
    U32((eax + 0x3FA4B4u), 0) = (uint32_t)(edx);
    /* 18E13E: jmp 0x18e146 */
    goto L_18E146;
L_18E140: ;
    /* 18E140: mov dword ptr [eax + 0x3fa194], edx */
    U32((eax + 0x3FA194u), 0) = (uint32_t)(edx);
L_18E146: ;
    /* 18E146: cmp dword ptr [ebp + 0x50], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x50u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E149: je 0x18e164 */
    if (CC_E(fl)) goto L_18E164;
    /* 18E14B: lea ecx, [ebp + 0x90] */
    ecx = (ebp + 0x90u);
    /* 18E151: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E152: lea edx, [ebp + 0x10] */
    edx = (ebp + 0x10u);
    /* 18E155: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E156: lea eax, [ebp + 0x390] */
    eax = (ebp + 0x390u);
    /* 18E15C: call 0x1302e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001302E0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 18E161: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
L_18E164: ;
    /* 18E164: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 18E169: or eax, dword ptr [0x73a544] */
    eax = lf_logic(&fl, eax | U32(0x0073A544u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 18E16F: je 0x18e189 */
    if (CC_E(fl)) goto L_18E189;
    /* 18E171: mov dword ptr [ebp + 0x1360], ebx */
    U32((ebp + 0x1360u), 0) = (uint32_t)(ebx);
    /* 18E177: mov dword ptr [ebp + 0x1364], ebx */
    U32((ebp + 0x1364u), 0) = (uint32_t)(ebx);
    /* 18E17D: mov dword ptr [ebp + 0x13b0], ebx */
    U32((ebp + 0x13B0u), 0) = (uint32_t)(ebx);
    /* 18E183: mov dword ptr [ebp + 0x13b4], ebx */
    U32((ebp + 0x13B4u), 0) = (uint32_t)(ebx);
L_18E189: ;
    /* 18E189: mov dword ptr [ebp + 0x1978], 0x18 */
    U32((ebp + 0x1978u), 0) = (uint32_t)(0x18u);
    /* 18E193: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E194: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18E195: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
