/* 0x00165410 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BF950(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00165410(uint32_t edi)
{
    XB_COV(3395);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_165410: ;
    /* 165410: mov eax, dword ptr [edi + 0x1030] */
    eax = U32((edi + 0x1030u), 0);
    /* 165416: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165417: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165418: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16541A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 16541C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16541E: jle 0x165467 */
    if (CC_LE(fl)) goto L_165467;
    /* 165420: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165421: lea esi, [edi + 0x2f8] */
    esi = (edi + 0x2F8u);
L_165427: ;
    /* 165427: cmp byte ptr [esi + 0x51], bl */
    (void)lf_sub(&fl, U8((esi + 0x51u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 16542A: jne 0x165458 */
    if (CC_NE(fl)) goto L_165458;
    /* 16542C: cmp dword ptr [esi - 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16542F: je 0x16543e */
    if (CC_E(fl)) goto L_16543E;
    /* 165431: lea eax, [esi - 0x18] */
    eax = (esi + 0xFFFFFFE8u);
    /* 165434: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165435: mov ecx, edi */
    ecx = edi;
    /* 165437: call 0x1bf950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001BF950)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 16543C: jmp 0x16544d */
    goto L_16544D;
L_16543E: ;
    /* 16543E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 165440: mov edx, dword ptr [esi - 4] */
    edx = U32((esi + 0xFFFFFFFCu), 0);
    /* 165443: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 165445: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* 165448: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 16544A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_16544D: ;
    /* 16544D: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 16544F: mov dword ptr [esi - 4], ebx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 165452: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 165455: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
L_165458: ;
    /* 165458: mov eax, dword ptr [edi + 0x1030] */
    eax = U32((edi + 0x1030u), 0);
    /* 16545E: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16545F: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 165462: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 165464: jl 0x165427 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_165427; }
    /* 165466: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_165467: ;
    /* 165467: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 165468: mov byte ptr [edi + 0x1049], bl */
    U8((edi + 0x1049u), 0) = (uint8_t)(LO8(ebx));
    /* 16546E: mov dword ptr [edi + 0x1034], ebx */
    U32((edi + 0x1034u), 0) = (uint32_t)(ebx);
    /* 165474: mov dword ptr [edi + 0x1030], ebx */
    U32((edi + 0x1030u), 0) = (uint32_t)(ebx);
    /* 16547A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16547B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
