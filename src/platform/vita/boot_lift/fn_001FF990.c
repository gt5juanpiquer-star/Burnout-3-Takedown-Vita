/* 0x001FF990 — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FF990(uint32_t a_s0)
{
    XB_COV(5262);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FF990: ;
    /* 1FF990: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1FF994: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
    /* 1FF997: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF999: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FF99A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF99C: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FF99E: mov dword ptr [eax + 0x8c], edx */
    U32((eax + 0x8Cu), 0) = (uint32_t)(edx);
    /* 1FF9A4: mov dword ptr [eax + 0x90], edx */
    U32((eax + 0x90u), 0) = (uint32_t)(edx);
    /* 1FF9AA: mov dword ptr [eax + 0x94], edx */
    U32((eax + 0x94u), 0) = (uint32_t)(edx);
    /* 1FF9B0: mov dword ptr [eax + 0x54], edx */
    U32((eax + 0x54u), 0) = (uint32_t)(edx);
    /* 1FF9B3: mov dword ptr [eax + 0x58], edx */
    U32((eax + 0x58u), 0) = (uint32_t)(edx);
    /* 1FF9B6: mov dword ptr [eax + 0x60], edx */
    U32((eax + 0x60u), 0) = (uint32_t)(edx);
    /* 1FF9B9: mov dword ptr [eax + 0x64], edx */
    U32((eax + 0x64u), 0) = (uint32_t)(edx);
    /* 1FF9BC: mov dword ptr [eax + 0x68], 3 */
    U32((eax + 0x68u), 0) = (uint32_t)(0x3u);
    /* 1FF9C3: mov dword ptr [eax + 0x6c], edx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(edx);
    /* 1FF9C6: mov dword ptr [eax + 0x70], 2 */
    U32((eax + 0x70u), 0) = (uint32_t)(0x2u);
    /* 1FF9CD: mov dword ptr [eax + 0xa8], edx */
    U32((eax + 0xA8u), 0) = (uint32_t)(edx);
    /* 1FF9D3: mov dword ptr [eax + 0xac], 0x3f800000 */
    U32((eax + 0xACu), 0) = (uint32_t)(0x3F800000u);
    /* 1FF9DD: mov dword ptr [eax + 0xc0], edx */
    U32((eax + 0xC0u), 0) = (uint32_t)(edx);
    /* 1FF9E3: mov dword ptr [eax + 0xbc], edx */
    U32((eax + 0xBCu), 0) = (uint32_t)(edx);
    /* 1FF9E9: mov dword ptr [eax + 0x5c], edx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(edx);
    /* 1FF9EC: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 1FF9EF: mov dword ptr [eax + 0x74], edx */
    U32((eax + 0x74u), 0) = (uint32_t)(edx);
    /* 1FF9F2: mov dword ptr [eax + 0xc4], edx */
    U32((eax + 0xC4u), 0) = (uint32_t)(edx);
    /* 1FF9F8: mov dword ptr [eax + 0xc8], edx */
    U32((eax + 0xC8u), 0) = (uint32_t)(edx);
    /* 1FF9FE: jbe 0x1ffa40 */
    if (CC_BE(fl)) goto L_1FFA40;
    /* 1FFA00: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA02: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1FFA03: ;
    /* 1FFA03: mov ebp, dword ptr [eax + 0x40] */
    ebp = U32((eax + 0x40u), 0);
    /* 1FFA06: mov dword ptr [ecx + ebp], edx */
    U32((ecx + ebp), 0) = (uint32_t)(edx);
    /* 1FFA09: mov ebp, dword ptr [eax + 0x40] */
    ebp = U32((eax + 0x40u), 0);
    /* 1FFA0C: mov dword ptr [ecx + ebp + 4], 3 */
    U32((ecx + ebp + 0x4u), 0) = (uint32_t)(0x3u);
    /* 1FFA14: mov ebp, dword ptr [eax + 0x40] */
    ebp = U32((eax + 0x40u), 0);
    /* 1FFA17: mov dword ptr [ecx + ebp + 8], edx */
    U32((ecx + ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 1FFA1B: mov ebp, dword ptr [eax + 0x40] */
    ebp = U32((eax + 0x40u), 0);
    /* 1FFA1E: mov dword ptr [ecx + ebp + 0xc], 2 */
    U32((ecx + ebp + 0xCu), 0) = (uint32_t)(0x2u);
    /* 1FFA26: mov ebp, dword ptr [eax + 0x40] */
    ebp = U32((eax + 0x40u), 0);
    /* 1FFA29: mov dword ptr [ecx + ebp + 0x10], edx */
    U32((ecx + ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 1FFA2D: mov ebp, dword ptr [eax + 0x40] */
    ebp = U32((eax + 0x40u), 0);
    /* 1FFA30: mov dword ptr [ecx + ebp + 0x14], edx */
    U32((ecx + ebp + 0x14u), 0) = (uint32_t)(edx);
    /* 1FFA34: mov ebp, dword ptr [eax + 0x3c] */
    ebp = U32((eax + 0x3Cu), 0);
    /* 1FFA37: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FFA38: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA3B: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFA3D: jb 0x1ffa03 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FFA03; }
    /* 1FFA3F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1FFA40: ;
    /* 1FFA40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFA41: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
