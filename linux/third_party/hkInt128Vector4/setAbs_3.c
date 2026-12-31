// void hkInt128Vector4::setAbs<3>(hkInt128Vector4 const&)  Linux 0x1144b80
  t1 = pcmpgtd(pxor(pandn(e_rsi.0x0,pcmpeqd(e_xmm3,e_xmm3)),-0.0),pxor(paddq(pandn(e_rsi.0x0,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)),-0.0))
  t2 = pcmpgtd(pxor(paddq(pandn(e_rsi.0x0,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(e_rsi.0x0,pcmpeqd(e_xmm3,e_xmm3)),-0.0))
  pshufd $0xb1, %xmm7, %xmm1
  pshufd $0xf5, %xmm5, %xmm5
  t5 = paddq(pslldq(psrlq(pandn(u4,por(t1,u3)),63),8),paddq(pandn(e_rsi.0x0,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)))
  pshufd $0xff, %xmm5, %xmm5
  e_rdi.0x0 = por(pand(t5,u6),pandn(u6,e_rsi.0x0))
  t7 = pcmpgtd(pxor(pandn(e_rsi.0x10,pcmpeqd(e_xmm3,e_xmm3)),-0.0),pxor(paddq(pandn(e_rsi.0x10,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)),-0.0))
  t8 = pcmpgtd(pxor(paddq(pandn(e_rsi.0x10,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(e_rsi.0x10,pcmpeqd(e_xmm3,e_xmm3)),-0.0))
  pshufd $0xb1, %xmm7, %xmm1
  pshufd $0xf5, %xmm5, %xmm5
  t11 = paddq(pslldq(psrlq(pandn(u10,por(t7,u9)),63),8),paddq(pandn(e_rsi.0x10,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)))
  pshufd $0xff, %xmm5, %xmm5
  e_rdi.0x10 = por(pand(t11,u12),pandn(u12,e_rsi.0x10))
  t13 = pcmpgtd(pxor(-0.0,pandn(e_rsi.0x20,pcmpeqd(e_xmm3,e_xmm3))),pxor(paddq(pandn(e_rsi.0x20,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)),-0.0))
  t14 = pcmpgtd(pxor(paddq(pandn(e_rsi.0x20,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(-0.0,pandn(e_rsi.0x20,pcmpeqd(e_xmm3,e_xmm3))))
  pshufd $0xb1, %xmm4, %xmm0
  pshufd $0xf5, %xmm2, %xmm2
  t17 = paddq(pslldq(psrlq(pandn(u16,por(t13,u15)),63),8),paddq(pandn(e_rsi.0x20,pcmpeqd(e_xmm3,e_xmm3)),psrld(psrldq(-0.0,12),31)))
  pshufd $0xff, %xmm2, %xmm2
  e_rdi.0x20 = por(pand(t17,u18),pandn(u18,e_rsi.0x20))
  return e_rax
