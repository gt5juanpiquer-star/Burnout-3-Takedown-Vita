/* 0x0001E0D0 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157A60(void);
extern void fn_00158210(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0001E0D0(uint32_t ebx, uint32_t esi)
{
    XB_COV(1232);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1E0D0: ;
    /* 1E0D0: mov eax, dword ptr [0x463fc8] */
    eax = U32(0x00463FC8u, 0);
    /* 1E0D5: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* 1E0D8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0DA: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 1E0DD: mov ebp, dword ptr [ecx + 0xc] */
    ebp = U32((ecx + 0xCu), 0);
    /* 1E0E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0E2: call 0x158210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158210)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E0E7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0EA: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0ED: jne 0x1e120 */
    if (CC_NE(fl)) goto L_1E120;
    /* 1E0EF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0F1: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E0F6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F9: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0FC: je 0x1e156 */
    if (CC_E(fl)) goto L_1E156;
    /* 1E0FE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E100: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E102: mov byte ptr [esi + 0x49a], dl */
    U8((esi + 0x49Au), 0) = (uint8_t)(LO8(edx));
    /* 1E108: mov byte ptr [esi + 0x497], bl */
    U8((esi + 0x497u), 0) = (uint8_t)(LO8(ebx));
    /* 1E10E: mov byte ptr [esi + 0x495], al */
    U8((esi + 0x495u), 0) = (uint8_t)(LO8(eax));
    /* 1E114: je 0x1e156 */
    if (CC_E(fl)) goto L_1E156;
    /* 1E116: movsx ecx, byte ptr [eax + esi + 0x3cf] */
    ecx = SX8(U8((eax + esi + 0x3CFu), 0));
    /* 1E11E: jmp 0x1e140 */
    goto L_1E140;
L_1E120: ;
    /* 1E120: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E122: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1E124: mov byte ptr [esi + 0x49a], dl */
    U8((esi + 0x49Au), 0) = (uint8_t)(LO8(edx));
    /* 1E12A: mov byte ptr [esi + 0x496], bl */
    U8((esi + 0x496u), 0) = (uint8_t)(LO8(ebx));
    /* 1E130: mov byte ptr [esi + 0x494], al */
    U8((esi + 0x494u), 0) = (uint8_t)(LO8(eax));
    /* 1E136: je 0x1e156 */
    if (CC_E(fl)) goto L_1E156;
    /* 1E138: movsx ecx, byte ptr [eax + esi + 0x386] */
    ecx = SX8(U8((eax + esi + 0x386u), 0));
L_1E140: ;
    /* 1E140: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E142: jge 0x1e156 */
    if (CC_GE(fl)) goto L_1E156;
    /* 1E144: mov dword ptr [esi + 0x380], eax */
    U32((esi + 0x380u), 0) = (uint32_t)(eax);
    /* 1E14A: mov byte ptr [esi + 0x384], bl */
    U8((esi + 0x384u), 0) = (uint8_t)(LO8(ebx));
    /* 1E150: mov byte ptr [esi + 0x385], dl */
    U8((esi + 0x385u), 0) = (uint8_t)(LO8(edx));
L_1E156: ;
    /* 1E156: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E157: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E158: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
