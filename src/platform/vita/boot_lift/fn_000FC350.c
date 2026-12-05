/* 0x000FC350 — elevado automáticamente de 930 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FC2D0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000FC350(uint32_t esi)
{
    XB_COV(2947);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_FC350: ;
    /* FC350: mov ecx, dword ptr [esi + 0x7c] */
    ecx = U32((esi + 0x7Cu), 0);
    /* FC353: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC354: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FC356: mov byte ptr [esi + 4], bl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* FC359: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* FC35B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC35C: call dword ptr [eax + 0x34] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x34u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* FC35F: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* FC362: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* FC364: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FC366: jle 0xfc389 */
    if (CC_LE(fl)) goto L_FC389;
    /* FC368: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC369: lea ebp, [esi + 8] */
    ebp = (esi + 0x8u);
    /* FC36C: lea esp, [esp] */
    esp = (esp);
L_FC370: ;
    /* FC370: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* FC373: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FC375: je 0xfc37d */
    if (CC_E(fl)) goto L_FC37D;
    /* FC377: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC378: call 0xfc2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FC2D0)(P_U32(esp, 0));
    esp += 4;
L_FC37D: ;
    /* FC37D: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* FC380: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FC381: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FC384: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FC386: jl 0xfc370 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FC370; }
    /* FC388: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_FC389: ;
    /* FC389: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FC38C: mov byte ptr [esi + 0x3a0], bl */
    U8((esi + 0x3A0u), 0) = (uint8_t)(LO8(ebx));
    /* FC392: mov dword ptr [esi + 0x3a4], eax */
    U32((esi + 0x3A4u), 0) = (uint32_t)(eax);
    /* FC398: mov dword ptr [esi + 0x3a8], eax */
    U32((esi + 0x3A8u), 0) = (uint32_t)(eax);
    /* FC39E: mov byte ptr [esi + 0x3a3], al */
    U8((esi + 0x3A3u), 0) = (uint8_t)(LO8(eax));
    /* FC3A4: mov byte ptr [esi + 0x3a2], bl */
    U8((esi + 0x3A2u), 0) = (uint8_t)(LO8(ebx));
    /* FC3AA: mov byte ptr [esi + 0x3b0], bl */
    U8((esi + 0x3B0u), 0) = (uint8_t)(LO8(ebx));
    /* FC3B0: mov dword ptr [esi + 0x3b4], eax */
    U32((esi + 0x3B4u), 0) = (uint32_t)(eax);
    /* FC3B6: mov dword ptr [esi + 0x3b8], eax */
    U32((esi + 0x3B8u), 0) = (uint32_t)(eax);
    /* FC3BC: mov byte ptr [esi + 0x3b3], al */
    U8((esi + 0x3B3u), 0) = (uint8_t)(LO8(eax));
    /* FC3C2: mov byte ptr [esi + 0x3b2], bl */
    U8((esi + 0x3B2u), 0) = (uint8_t)(LO8(ebx));
    /* FC3C8: mov dl, 0xff */
    SET_LO8(edx, 0xFFu);
    /* FC3CA: mov byte ptr [esi + 0x3a1], dl */
    U8((esi + 0x3A1u), 0) = (uint8_t)(LO8(edx));
    /* FC3D0: mov byte ptr [esi + 0x3b1], dl */
    U8((esi + 0x3B1u), 0) = (uint8_t)(LO8(edx));
    /* FC3D6: mov ecx, 0xffff */
    ecx = 0xFFFFu;
    /* FC3DB: mov word ptr [esi + 0x3ac], cx */
    U16((esi + 0x3ACu), 0) = (uint16_t)(LO16(ecx));
    /* FC3E2: mov word ptr [esi + 0x3bc], cx */
    U16((esi + 0x3BCu), 0) = (uint16_t)(LO16(ecx));
    /* FC3E9: mov byte ptr [esi + 0x3c0], bl */
    U8((esi + 0x3C0u), 0) = (uint8_t)(LO8(ebx));
    /* FC3EF: mov dword ptr [esi + 0x3c4], eax */
    U32((esi + 0x3C4u), 0) = (uint32_t)(eax);
    /* FC3F5: mov dword ptr [esi + 0x3c8], eax */
    U32((esi + 0x3C8u), 0) = (uint32_t)(eax);
    /* FC3FB: mov byte ptr [esi + 0x3c1], dl */
    U8((esi + 0x3C1u), 0) = (uint8_t)(LO8(edx));
    /* FC401: mov word ptr [esi + 0x3cc], cx */
    U16((esi + 0x3CCu), 0) = (uint16_t)(LO16(ecx));
    /* FC408: mov byte ptr [esi + 0x3c3], al */
    U8((esi + 0x3C3u), 0) = (uint8_t)(LO8(eax));
    /* FC40E: mov byte ptr [esi + 0x3c2], bl */
    U8((esi + 0x3C2u), 0) = (uint8_t)(LO8(ebx));
    /* FC414: mov byte ptr [esi + 0x3d0], bl */
    U8((esi + 0x3D0u), 0) = (uint8_t)(LO8(ebx));
    /* FC41A: mov dword ptr [esi + 0x3d4], eax */
    U32((esi + 0x3D4u), 0) = (uint32_t)(eax);
    /* FC420: mov dword ptr [esi + 0x3d8], eax */
    U32((esi + 0x3D8u), 0) = (uint32_t)(eax);
    /* FC426: mov byte ptr [esi + 0x3d1], dl */
    U8((esi + 0x3D1u), 0) = (uint8_t)(LO8(edx));
    /* FC42C: mov word ptr [esi + 0x3dc], cx */
    U16((esi + 0x3DCu), 0) = (uint16_t)(LO16(ecx));
    /* FC433: mov byte ptr [esi + 0x3d3], al */
    U8((esi + 0x3D3u), 0) = (uint8_t)(LO8(eax));
    /* FC439: mov byte ptr [esi + 0x3d2], bl */
    U8((esi + 0x3D2u), 0) = (uint8_t)(LO8(ebx));
    /* FC43F: mov byte ptr [esi + 0x3e0], bl */
    U8((esi + 0x3E0u), 0) = (uint8_t)(LO8(ebx));
    /* FC445: mov dword ptr [esi + 0x3e4], eax */
    U32((esi + 0x3E4u), 0) = (uint32_t)(eax);
    /* FC44B: mov dword ptr [esi + 0x3e8], eax */
    U32((esi + 0x3E8u), 0) = (uint32_t)(eax);
    /* FC451: mov byte ptr [esi + 0x3e1], dl */
    U8((esi + 0x3E1u), 0) = (uint8_t)(LO8(edx));
    /* FC457: mov word ptr [esi + 0x3ec], cx */
    U16((esi + 0x3ECu), 0) = (uint16_t)(LO16(ecx));
    /* FC45E: mov byte ptr [esi + 0x3e3], al */
    U8((esi + 0x3E3u), 0) = (uint8_t)(LO8(eax));
    /* FC464: mov byte ptr [esi + 0x3e2], bl */
    U8((esi + 0x3E2u), 0) = (uint8_t)(LO8(ebx));
    /* FC46A: mov byte ptr [esi + 0x3f0], bl */
    U8((esi + 0x3F0u), 0) = (uint8_t)(LO8(ebx));
    /* FC470: mov dword ptr [esi + 0x3f4], eax */
    U32((esi + 0x3F4u), 0) = (uint32_t)(eax);
    /* FC476: mov dword ptr [esi + 0x3f8], eax */
    U32((esi + 0x3F8u), 0) = (uint32_t)(eax);
    /* FC47C: mov byte ptr [esi + 0x3f1], dl */
    U8((esi + 0x3F1u), 0) = (uint8_t)(LO8(edx));
    /* FC482: mov word ptr [esi + 0x3fc], cx */
    U16((esi + 0x3FCu), 0) = (uint16_t)(LO16(ecx));
    /* FC489: mov byte ptr [esi + 0x3f3], al */
    U8((esi + 0x3F3u), 0) = (uint8_t)(LO8(eax));
    /* FC48F: mov byte ptr [esi + 0x3f2], bl */
    U8((esi + 0x3F2u), 0) = (uint8_t)(LO8(ebx));
    /* FC495: mov byte ptr [esi + 0x400], bl */
    U8((esi + 0x400u), 0) = (uint8_t)(LO8(ebx));
    /* FC49B: mov dword ptr [esi + 0x404], eax */
    U32((esi + 0x404u), 0) = (uint32_t)(eax);
    /* FC4A1: mov dword ptr [esi + 0x408], eax */
    U32((esi + 0x408u), 0) = (uint32_t)(eax);
    /* FC4A7: mov byte ptr [esi + 0x401], dl */
    U8((esi + 0x401u), 0) = (uint8_t)(LO8(edx));
    /* FC4AD: mov word ptr [esi + 0x40c], cx */
    U16((esi + 0x40Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC4B4: mov byte ptr [esi + 0x403], al */
    U8((esi + 0x403u), 0) = (uint8_t)(LO8(eax));
    /* FC4BA: mov byte ptr [esi + 0x402], bl */
    U8((esi + 0x402u), 0) = (uint8_t)(LO8(ebx));
    /* FC4C0: mov byte ptr [esi + 0x410], bl */
    U8((esi + 0x410u), 0) = (uint8_t)(LO8(ebx));
    /* FC4C6: mov dword ptr [esi + 0x414], eax */
    U32((esi + 0x414u), 0) = (uint32_t)(eax);
    /* FC4CC: mov dword ptr [esi + 0x418], eax */
    U32((esi + 0x418u), 0) = (uint32_t)(eax);
    /* FC4D2: mov byte ptr [esi + 0x411], dl */
    U8((esi + 0x411u), 0) = (uint8_t)(LO8(edx));
    /* FC4D8: mov word ptr [esi + 0x41c], cx */
    U16((esi + 0x41Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC4DF: mov byte ptr [esi + 0x413], al */
    U8((esi + 0x413u), 0) = (uint8_t)(LO8(eax));
    /* FC4E5: mov byte ptr [esi + 0x412], bl */
    U8((esi + 0x412u), 0) = (uint8_t)(LO8(ebx));
    /* FC4EB: mov byte ptr [esi + 0x420], bl */
    U8((esi + 0x420u), 0) = (uint8_t)(LO8(ebx));
    /* FC4F1: mov dword ptr [esi + 0x424], eax */
    U32((esi + 0x424u), 0) = (uint32_t)(eax);
    /* FC4F7: mov dword ptr [esi + 0x428], eax */
    U32((esi + 0x428u), 0) = (uint32_t)(eax);
    /* FC4FD: mov byte ptr [esi + 0x421], dl */
    U8((esi + 0x421u), 0) = (uint8_t)(LO8(edx));
    /* FC503: mov word ptr [esi + 0x42c], cx */
    U16((esi + 0x42Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC50A: mov byte ptr [esi + 0x423], al */
    U8((esi + 0x423u), 0) = (uint8_t)(LO8(eax));
    /* FC510: mov byte ptr [esi + 0x422], bl */
    U8((esi + 0x422u), 0) = (uint8_t)(LO8(ebx));
    /* FC516: mov byte ptr [esi + 0x430], bl */
    U8((esi + 0x430u), 0) = (uint8_t)(LO8(ebx));
    /* FC51C: mov dword ptr [esi + 0x434], eax */
    U32((esi + 0x434u), 0) = (uint32_t)(eax);
    /* FC522: mov dword ptr [esi + 0x438], eax */
    U32((esi + 0x438u), 0) = (uint32_t)(eax);
    /* FC528: mov byte ptr [esi + 0x431], dl */
    U8((esi + 0x431u), 0) = (uint8_t)(LO8(edx));
    /* FC52E: mov word ptr [esi + 0x43c], cx */
    U16((esi + 0x43Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC535: mov byte ptr [esi + 0x433], al */
    U8((esi + 0x433u), 0) = (uint8_t)(LO8(eax));
    /* FC53B: mov byte ptr [esi + 0x432], bl */
    U8((esi + 0x432u), 0) = (uint8_t)(LO8(ebx));
    /* FC541: mov byte ptr [esi + 0x440], bl */
    U8((esi + 0x440u), 0) = (uint8_t)(LO8(ebx));
    /* FC547: mov dword ptr [esi + 0x444], eax */
    U32((esi + 0x444u), 0) = (uint32_t)(eax);
    /* FC54D: mov dword ptr [esi + 0x448], eax */
    U32((esi + 0x448u), 0) = (uint32_t)(eax);
    /* FC553: mov byte ptr [esi + 0x441], dl */
    U8((esi + 0x441u), 0) = (uint8_t)(LO8(edx));
    /* FC559: mov word ptr [esi + 0x44c], cx */
    U16((esi + 0x44Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC560: mov byte ptr [esi + 0x443], al */
    U8((esi + 0x443u), 0) = (uint8_t)(LO8(eax));
    /* FC566: mov byte ptr [esi + 0x442], bl */
    U8((esi + 0x442u), 0) = (uint8_t)(LO8(ebx));
    /* FC56C: mov byte ptr [esi + 0x450], bl */
    U8((esi + 0x450u), 0) = (uint8_t)(LO8(ebx));
    /* FC572: mov byte ptr [esi + 0x452], bl */
    U8((esi + 0x452u), 0) = (uint8_t)(LO8(ebx));
    /* FC578: mov dword ptr [esi + 0x454], eax */
    U32((esi + 0x454u), 0) = (uint32_t)(eax);
    /* FC57E: mov dword ptr [esi + 0x458], eax */
    U32((esi + 0x458u), 0) = (uint32_t)(eax);
    /* FC584: mov byte ptr [esi + 0x451], dl */
    U8((esi + 0x451u), 0) = (uint8_t)(LO8(edx));
    /* FC58A: mov word ptr [esi + 0x45c], cx */
    U16((esi + 0x45Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC591: mov byte ptr [esi + 0x453], al */
    U8((esi + 0x453u), 0) = (uint8_t)(LO8(eax));
    /* FC597: mov byte ptr [esi + 0x460], bl */
    U8((esi + 0x460u), 0) = (uint8_t)(LO8(ebx));
    /* FC59D: mov byte ptr [esi + 0x462], bl */
    U8((esi + 0x462u), 0) = (uint8_t)(LO8(ebx));
    /* FC5A3: mov dword ptr [esi + 0x464], eax */
    U32((esi + 0x464u), 0) = (uint32_t)(eax);
    /* FC5A9: mov dword ptr [esi + 0x468], eax */
    U32((esi + 0x468u), 0) = (uint32_t)(eax);
    /* FC5AF: mov byte ptr [esi + 0x461], dl */
    U8((esi + 0x461u), 0) = (uint8_t)(LO8(edx));
    /* FC5B5: mov word ptr [esi + 0x46c], cx */
    U16((esi + 0x46Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC5BC: mov byte ptr [esi + 0x463], al */
    U8((esi + 0x463u), 0) = (uint8_t)(LO8(eax));
    /* FC5C2: mov byte ptr [esi + 0x470], bl */
    U8((esi + 0x470u), 0) = (uint8_t)(LO8(ebx));
    /* FC5C8: mov byte ptr [esi + 0x472], bl */
    U8((esi + 0x472u), 0) = (uint8_t)(LO8(ebx));
    /* FC5CE: mov dword ptr [esi + 0x474], eax */
    U32((esi + 0x474u), 0) = (uint32_t)(eax);
    /* FC5D4: mov dword ptr [esi + 0x478], eax */
    U32((esi + 0x478u), 0) = (uint32_t)(eax);
    /* FC5DA: mov byte ptr [esi + 0x471], dl */
    U8((esi + 0x471u), 0) = (uint8_t)(LO8(edx));
    /* FC5E0: mov word ptr [esi + 0x47c], cx */
    U16((esi + 0x47Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC5E7: mov byte ptr [esi + 0x473], al */
    U8((esi + 0x473u), 0) = (uint8_t)(LO8(eax));
    /* FC5ED: mov byte ptr [esi + 0x480], bl */
    U8((esi + 0x480u), 0) = (uint8_t)(LO8(ebx));
    /* FC5F3: mov byte ptr [esi + 0x482], bl */
    U8((esi + 0x482u), 0) = (uint8_t)(LO8(ebx));
    /* FC5F9: mov dword ptr [esi + 0x484], eax */
    U32((esi + 0x484u), 0) = (uint32_t)(eax);
    /* FC5FF: mov dword ptr [esi + 0x488], eax */
    U32((esi + 0x488u), 0) = (uint32_t)(eax);
    /* FC605: mov byte ptr [esi + 0x481], dl */
    U8((esi + 0x481u), 0) = (uint8_t)(LO8(edx));
    /* FC60B: mov word ptr [esi + 0x48c], cx */
    U16((esi + 0x48Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC612: mov byte ptr [esi + 0x483], al */
    U8((esi + 0x483u), 0) = (uint8_t)(LO8(eax));
    /* FC618: mov byte ptr [esi + 0x490], bl */
    U8((esi + 0x490u), 0) = (uint8_t)(LO8(ebx));
    /* FC61E: mov byte ptr [esi + 0x492], bl */
    U8((esi + 0x492u), 0) = (uint8_t)(LO8(ebx));
    /* FC624: mov dword ptr [esi + 0x494], eax */
    U32((esi + 0x494u), 0) = (uint32_t)(eax);
    /* FC62A: mov dword ptr [esi + 0x498], eax */
    U32((esi + 0x498u), 0) = (uint32_t)(eax);
    /* FC630: mov byte ptr [esi + 0x491], dl */
    U8((esi + 0x491u), 0) = (uint8_t)(LO8(edx));
    /* FC636: mov word ptr [esi + 0x49c], cx */
    U16((esi + 0x49Cu), 0) = (uint16_t)(LO16(ecx));
    /* FC63D: mov byte ptr [esi + 0x493], al */
    U8((esi + 0x493u), 0) = (uint8_t)(LO8(eax));
    /* FC643: mov byte ptr [esi + 0x4a0], bl */
    U8((esi + 0x4A0u), 0) = (uint8_t)(LO8(ebx));
    /* FC649: mov byte ptr [esi + 0x4a2], bl */
    U8((esi + 0x4A2u), 0) = (uint8_t)(LO8(ebx));
    /* FC64F: mov dword ptr [esi + 0x4a4], eax */
    U32((esi + 0x4A4u), 0) = (uint32_t)(eax);
    /* FC655: mov dword ptr [esi + 0x4a8], eax */
    U32((esi + 0x4A8u), 0) = (uint32_t)(eax);
    /* FC65B: mov byte ptr [esi + 0x4a1], dl */
    U8((esi + 0x4A1u), 0) = (uint8_t)(LO8(edx));
    /* FC661: mov word ptr [esi + 0x4ac], cx */
    U16((esi + 0x4ACu), 0) = (uint16_t)(LO16(ecx));
    /* FC668: mov byte ptr [esi + 0x4a3], al */
    U8((esi + 0x4A3u), 0) = (uint8_t)(LO8(eax));
    /* FC66E: mov byte ptr [esi + 0x4b0], bl */
    U8((esi + 0x4B0u), 0) = (uint8_t)(LO8(ebx));
    /* FC674: mov byte ptr [esi + 0x4b2], bl */
    U8((esi + 0x4B2u), 0) = (uint8_t)(LO8(ebx));
    /* FC67A: mov dword ptr [esi + 0x4b4], eax */
    U32((esi + 0x4B4u), 0) = (uint32_t)(eax);
    /* FC680: mov dword ptr [esi + 0x4b8], eax */
    U32((esi + 0x4B8u), 0) = (uint32_t)(eax);
    /* FC686: mov byte ptr [esi + 0x4b1], dl */
    U8((esi + 0x4B1u), 0) = (uint8_t)(LO8(edx));
    /* FC68C: mov word ptr [esi + 0x4bc], cx */
    U16((esi + 0x4BCu), 0) = (uint16_t)(LO16(ecx));
    /* FC693: mov byte ptr [esi + 0x4b3], al */
    U8((esi + 0x4B3u), 0) = (uint8_t)(LO8(eax));
    /* FC699: mov byte ptr [esi + 0x4c0], bl */
    U8((esi + 0x4C0u), 0) = (uint8_t)(LO8(ebx));
    /* FC69F: mov byte ptr [esi + 0x4c2], bl */
    U8((esi + 0x4C2u), 0) = (uint8_t)(LO8(ebx));
    /* FC6A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FC6A6: mov dword ptr [esi + 0x4c4], eax */
    U32((esi + 0x4C4u), 0) = (uint32_t)(eax);
    /* FC6AC: mov dword ptr [esi + 0x4c8], eax */
    U32((esi + 0x4C8u), 0) = (uint32_t)(eax);
    /* FC6B2: mov byte ptr [esi + 0x4c1], dl */
    U8((esi + 0x4C1u), 0) = (uint8_t)(LO8(edx));
    /* FC6B8: mov word ptr [esi + 0x4cc], cx */
    U16((esi + 0x4CCu), 0) = (uint16_t)(LO16(ecx));
    /* FC6BF: mov byte ptr [esi + 0x4c3], al */
    U8((esi + 0x4C3u), 0) = (uint8_t)(LO8(eax));
    /* FC6C5: mov byte ptr [esi + 0x4d0], bl */
    U8((esi + 0x4D0u), 0) = (uint8_t)(LO8(ebx));
    /* FC6CB: mov byte ptr [esi + 0x4d2], bl */
    U8((esi + 0x4D2u), 0) = (uint8_t)(LO8(ebx));
    /* FC6D1: mov dword ptr [esi + 0x4d4], eax */
    U32((esi + 0x4D4u), 0) = (uint32_t)(eax);
    /* FC6D7: mov dword ptr [esi + 0x4d8], eax */
    U32((esi + 0x4D8u), 0) = (uint32_t)(eax);
    /* FC6DD: mov byte ptr [esi + 0x4d1], dl */
    U8((esi + 0x4D1u), 0) = (uint8_t)(LO8(edx));
    /* FC6E3: mov word ptr [esi + 0x4dc], cx */
    U16((esi + 0x4DCu), 0) = (uint16_t)(LO16(ecx));
    /* FC6EA: mov byte ptr [esi + 0x4d3], al */
    U8((esi + 0x4D3u), 0) = (uint8_t)(LO8(eax));
    /* FC6F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FC6F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
