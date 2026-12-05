/* 0x001F6100 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaObjDisconnectParamIndex [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FEDF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F6100(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4919);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F6100: ;
    /* 1F6100: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6101: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 1F6105: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 1F6108: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F610A: mov al, byte ptr [ebx + 0x1c] */
    SET_LO8(eax, U8((ebx + 0x1Cu), 0));
    /* 1F610D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F610E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F610F: je 0x1f6132 */
    if (CC_E(fl)) goto L_1F6132;
    /* 1F6111: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1F6113: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1F6115: je 0x1f6126 */
    if (CC_E(fl)) goto L_1F6126;
    /* 1F6117: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 1F611A: and edx, 0xfffffff */
    edx = lf_logic(&fl, edx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6120: lea eax, [edx + ecx + 4] */
    eax = (edx + ecx + 0x4u);
    /* 1F6124: jmp 0x1f613c */
    goto L_1F613C;
L_1F6126: ;
    /* 1F6126: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 1F6129: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F612E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6130: jmp 0x1f613c */
    goto L_1F613C;
L_1F6132: ;
    /* 1F6132: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1F6134: lea eax, [ebx + 0x2c] */
    eax = (ebx + 0x2Cu);
    /* 1F6137: jne 0x1f613c */
    if (CC_NE(fl)) goto L_1F613C;
    /* 1F6139: lea eax, [ebx + 0x28] */
    eax = (ebx + 0x28u);
L_1F613C: ;
    /* 1F613C: cmp dword ptr [esp + 0x18], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6141: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F6145: jne 0x1f619f */
    if (CC_NE(fl)) goto L_1F619F;
    /* 1F6147: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F6149: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 1F614C: mov esi, dword ptr [edx + ecx*4] */
    esi = U32((edx + ecx * 4), 0);
    /* 1F614F: mov edi, dword ptr [edx + ecx*4 + 4] */
    edi = U32((edx + ecx * 4 + 0x4u), 0);
    /* 1F6153: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6155: lea eax, [edx + ecx*4] */
    eax = (edx + ecx * 4);
    /* 1F6158: je 0x1f61e8 */
    if (CC_E(fl)) goto L_1F61E8;
    /* 1F615E: mov edi, edi */
    edi = edi;
L_1F6160: ;
    /* 1F6160: mov ecx, dword ptr [esi - 4] */
    ecx = U32((esi + 0xFFFFFFFCu), 0);
    /* 1F6163: mov edx, dword ptr [esi - 8] */
    edx = U32((esi + 0xFFFFFFF8u), 0);
    /* 1F6166: lea eax, [esi - 0x14] */
    eax = (esi + 0xFFFFFFECu);
    /* 1F6169: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1F616B: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1F616D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1F6170: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 1F6173: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1F6176: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1F6179: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1F617C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1F617E: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1F6181: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1F6184: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6185: push 0x41b818 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B818u;
    /* 1F618A: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1F618D: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F6192: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6195: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6197: jne 0x1f6160 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6160; }
    /* 1F6199: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F619A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F619B: mov eax, ebx */
    eax = ebx;
    /* 1F619D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F619E: ret  */
    goto Lret;
L_1F619F: ;
    /* 1F619F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1F61A2: mov esi, dword ptr [eax + ecx*8] */
    esi = U32((eax + ecx * 8), 0);
    /* 1F61A5: mov edi, dword ptr [eax + ecx*8 + 4] */
    edi = U32((eax + ecx * 8 + 0x4u), 0);
    /* 1F61A9: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F61AB: lea eax, [eax + ecx*8] */
    eax = (eax + ecx * 8);
    /* 1F61AE: je 0x1f61e8 */
    if (CC_E(fl)) goto L_1F61E8;
L_1F61B0: ;
    /* 1F61B0: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1F61B3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1F61B5: lea eax, [esi - 0xc] */
    eax = (esi + 0xFFFFFFF4u);
    /* 1F61B8: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1F61BA: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1F61BC: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1F61BF: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1F61C2: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F61C5: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1F61C8: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1F61CB: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1F61CD: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1F61D0: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1F61D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F61D4: push 0x41b818 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B818u;
    /* 1F61D9: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F61DC: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F61E1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F61E4: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F61E6: jne 0x1f61b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F61B0; }
L_1F61E8: ;
    /* 1F61E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F61E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F61EA: mov eax, ebx */
    eax = ebx;
    /* 1F61EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F61ED: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
