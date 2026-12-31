// FUN_01140590  Linux 0x1140590
  if (e_rsi.0x0 == 0) goto L1
L1:
  if (e_rdx.0x0 == 0) goto L2
L2:
  r1 = hkSimdInt<128>::setShiftRight((rsp+128), e_rsi, ({64 | bsfq(e_rsi.0x0,e_rsi.0x0)}+phi_rax))
  r2 = hkSimdInt<128>::setShiftRight((rsp+144), e_rdx, &stk0)
  rsp.0x70 = psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)
  rsp.0x60 = psrld(psrldq(-0.0,12),31)
  v4 := psrad(psrad(psrad(i0x40,1),1),1)
  v5 := psrad(psrad(psrad(psrad(i0x40,1),1),1),1)
  v6 := i0x40
  v8 := -0.0
  v9 := psrad(psrad(i0x40,1),1)
  v10 := psrad(i0x40,1)
L3: (loop)
  if (rsp.0x90 == 0) goto L4
L4:
  rsp.0x50 = v8
  rsp.0x0 = v5
  pshufd $0x0, %xmm1, %xmm1
  rsp.0x10 = v4
  rsp.0x20 = v9
  rsp.0x30 = v10
  rsp.0x40 = v6
  t12 = por(pand(psrldq(rsp.0x90,8),por(pcmpeqd(u11,v6),pcmpgtd(u11,v6))),pandn(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),rsp.0x90))
  t13 = pcmpgtd(por(pand(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),psubd(u11,v6)),pandn(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),u11)),v10)
  t14 = pcmpeqd(por(pand(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),psubd(u11,v6)),pandn(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),u11)),v10)
  t15 = psubd(por(pand(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),psubd(u11,v6)),pandn(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),u11)),v10)
  t16 = pandn(por(t14,t13),por(pand(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),psubd(u11,v6)),pandn(por(pcmpeqd(u11,v6),pcmpgtd(u11,v6)),u11)))
  t17 = pandn(por(pcmpeqd(por(pand(por(t14,t13),t15),t16),v9),pcmpgtd(por(pand(por(t14,t13),t15),t16),v9)),por(pand(psrldq(t12,4),por(t14,t13)),pandn(por(t14,t13),t12)))
  t18 = pandn(por(pcmpeqd(por(pand(por(t14,t13),t15),t16),v9),pcmpgtd(por(pand(por(t14,t13),t15),t16),v9)),por(pand(por(t14,t13),t15),t16))
  t19 = pand(psrldq(por(pand(psrldq(t12,4),por(t14,t13)),pandn(por(t14,t13),t12)),2),por(pcmpeqd(por(pand(por(t14,t13),t15),t16),v9),pcmpgtd(por(pand(por(t14,t13),t15),t16),v9)))
  t20 = pand(por(pcmpeqd(por(pand(por(t14,t13),t15),t16),v9),pcmpgtd(por(pand(por(t14,t13),t15),t16),v9)),psubd(por(pand(por(t14,t13),t15),t16),v9))
  t21 = por(pand(por(pcmpeqd(por(t20,t18),v4),pcmpgtd(por(t20,t18),v4)),psubd(por(t20,t18),v4)),pandn(por(pcmpeqd(por(t20,t18),v4),pcmpgtd(por(t20,t18),v4)),por(t20,t18)))
  t22 = por(pand(psrldq(por(t19,t17),1),por(pcmpeqd(por(t20,t18),v4),pcmpgtd(por(t20,t18),v4))),pandn(por(pcmpeqd(por(t20,t18),v4),pcmpgtd(por(t20,t18),v4)),por(t19,t17)))
  shufps $0x4e, %xmm11, %xmm10
  t24 = por(pand(por(psrlq(psrldq(t22,0),4),u23),por(pcmpgtd(t21,v5),pcmpeqd(t21,v5))),pandn(por(pcmpgtd(t21,v5),pcmpeqd(t21,v5)),t22))
  rsp.0xa0 = t24
  copy16 (rsp+192) <- (rsp+112)
  rsp.0xb0 = por(pand(por(pcmpgtd(t21,v5),pcmpeqd(t21,v5)),psubd(t21,v5)),pandn(por(pcmpgtd(t21,v5),pcmpeqd(t21,v5)),t21))
  r25 = f_11401c0((rsp+160), (rsp+176), (rsp+192), pandn(por(pcmpgtd(t21,v5),pcmpeqd(t21,v5)),t21), t21, por(pand(por(pcmpgtd(t21,v5),pcmpeqd(t21,v5)),psubd(t21,v5)),pandn(por(pcmpgtd(t21,v5),pcmpeqd(t21,v5)),t21)))
  r26 = f_1140250((rsp+160), (rsp+176), (rsp+192))
  r27 = f_1140250((rsp+160), (rsp+176), (rsp+192))
  pshufd $0xb1, %xmm10, %xmm0
  t29 = por(pcmpgtd(pxor(pandn(rsp.0x80,i0xffffffff),rsp.0x50),pxor(paddq(rsp.0x60,pandn(rsp.0x80,i0xffffffff)),rsp.0x50)),u28)
  pshufd $0xf5, %xmm1, %xmm1
  t31 = pxor(paddq(paddq(pslldq(psrlq(pandn(u30,t29),63),8),paddq(rsp.0x60,pandn(rsp.0x80,i0xffffffff))),rsp.0xa0),rsp.0x50)
  pshufd $0xb1, %xmm1, %xmm10
  pshufd $0xf5, %xmm3, %xmm3
  t34 = paddq(pslldq(psrlq(pandn(u33,por(pcmpgtd(pxor(rsp.0xa0,rsp.0x50),t31),u32)),63),8),paddq(paddq(pslldq(psrlq(pandn(u30,t29),63),8),paddq(rsp.0x60,pandn(rsp.0x80,i0xffffffff))),rsp.0xa0))
  pshufd $0xff, %xmm1, %xmm1
  pshufd $0xb1, %xmm13, %xmm0
  pshufd $0xf5, %xmm10, %xmm10
  t38 = pandn(u37,por(pcmpgtd(pxor(pandn(t34,i0xffffffff),rsp.0x50),pxor(paddq(rsp.0x60,pandn(t34,i0xffffffff)),rsp.0x50)),u36))
  rsp.0x80 = por(pand(rsp.0xa0,u35),pandn(u35,rsp.0x80))
  rsp.0x90 = por(pand(paddq(pslldq(psrlq(t38,63),8),paddq(rsp.0x60,pandn(t34,i0xffffffff))),u35),pandn(u35,t34))
  shufps $0x4e, %xmm0, %xmm1
  t40 = andps(u39,pcmpeqd(por(pand(paddq(pslldq(psrlq(t38,63),8),paddq(rsp.0x60,pandn(t34,i0xffffffff))),u35),pandn(u35,t34)),0))
  shufps $0xb1, %xmm1, %xmm0
  if (andps(u41,t40) == 0) goto L3 [v4=rsp.0x10, v5=rsp.0x0, v6=rsp.0x40, v8=rsp.0x50, v9=rsp.0x20, v10=rsp.0x30]
  r42 = hkSimdInt<128>::setShiftLeft(e_rdi, (rsp+128), &stk0)
  return r42
