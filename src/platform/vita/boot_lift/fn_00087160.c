/* 0x00087160 — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_00211A80(void);
extern void fn_00211A90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00087160(uint32_t eax)
{
    XB_COV(2108);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_87160: ;
    /* 87160: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87161: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87162: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87163: mov edi, eax */
    edi = eax;
    /* 87165: movzx ebx, word ptr [edi + 4] */
    ebx = U16((edi + 0x4u), 0);
    /* 87169: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* 8716C: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 87171: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
    /* 87176: mov ecx, dword ptr [0x57c64c] */
    ecx = U32(0x0057C64Cu, 0);
    /* 8717C: mov eax, 6 */
    eax = 0x6u;
    /* 87181: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 87183: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* 87188: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* 8718D: jne 0x871ca */
    if (CC_NE(fl)) goto L_871CA;
    /* 8718F: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 87194: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87195: mov dword ptr [0x57c64c], 1 */
    U32(0x0057C64Cu, 0) = (uint32_t)(0x1u);
    /* 8719F: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 871A4: mov ecx, dword ptr [0x57c698] */
    ecx = U32(0x0057C698u, 0);
    /* 871AA: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 871B0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 871B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 871B5: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 871BA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 871BB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 871BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 871BE: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 871C3: mov eax, 0xd5f */
    eax = 0xD5Fu;
    /* 871C8: jmp 0x871fe */
    goto L_871FE;
L_871CA: ;
    /* 871CA: mov dword ptr [0x57c64c], eax */
    U32(0x0057C64Cu, 0) = (uint32_t)(eax);
    /* 871CF: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 871D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 871D5: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 871DA: mov ecx, dword ptr [0x57c698] */
    ecx = U32(0x0057C698u, 0);
    /* 871E0: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 871E6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 871E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 871EB: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 871F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 871F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 871F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 871F4: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 871F9: mov eax, 0xd60 */
    eax = 0xD60u;
L_871FE: ;
    /* 871FE: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 87204: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 87207: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 8720A: mov ecx, dword ptr [0x56c754] */
    ecx = U32(0x0056C754u, 0);
    /* 87210: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 87213: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87214: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 87216: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* 87219: mov byte ptr [edi + 0x3c], 0 */
    U8((edi + 0x3Cu), 0) = (uint8_t)(0x0u);
    /* 8721D: mov byte ptr [edi + 0x3d], 0 */
    U8((edi + 0x3Du), 0) = (uint8_t)(0x0u);
    /* 87221: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 87224: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87225: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87226: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 8722B: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 87230: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 87235: mov word ptr [esi + 2], 7 */
    U16((esi + 0x2u), 0) = (uint16_t)(0x7u);
    /* 8723B: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 87240: mov word ptr [esi], bx */
    U16((esi), 0) = (uint16_t)(LO16(ebx));
    /* 87243: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 87248: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 8724A: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 8724F: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 87254: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87255: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87256: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87257: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
