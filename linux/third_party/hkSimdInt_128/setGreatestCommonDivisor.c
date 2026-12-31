// hkSimdInt<128>::setGreatestCommonDivisor(hkSimdInt<128> const&, hkSimdInt<128> const&)  Linux 0x113d8e0
  shufps $0x4e, %xmm1, %xmm0
  shufps $0xb1, %xmm0, %xmm1
  if (andps(u2,andps(u1,pcmpeqd(e_rsi.0x0,0))) == 0) goto L1
  copy16 &e_rdi <- &e_rdx
  return andps(u2,andps(u1,pcmpeqd(e_rsi.0x0,0)))
L1:
  shufps $0x4e, %xmm3, %xmm0
  shufps $0xb1, %xmm0, %xmm3
  if (andps(u4,andps(u3,pcmpeqd(0,e_rdx.0x0))) == 0) goto L2
  copy16 &e_rdi <- &e_rsi
  return andps(u4,andps(u3,pcmpeqd(0,e_rdx.0x0)))
L2:
  if (e_rsi.0x0 == 0) goto L3
L3:
  if (e_rdx.0x0 != 0) goto L6
  pshufd $0x0, %xmm0, %xmm5
  t6 = (((e_rdx.0x8 != 0 ? bsfq(bsfq(e_r8,e_rsi.0x8),e_rdx.0x8) : 64)+64) > ({64 | bsfq(e_rsi.0x0,e_rsi.0x0)}+phi_rax) ? ({64 | bsfq(e_rsi.0x0,e_rsi.0x0)}+phi_rax) : ((e_rdx.0x8 != 0 ? bsfq(bsfq(e_r8,e_rsi.0x8),e_rdx.0x8) : 64)+64))
  t7 = por(pand(por(pcmpgtd(u5,i0x40),pcmpeqd(u5,i0x40)),psubd(u5,i0x40)),pandn(por(pcmpgtd(u5,i0x40),pcmpeqd(u5,i0x40)),u5))
  t8 = por(pand(psrldq(e_rsi.0x0,8),por(pcmpgtd(u5,i0x40),pcmpeqd(u5,i0x40))),pandn(por(pcmpgtd(u5,i0x40),pcmpeqd(u5,i0x40)),e_rsi.0x0))
  t9 = por(pand(por(pcmpeqd(t7,psrad(i0x40,1)),pcmpgtd(t7,psrad(i0x40,1))),psubd(t7,psrad(i0x40,1))),pandn(por(pcmpeqd(t7,psrad(i0x40,1)),pcmpgtd(t7,psrad(i0x40,1))),t7))
  t10 = por(pand(psrldq(t8,4),por(pcmpeqd(t7,psrad(i0x40,1)),pcmpgtd(t7,psrad(i0x40,1)))),pandn(por(pcmpeqd(t7,psrad(i0x40,1)),pcmpgtd(t7,psrad(i0x40,1))),t8))
  t11 = pand(por(pcmpeqd(t9,psrad(psrad(i0x40,1),1)),pcmpgtd(t9,psrad(psrad(i0x40,1),1))),psubd(t9,psrad(psrad(i0x40,1),1)))
  t12 = pcmpeqd(por(t11,pandn(por(pcmpeqd(t9,psrad(psrad(i0x40,1),1)),pcmpgtd(t9,psrad(psrad(i0x40,1),1))),t9)),psrad(psrad(psrad(i0x40,1),1),1))
  t13 = por(pand(psrldq(t10,2),por(pcmpeqd(t9,psrad(psrad(i0x40,1),1)),pcmpgtd(t9,psrad(psrad(i0x40,1),1)))),pandn(por(pcmpeqd(t9,psrad(psrad(i0x40,1),1)),pcmpgtd(t9,psrad(psrad(i0x40,1),1))),t10))
  t14 = pcmpgtd(por(t11,pandn(por(pcmpeqd(t9,psrad(psrad(i0x40,1),1)),pcmpgtd(t9,psrad(psrad(i0x40,1),1))),t9)),psrad(psrad(psrad(i0x40,1),1),1))
  t15 = psubd(por(t11,pandn(por(pcmpeqd(t9,psrad(psrad(i0x40,1),1)),pcmpgtd(t9,psrad(psrad(i0x40,1),1))),t9)),psrad(psrad(psrad(i0x40,1),1),1))
  t16 = pandn(por(t12,t14),por(t11,pandn(por(pcmpeqd(t9,psrad(psrad(i0x40,1),1)),pcmpgtd(t9,psrad(psrad(i0x40,1),1))),t9)))
  t17 = por(pcmpgtd(por(pand(por(t12,t14),t15),t16),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),pcmpeqd(por(pand(por(t12,t14),t15),t16),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)))
  shufps $0x4e, %xmm4, %xmm12
  t19 = por(pand(t17,psubd(por(pand(por(t12,t14),t15),t16),psrad(psrad(psrad(psrad(i0x40,1),1),1),1))),pandn(t17,por(pand(por(t12,t14),t15),t16)))
  t20 = por(pand(por(psrlq(psrldq(por(pand(psrldq(t13,1),por(t12,t14)),pandn(por(t12,t14),t13)),0),4),u18),t17),pandn(t17,por(pand(psrldq(t13,1),por(t12,t14)),pandn(por(t12,t14),t13))))
  t21 = por(pcmpgtd(t19,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)),pcmpeqd(t19,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)))
  shufps $0x4e, %xmm4, %xmm12
  rsp.-0x78 = psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1)
  t23 = pcmpeqd(psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1),por(pand(t21,psubd(t19,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t21,t19)))
  t24 = por(t23,pcmpgtd(por(pand(t21,psubd(t19,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t21,t19)),rsp.-0x78))
  shufps $0x4e, %xmm4, %xmm13
  t26 = pand(psubd(por(pand(t21,psubd(t19,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t21,t19)),rsp.-0x78),t24)
  t27 = por(t26,pandn(t24,por(pand(t21,psubd(t19,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t21,t19))))
  t28 = por(pand(por(psrlq(psrldq(por(pand(por(psrlq(psrldq(t20,0),2),u22),t21),pandn(t21,t20)),0),1),u25),t24),pandn(t24,por(pand(por(psrlq(psrldq(t20,0),2),u22),t21),pandn(t21,t20))))
  rsp.-0x68 = psrad(rsp.-0x78,0)
  shufps $0x4e, %xmm4, %xmm11
  t30 = por(pand(por(psrlq(psrldq(t28,0),1),u29),por(pcmpeqd(psrad(rsp.-0x78,0),t27),pcmpgtd(t27,rsp.-0x68))),pandn(por(pcmpeqd(psrad(rsp.-0x78,0),t27),pcmpgtd(t27,rsp.-0x68)),t28))
  pshufd $0x0, %xmm11, %xmm0
  rsp.-0x48 = por(pcmpgtd(u31,i0x40),pcmpeqd(u31,i0x40))
  t32 = por(pcmpgtd(por(pand(psubd(u31,i0x40),rsp.-0x48),pandn(rsp.-0x48,u31)),psrad(i0x40,1)),pcmpeqd(por(pand(psubd(u31,i0x40),rsp.-0x48),pandn(rsp.-0x48,u31)),psrad(i0x40,1)))
  rsp.-0x38 = t32
  t33 = pandn(t32,por(pand(psrldq(e_rdx.0x0,8),rsp.-0x48),pandn(por(pcmpgtd(u31,i0x40),pcmpeqd(u31,i0x40)),e_rdx.0x0)))
  t34 = pand(psrldq(por(pand(psrldq(e_rdx.0x0,8),rsp.-0x48),pandn(por(pcmpgtd(u31,i0x40),pcmpeqd(u31,i0x40)),e_rdx.0x0)),4),rsp.-0x38)
  t35 = por(pand(psubd(por(pand(psubd(u31,i0x40),rsp.-0x48),pandn(rsp.-0x48,u31)),psrad(i0x40,1)),rsp.-0x38),pandn(rsp.-0x38,por(pand(psubd(u31,i0x40),rsp.-0x48),pandn(rsp.-0x48,u31))))
  rsp.-0x28 = por(pcmpgtd(t35,psrad(psrad(i0x40,1),1)),pcmpeqd(t35,psrad(psrad(i0x40,1),1)))
  t36 = por(pand(psrldq(por(t34,t33),2),rsp.-0x28),pandn(por(pcmpgtd(t35,psrad(psrad(i0x40,1),1)),pcmpeqd(t35,psrad(psrad(i0x40,1),1))),por(t34,t33)))
  t37 = pcmpeqd(por(pand(psubd(t35,psrad(psrad(i0x40,1),1)),rsp.-0x28),pandn(rsp.-0x28,t35)),psrad(psrad(psrad(i0x40,1),1),1))
  t38 = pcmpgtd(por(pand(psubd(t35,psrad(psrad(i0x40,1),1)),rsp.-0x28),pandn(rsp.-0x28,t35)),psrad(psrad(psrad(i0x40,1),1),1))
  rsp.-0x18 = por(t38,t37)
  t39 = psubd(por(pand(psubd(t35,psrad(psrad(i0x40,1),1)),rsp.-0x28),pandn(rsp.-0x28,t35)),psrad(psrad(psrad(i0x40,1),1),1))
  t40 = por(pand(t39,rsp.-0x18),pandn(rsp.-0x18,por(pand(psubd(t35,psrad(psrad(i0x40,1),1)),rsp.-0x28),pandn(rsp.-0x28,t35))))
  t41 = por(pcmpgtd(t40,psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),pcmpeqd(t40,psrad(psrad(psrad(psrad(i0x40,1),1),1),1)))
  rsp.-0x8 = t41
  shufps $0x4e, %xmm4, %xmm11
  t43 = pcmpeqd(por(pand(psubd(t40,psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),rsp.-0x8),pandn(rsp.-0x8,t40)),psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))
  t44 = por(pand(por(psrlq(psrldq(por(pand(psrldq(t36,1),rsp.-0x18),pandn(por(t38,t37),t36)),0),4),u42),rsp.-0x8),pandn(rsp.-0x8,por(pand(psrldq(t36,1),rsp.-0x18),pandn(por(t38,t37),t36))))
  t45 = pcmpgtd(por(pand(psubd(t40,psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),rsp.-0x8),pandn(rsp.-0x8,t40)),psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))
  rsp.0x8 = por(t45,t43)
  shufps $0x4e, %xmm4, %xmm3
  t47 = psubd(por(pand(psubd(t40,psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),rsp.-0x8),pandn(rsp.-0x8,t40)),psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))
  t48 = por(pand(t47,rsp.0x8),pandn(rsp.0x8,por(pand(psubd(t40,psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),rsp.-0x8),pandn(rsp.-0x8,t40))))
  rsp.0x18 = por(pcmpgtd(t48,rsp.-0x78),pcmpeqd(rsp.-0x78,t48))
  shufps $0x4e, %xmm4, %xmm11
  t50 = pand(por(psrlq(psrldq(por(pand(por(psrlq(psrldq(t44,0),2),u46),rsp.0x8),pandn(rsp.0x8,t44)),0),1),u49),rsp.0x18)
  t51 = por(pcmpgtd(por(pand(psubd(t48,rsp.-0x78),rsp.0x18),pandn(rsp.0x18,t48)),rsp.-0x68),pcmpeqd(rsp.-0x68,por(pand(psubd(t48,rsp.-0x78),rsp.0x18),pandn(rsp.0x18,t48))))
  rsp.0x28 = t51
  t52 = psllq(psrldq(por(t50,pandn(rsp.0x18,por(pand(por(psrlq(psrldq(t44,0),2),u46),rsp.0x8),pandn(rsp.0x8,t44)))),0),63)
  t53 = psrlq(psrldq(por(t50,pandn(rsp.0x18,por(pand(por(psrlq(psrldq(t44,0),2),u46),rsp.0x8),pandn(rsp.0x8,t44)))),0),1)
  shufps $0x4e, %xmm4, %xmm1
  t55 = por(pand(por(t53,u54),rsp.0x28),pandn(rsp.0x28,por(t50,pandn(rsp.0x18,por(pand(por(psrlq(psrldq(t44,0),2),u46),rsp.0x8),pandn(rsp.0x8,t44))))))
  rsp.-0x58 = psrld(psrldq(-0.0,12),31)
  v60 := t55
  v61 := t30
L4: (loop)
  if (v60 == 0) goto L5
L5:
  pshufd $0x0, %xmm0, %xmm0
  t66 = por(pand(por(pcmpeqd(u65,i0x40),pcmpgtd(u65,i0x40)),psrldq(v60,8)),pandn(por(pcmpeqd(u65,i0x40),pcmpgtd(u65,i0x40)),v60))
  t67 = por(pand(por(pcmpeqd(u65,i0x40),pcmpgtd(u65,i0x40)),psubd(u65,i0x40)),pandn(por(pcmpeqd(u65,i0x40),pcmpgtd(u65,i0x40)),u65))
  t68 = por(pand(psrldq(t66,4),por(pcmpeqd(t67,psrad(i0x40,1)),pcmpgtd(t67,psrad(i0x40,1)))),pandn(por(pcmpeqd(t67,psrad(i0x40,1)),pcmpgtd(t67,psrad(i0x40,1))),t66))
  t69 = por(pand(por(pcmpeqd(t67,psrad(i0x40,1)),pcmpgtd(t67,psrad(i0x40,1))),psubd(t67,psrad(i0x40,1))),pandn(por(pcmpeqd(t67,psrad(i0x40,1)),pcmpgtd(t67,psrad(i0x40,1))),t67))
  t70 = por(pand(psrldq(t68,2),por(pcmpeqd(t69,psrad(psrad(i0x40,1),1)),pcmpgtd(t69,psrad(psrad(i0x40,1),1)))),pandn(por(pcmpeqd(t69,psrad(psrad(i0x40,1),1)),pcmpgtd(t69,psrad(psrad(i0x40,1),1))),t68))
  t71 = pand(por(pcmpeqd(t69,psrad(psrad(i0x40,1),1)),pcmpgtd(t69,psrad(psrad(i0x40,1),1))),psubd(t69,psrad(psrad(i0x40,1),1)))
  t72 = pcmpeqd(por(t71,pandn(por(pcmpeqd(t69,psrad(psrad(i0x40,1),1)),pcmpgtd(t69,psrad(psrad(i0x40,1),1))),t69)),psrad(psrad(psrad(i0x40,1),1),1))
  t73 = pcmpgtd(por(t71,pandn(por(pcmpeqd(t69,psrad(psrad(i0x40,1),1)),pcmpgtd(t69,psrad(psrad(i0x40,1),1))),t69)),psrad(psrad(psrad(i0x40,1),1),1))
  t74 = psubd(por(t71,pandn(por(pcmpeqd(t69,psrad(psrad(i0x40,1),1)),pcmpgtd(t69,psrad(psrad(i0x40,1),1))),t69)),psrad(psrad(psrad(i0x40,1),1),1))
  t75 = pandn(por(t72,t73),por(t71,pandn(por(pcmpeqd(t69,psrad(psrad(i0x40,1),1)),pcmpgtd(t69,psrad(psrad(i0x40,1),1))),t69)))
  t76 = por(pcmpgtd(por(pand(por(t72,t73),t74),t75),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),pcmpeqd(por(pand(por(t72,t73),t74),t75),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)))
  shufps $0x4e, %xmm4, %xmm13
  t78 = por(pand(por(psrlq(psrldq(por(pand(psrldq(t70,1),por(t72,t73)),pandn(por(t72,t73),t70)),0),4),u77),t76),pandn(t76,por(pand(psrldq(t70,1),por(t72,t73)),pandn(por(t72,t73),t70))))
  t79 = por(pand(t76,psubd(por(pand(por(t72,t73),t74),t75),psrad(psrad(psrad(psrad(i0x40,1),1),1),1))),pandn(t76,por(pand(por(t72,t73),t74),t75)))
  t80 = por(pcmpgtd(t79,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)),pcmpeqd(t79,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)))
  shufps $0x4e, %xmm4, %xmm13
  t82 = por(pcmpgtd(por(pand(t80,psubd(t79,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t80,t79)),rsp.-0x78),pcmpeqd(rsp.-0x78,por(pand(t80,psubd(t79,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t80,t79))))
  shufps $0x4e, %xmm4, %xmm13
  t84 = por(pand(por(psrlq(psrldq(por(pand(por(psrlq(psrldq(t78,0),2),u81),t80),pandn(t80,t78)),0),1),u83),t82),pandn(t82,por(pand(por(psrlq(psrldq(t78,0),2),u81),t80),pandn(t80,t78))))
  t85 = pand(t82,psubd(por(pand(t80,psubd(t79,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t80,t79)),rsp.-0x78))
  t86 = por(t85,pandn(t82,por(pand(t80,psubd(t79,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t80,t79))))
  shufps $0x4e, %xmm4, %xmm11
  t88 = por(pand(por(psrlq(psrldq(t84,0),1),u87),por(pcmpgtd(t86,rsp.-0x68),pcmpeqd(rsp.-0x68,t86))),pandn(por(pcmpgtd(t86,rsp.-0x68),pcmpeqd(rsp.-0x68,t86)),t84))
  pshufd $0xb1, %xmm13, %xmm11
  pshufd $0xf5, %xmm3, %xmm3
  t91 = pandn(u90,por(pcmpgtd(pxor(pandn(v61,i0xffffffff),-0.0),pxor(paddq(rsp.-0x58,pandn(v61,i0xffffffff)),-0.0)),u89))
  t92 = pcmpgtd(pxor(t88,-0.0),pxor(paddq(paddq(pslldq(psrlq(t91,63),8),paddq(rsp.-0x58,pandn(v61,i0xffffffff))),t88),-0.0))
  t93 = pcmpgtd(pxor(paddq(paddq(pslldq(psrlq(t91,63),8),paddq(rsp.-0x58,pandn(v61,i0xffffffff))),t88),-0.0),pxor(t88,-0.0))
  pshufd $0xb1, %xmm12, %xmm13
  pshufd $0xf5, %xmm11, %xmm11
  t96 = paddq(pslldq(psrlq(pandn(u95,por(t92,u94)),63),8),paddq(paddq(pslldq(psrlq(t91,63),8),paddq(rsp.-0x58,pandn(v61,i0xffffffff))),t88))
  pshufd $0xff, %xmm3, %xmm3
  pshufd $0xb1, %xmm13, %xmm14
  pshufd $0xf5, %xmm15, %xmm15
  t100 = pandn(u99,por(pcmpgtd(pxor(pandn(t96,i0xffffffff),-0.0),pxor(paddq(rsp.-0x58,pandn(t96,i0xffffffff)),-0.0)),u98))
  t101 = pcmpeqd(0,por(pand(paddq(paddq(rsp.-0x58,pandn(t96,i0xffffffff)),pslldq(psrlq(t100,63),8)),u97),pandn(u97,t96)))
  shufps $0x4e, %xmm3, %xmm0
  shufps $0xb1, %xmm0, %xmm3
  if (andps(u103,andps(u102,t101)) == 0) goto L4 [v60=por(pand(paddq(paddq(rsp.-0x58,pandn(t96,i0xffffffff)),pslldq(psrlq(t100,63),8)),u97),pandn(u97,t96)), v61=por(pand(t88,u97),pandn(u97,v61))]
  t104 = por(pand(pslldq(por(pand(t88,u97),pandn(u97,v61)),8),rsp.-0x48),pandn(rsp.-0x48,por(pand(t88,u97),pandn(u97,v61))))
  t105 = por(pand(pslldq(por(pand(pslldq(t104,4),rsp.-0x38),pandn(rsp.-0x38,t104)),2),rsp.-0x28),pandn(rsp.-0x28,por(pand(pslldq(t104,4),rsp.-0x38),pandn(rsp.-0x38,t104))))
  t106 = por(psllq(pslldq(por(pand(pslldq(t105,1),rsp.-0x18),pandn(rsp.-0x18,t105)),0),4),psrlq(pslldq(por(pand(pslldq(t105,1),rsp.-0x18),pandn(rsp.-0x18,t105)),0),60))
  t107 = pandn(rsp.0x8,por(pand(t106,rsp.-0x8),pandn(rsp.-0x8,por(pand(pslldq(t105,1),rsp.-0x18),pandn(rsp.-0x18,t105)))))
  t108 = psllq(pslldq(por(pand(t106,rsp.-0x8),pandn(rsp.-0x8,por(pand(pslldq(t105,1),rsp.-0x18),pandn(rsp.-0x18,t105)))),0),2)
  t109 = psrlq(pslldq(por(pand(t106,rsp.-0x8),pandn(rsp.-0x8,por(pand(pslldq(t105,1),rsp.-0x18),pandn(rsp.-0x18,t105)))),0),62)
  t110 = por(psllq(pslldq(por(pand(por(t108,t109),rsp.0x8),t107),0),1),psrlq(pslldq(por(pand(por(t108,t109),rsp.0x8),t107),0),63))
  t111 = por(psllq(pslldq(por(pand(t110,rsp.0x18),pandn(rsp.0x18,por(pand(por(t108,t109),rsp.0x8),t107))),0),1),psrlq(pslldq(por(pand(t110,rsp.0x18),pandn(rsp.0x18,por(pand(por(t108,t109),rsp.0x8),t107))),0),63))
  t112 = por(pand(t111,rsp.0x28),pandn(rsp.0x28,por(pand(t110,rsp.0x18),pandn(rsp.0x18,por(pand(por(t108,t109),rsp.0x8),t107)))))
  e_rdi.0x0 = t112
  return andps(u103,andps(u102,t101))
L6:
