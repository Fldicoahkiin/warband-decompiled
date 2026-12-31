// hkcdPlanarGeometryPlanesCollection::computeMaxNumUsedBits(int&, int&) const  Linux 0x113ae90
  if ((e_rdi.0x28-1) <= 5) goto L2
  v2 := (e_rdi.0x28*64+e_rdi.0x20-64)
  v3 := (e_rdi.0x28-1)
L1: (loop)
  pshufd $0xf5, %xmm0, %xmm0
  pshufd $0xf5, %xmm4, %xmm0
  shufps $0xdd, %xmm0, %xmm5
  rsp.-0x38 = psubq(0,por(psrlq(v2.0x0,14),psllq(psrad(u4,31),50)))
  rsp.-0x38 = por(pandn(punpckldq(u6,u6),por(psrlq(v2.0x0,14),psllq(psrad(u4,31),50))),pand(rsp.-0x38,punpckldq(u6,u6)))
  rsp.-0x28 = por(pandn(punpckldq(u6,u6),por(psrlq(v2.0x0,14),psllq(psrad(u4,31),50))),pand(rsp.-0x38,punpckldq(u6,u6)))
  t7 = por(pand(psubq(0,por(psrlq(v2.0x10,14),psllq(psrad(u5,31),50))),punpckhdq(u6,u6)),pandn(punpckhdq(u6,u6),por(psrlq(v2.0x10,14),psllq(psrad(u5,31),50))))
  shufpd $0x1, %xmm4, %xmm1
  rsp.-0x18 = t7
  pshufd $0xff, %xmm1, %xmm1
  shufps $0x4e, %xmm6, %xmm2
  t11 = por(por(psrlq(psrldq(por(psllq(pslldq(u8,6),5),psrlq(pslldq(u8,6),59)),6),5),u10),por(psllq(pslldq(psrad(u9,31),9),3),psrlq(pslldq(psrad(u9,31),9),61)))
  t12 = pcmpgtd(pxor(pandn(t11,pcmpeqd(e_xmm9,e_xmm9)),-0.0),pxor(paddq(pandn(t11,pcmpeqd(e_xmm9,e_xmm9)),psrld(psrldq(-0.0,12),31)),-0.0))
  t13 = pcmpgtd(pxor(paddq(pandn(t11,pcmpeqd(e_xmm9,e_xmm9)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(t11,pcmpeqd(e_xmm9,e_xmm9)),-0.0))
  pshufd $0xb1, %xmm5, %xmm1
  pshufd $0xf5, %xmm2, %xmm2
  pshufd $0xff, %xmm2, %xmm2
  t17 = paddq(pslldq(psrlq(pandn(u15,por(t12,u14)),63),8),paddq(pandn(t11,pcmpeqd(e_xmm9,e_xmm9)),psrld(psrldq(-0.0,12),31)))
  pinsrw $0x2, %ecx, %xmm0
  pinsrw $0x3, %ecx, %xmm0
  pinsrw $0x4, %ecx, %xmm0
  pinsrw $0x5, %ecx, %xmm0
  t22 = bsrq((rsp.-0x18 != 0 ? ((bsrq((rsp.-0x20 != 0 ? ((bsrq(e_r9,rsp.-0x20)^63)>>16) : 0),rsp.-0x18)^63)>>16) : 0),psrldq(por(pand(t17,u16),pandn(u16,t11)),8))
  t23 = ((por(pand(t17,u16),pandn(u16,t11)) == 0 ? 64 : (bsrq(rsp.-0x18,por(pand(t17,u16),pandn(u16,t11)))^63))*(psrldq(por(pand(t17,u16),pandn(u16,t11)),8) == 0 ? 1 : ((t22^63)>>6)))
  pinsrw $0x6, %edi, %xmm0
  pinsrw $0x7, %edi, %xmm0
  if ((v3-1) != 5) goto L1 [v2=(v2-64), v3=(v3-1)]
  goto L3
L2:
L3:
  pshufd $0x0, %xmm3, %xmm0
  pshufd $0x55, %xmm3, %xmm4
  pshufd $0xaa, %xmm3, %xmm2
  pshufd $0xff, %xmm3, %xmm3
  t30 = pand(por(pand(u26,pcmpgtd(u26,u27)),pandn(pcmpgtd(u26,u27),u27)),pcmpgtd(por(pand(u26,pcmpgtd(u26,u27)),pandn(pcmpgtd(u26,u27),u27)),u28))
  e_rsi.0x0 = por(t30,pandn(pcmpgtd(por(pand(u26,pcmpgtd(u26,u27)),pandn(pcmpgtd(u26,u27),u27)),u28),u28))
  e_rdx.0x0 = u29
  return e_rax
