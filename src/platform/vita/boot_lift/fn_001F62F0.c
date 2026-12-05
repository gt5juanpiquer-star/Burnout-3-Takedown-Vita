/* 0x001F62F0 — elevado automáticamente de 217 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaObjDestroy [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F6100(void);
extern void fn_001F8A20(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F62F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4923);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F62F0: ;
    /* 1F62F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F62F1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F62F5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F62F7: mov eax, dword ptr [eax + 0x34] */
    eax = U32((eax + 0x34u), 0);
    /* 1F62FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F62FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F62FD: je 0x1f630f */
    if (CC_E(fl)) goto L_1F630F;
    /* 1F62FF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F6303: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1F6307: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6308: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6309: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F630A: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F630C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1F630F: ;
    /* 1F630F: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1F6312: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6314: je 0x1f6332 */
    if (CC_E(fl)) goto L_1F6332;
    /* 1F6316: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1F6319: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1F631B: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1F631E: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1F6321: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1F6324: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1F632B: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
L_1F6332: ;
    /* 1F6332: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F6335: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
    /* 1F6338: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F633A: je 0x1f6355 */
    if (CC_E(fl)) goto L_1F6355;
    /* 1F633C: lea esp, [esp] */
    esp = (esp);
L_1F6340: ;
    /* 1F6340: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F6342: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6344: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 1F6347: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1F6349: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1F634B: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1F634E: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1F6351: mov eax, ecx */
    eax = ecx;
    /* 1F6353: jne 0x1f6340 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6340; }
L_1F6355: ;
    /* 1F6355: test byte ptr [esi + 0x1c], 1 */
    (void)lf_logic(&fl, U8((esi + 0x1Cu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1F6359: je 0x1f63a2 */
    if (CC_E(fl)) goto L_1F63A2;
    /* 1F635B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1F635D: mov edx, dword ptr [ecx + 0x4c] */
    edx = U32((ecx + 0x4Cu), 0);
    /* 1F6360: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6361: movzx ebx, word ptr [edx + 0xc] */
    ebx = U16((edx + 0xCu), 0);
    /* 1F6365: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6367: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6369: jbe 0x1f6381 */
    if (CC_BE(fl)) goto L_1F6381;
    /* 1F636B: jmp 0x1f6370 */
    goto L_1F6370;
L_1F6370: ;
    /* 1F6370: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F6372: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6373: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6374: call 0x1f6100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6100)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6379: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F637C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F637D: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F637F: jb 0x1f6370 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1F6370; }
L_1F6381: ;
    /* 1F6381: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F6383: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 1F6386: movzx ebx, word ptr [ecx + 0xe] */
    ebx = U16((ecx + 0xEu), 0);
    /* 1F638A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F638C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F638E: jbe 0x1f63a1 */
    if (CC_BE(fl)) goto L_1F63A1;
L_1F6390: ;
    /* 1F6390: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1F6392: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6393: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6394: call 0x1f6100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6100)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6399: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F639C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F639D: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F639F: jb 0x1f6390 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1F6390; }
L_1F63A1: ;
    /* 1F63A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1F63A2: ;
    /* 1F63A2: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1F63A5: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1F63A8: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1F63AA: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1F63AD: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1F63B0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F63B4: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1F63B7: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1F63BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F63BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F63BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F63BE: call 0x1f8a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001F8A20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 1F63C3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F63C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F63C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F63C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
