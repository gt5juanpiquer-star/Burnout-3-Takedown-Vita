/* 0x00215B90 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00215950(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00215B90(void)
{
    XB_COV(5758);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_215B90: ;
    /* 215B90: mov al, byte ptr [0x41d1a8] */
    SET_LO8(eax, U8(0x0041D1A8u, 0));
    /* 215B95: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 215B97: jne 0x215cab */
    if (CC_NE(fl)) goto L_215CAB;
    /* 215B9D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 215B9F: push 0x41d198 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D198u;
    /* 215BA4: push 0x6d616378 */
    esp -= 4;
    P_U32(esp, 0) = 0x6D616378u;
    /* 215BA9: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 215BAE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 215BB1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215BB3: jle 0x215cab */
    if (CC_LE(fl)) goto L_215CAB;
    /* 215BB9: movzx eax, byte ptr [0x41d198] */
    eax = U8(0x0041D198u, 0);
    /* 215BC0: mov ecx, eax */
    ecx = eax;
    /* 215BC2: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215BC5: mov al, byte ptr [eax + 0x3703b0] */
    SET_LO8(eax, U8((eax + 0x3703B0u), 0));
    /* 215BCB: mov byte ptr [0x41d1aa], al */
    U8(0x0041D1AAu, 0) = (uint8_t)(LO8(eax));
    /* 215BD0: movzx eax, byte ptr [0x41d199] */
    eax = U8(0x0041D199u, 0);
    /* 215BD7: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215BDA: mov dl, byte ptr [ecx + 0x3703b0] */
    SET_LO8(edx, U8((ecx + 0x3703B0u), 0));
    /* 215BE0: mov ecx, eax */
    ecx = eax;
    /* 215BE2: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215BE5: mov al, byte ptr [eax + 0x3703b0] */
    SET_LO8(eax, U8((eax + 0x3703B0u), 0));
    /* 215BEB: mov byte ptr [0x41d1ac], al */
    U8(0x0041D1ACu, 0) = (uint8_t)(LO8(eax));
    /* 215BF0: movzx eax, byte ptr [0x41d19a] */
    eax = U8(0x0041D19Au, 0);
    /* 215BF7: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215BFA: mov byte ptr [0x41d1a9], dl */
    U8(0x0041D1A9u, 0) = (uint8_t)(LO8(edx));
    /* 215C00: mov dl, byte ptr [ecx + 0x3703b0] */
    SET_LO8(edx, U8((ecx + 0x3703B0u), 0));
    /* 215C06: mov ecx, eax */
    ecx = eax;
    /* 215C08: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215C0B: mov al, byte ptr [eax + 0x3703b0] */
    SET_LO8(eax, U8((eax + 0x3703B0u), 0));
    /* 215C11: mov byte ptr [0x41d1ae], al */
    U8(0x0041D1AEu, 0) = (uint8_t)(LO8(eax));
    /* 215C16: movzx eax, byte ptr [0x41d19b] */
    eax = U8(0x0041D19Bu, 0);
    /* 215C1D: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215C20: mov byte ptr [0x41d1ab], dl */
    U8(0x0041D1ABu, 0) = (uint8_t)(LO8(edx));
    /* 215C26: mov dl, byte ptr [ecx + 0x3703b0] */
    SET_LO8(edx, U8((ecx + 0x3703B0u), 0));
    /* 215C2C: mov ecx, eax */
    ecx = eax;
    /* 215C2E: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215C31: mov al, byte ptr [eax + 0x3703b0] */
    SET_LO8(eax, U8((eax + 0x3703B0u), 0));
    /* 215C37: mov byte ptr [0x41d1b0], al */
    U8(0x0041D1B0u, 0) = (uint8_t)(LO8(eax));
    /* 215C3C: movzx eax, byte ptr [0x41d19c] */
    eax = U8(0x0041D19Cu, 0);
    /* 215C43: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215C46: mov byte ptr [0x41d1ad], dl */
    U8(0x0041D1ADu, 0) = (uint8_t)(LO8(edx));
    /* 215C4C: mov dl, byte ptr [ecx + 0x3703b0] */
    SET_LO8(edx, U8((ecx + 0x3703B0u), 0));
    /* 215C52: mov ecx, eax */
    ecx = eax;
    /* 215C54: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215C57: mov al, byte ptr [eax + 0x3703b0] */
    SET_LO8(eax, U8((eax + 0x3703B0u), 0));
    /* 215C5D: mov byte ptr [0x41d1b2], al */
    U8(0x0041D1B2u, 0) = (uint8_t)(LO8(eax));
    /* 215C62: movzx eax, byte ptr [0x41d19d] */
    eax = U8(0x0041D19Du, 0);
    /* 215C69: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215C6C: mov byte ptr [0x41d1af], dl */
    U8(0x0041D1AFu, 0) = (uint8_t)(LO8(edx));
    /* 215C72: mov dl, byte ptr [ecx + 0x3703b0] */
    SET_LO8(edx, U8((ecx + 0x3703B0u), 0));
    /* 215C78: mov ecx, eax */
    ecx = eax;
    /* 215C7A: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215C7D: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 215C80: mov al, byte ptr [eax + 0x3703b0] */
    SET_LO8(eax, U8((eax + 0x3703B0u), 0));
    /* 215C86: mov byte ptr [0x41d1b1], dl */
    U8(0x0041D1B1u, 0) = (uint8_t)(LO8(edx));
    /* 215C8C: mov dl, byte ptr [ecx + 0x3703b0] */
    SET_LO8(edx, U8((ecx + 0x3703B0u), 0));
    /* 215C92: mov byte ptr [0x41d1a8], 0x24 */
    U8(0x0041D1A8u, 0) = (uint8_t)(0x24u);
    /* 215C99: mov byte ptr [0x41d1b3], dl */
    U8(0x0041D1B3u, 0) = (uint8_t)(LO8(edx));
    /* 215C9F: mov byte ptr [0x41d1b4], al */
    U8(0x0041D1B4u, 0) = (uint8_t)(LO8(eax));
    /* 215CA4: mov byte ptr [0x41d1b5], 0 */
    U8(0x0041D1B5u, 0) = (uint8_t)(0x0u);
L_215CAB: ;
    /* 215CAB: mov eax, 0x41d1a8 */
    eax = 0x41D1A8u;
    /* 215CB0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
