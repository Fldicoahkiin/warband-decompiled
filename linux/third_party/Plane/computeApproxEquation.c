// hkcdPlanarGeometryPrimitives::Plane::computeApproxEquation()  Linux 0x113f000
  pshufd $0xf5, %xmm1, %xmm1
  pshufd $0xf5, %xmm2, %xmm1
  shufpd $0x1, %xmm2, %xmm2
  pshufd $0xff, %xmm2, %xmm2
  shufps $0x4e, %xmm4, %xmm5
  t6 = por(por(psrlq(psrldq(por(psllq(pslldq(u3,6),5),psrlq(pslldq(u3,6),59)),6),5),u5),por(psllq(pslldq(psrad(u4,31),9),3),psrlq(pslldq(psrad(u4,31),9),61)))
  shufps $0xdd, %xmm6, %xmm4
  t8 = por(pandn(punpckldq(u7,u7),por(psrlq(e_rdi.0x0,14),psllq(psrad(u1,31),50))),pand(psubq(0,por(psrlq(e_rdi.0x0,14),psllq(psrad(u1,31),50))),punpckldq(u7,u7)))
  t9 = pandn(t6,pcmpeqd(por(psrlq(e_rdi.0x10,14),psllq(psrad(u2,31),50)),por(psrlq(e_rdi.0x10,14),psllq(psrad(u2,31),50))))
  rsp.-0x68 = t8
  rsp.-0x48 = t8
  t10 = por(pand(psubq(0,por(psrlq(e_rdi.0x10,14),psllq(psrad(u2,31),50))),punpckhdq(u7,u7)),pandn(punpckhdq(u7,u7),por(psrlq(e_rdi.0x10,14),psllq(psrad(u2,31),50))))
  rsp.-0x38 = t10
  pshufd $0xb1, %xmm8, %xmm0
  pshufd $0xf5, %xmm3, %xmm3
  t13 = paddq(pslldq(psrlq(pandn(u12,por(pcmpgtd(pxor(-0.0,t9),pxor(paddq(psrld(psrldq(-0.0,12),31),t9),-0.0)),u11)),63),8),paddq(psrld(psrldq(-0.0,12),31),t9))
  pshufd $0xff, %xmm5, %xmm5
  if (rsp.-0x68 == 0) goto L1
L1:
  if (rsp.-0x40 == 0) goto L2
  goto L3
L2:
L3:
  pinsrw $0x2, %edx, %xmm1
  pinsrw $0x3, %eax, %xmm1
  if (rsp.-0x38 == 0) goto L7
  pinsrw $0x4, %edx, %xmm1
  pinsrw $0x5, %eax, %xmm1
  pshufd $0x55, %xmm1, %xmm8
  pshufd $0x0, %xmm1, %xmm3
  pshufd $0xaa, %xmm1, %xmm1
  t22 = pand(por(pand(u20,pcmpgtd(u19,u20)),pandn(pcmpgtd(u19,u20),u19)),pcmpgtd(u21,por(pand(u20,pcmpgtd(u19,u20)),pandn(pcmpgtd(u19,u20),u19))))
  if (psrldq(por(pand(t13,u14),pandn(u14,t6)),8) == 0) goto L4
  goto L5
L4:
L5:
  if (por(pand(t13,u14),pandn(u14,t6)) == 0) goto L6
L6:
  pshufd $0xf5, %xmm6, %xmm6
  pshufd $0xf5, %xmm7, %xmm7
  t25 = ((phi_rsi+({64 | (bsrq(64,por(pand(t13,u14),pandn(u14,t6)))^63)}*phi_r8)-54) <= (por(t22,pandn(pcmpgtd(u21,por(pand(u20,pcmpgtd(u19,u20)),pandn(pcmpgtd(u19,u20),u19))),u21))-15) ? (phi_rsi+({64 | (bsrq(64,por(pand(t13,u14),pandn(u14,t6)))^63)}*phi_r8)-54) : (por(t22,pandn(pcmpgtd(u21,por(pand(u20,pcmpgtd(u19,u20)),pandn(pcmpgtd(u19,u20),u19))),u21))-15))
  pshufd $0x0, %xmm3, %xmm3
  rsp.-0x58 = psllq(t10,t25)
  rsp.-0x68 = psllq(rsp.-0x68,t25)
  t27 = por(pand(psubd(u26,i0x40),por(pcmpeqd(u26,i0x40),pcmpgtd(u26,i0x40))),pandn(por(pcmpeqd(u26,i0x40),pcmpgtd(u26,i0x40)),u26))
  t28 = por(pand(pslldq(por(pand(t13,u14),pandn(u14,t6)),8),por(pcmpeqd(u26,i0x40),pcmpgtd(u26,i0x40))),pandn(por(pcmpeqd(u26,i0x40),pcmpgtd(u26,i0x40)),por(pand(t13,u14),pandn(u14,t6))))
  t29 = por(pand(por(pcmpeqd(t27,psrad(i0x40,1)),pcmpgtd(t27,psrad(i0x40,1))),psubd(t27,psrad(i0x40,1))),pandn(por(pcmpeqd(t27,psrad(i0x40,1)),pcmpgtd(t27,psrad(i0x40,1))),t27))
  t30 = por(pand(pslldq(t28,4),por(pcmpeqd(t27,psrad(i0x40,1)),pcmpgtd(t27,psrad(i0x40,1)))),pandn(por(pcmpeqd(t27,psrad(i0x40,1)),pcmpgtd(t27,psrad(i0x40,1))),t28))
  t31 = pand(por(pcmpeqd(t29,psrad(psrad(i0x40,1),1)),pcmpgtd(t29,psrad(psrad(i0x40,1),1))),psubd(t29,psrad(psrad(i0x40,1),1)))
  t32 = pcmpgtd(por(t31,pandn(por(pcmpeqd(t29,psrad(psrad(i0x40,1),1)),pcmpgtd(t29,psrad(psrad(i0x40,1),1))),t29)),psrad(psrad(psrad(i0x40,1),1),1))
  t33 = por(pand(pslldq(t30,2),por(pcmpeqd(t29,psrad(psrad(i0x40,1),1)),pcmpgtd(t29,psrad(psrad(i0x40,1),1)))),pandn(por(pcmpeqd(t29,psrad(psrad(i0x40,1),1)),pcmpgtd(t29,psrad(psrad(i0x40,1),1))),t30))
  t34 = pcmpeqd(por(t31,pandn(por(pcmpeqd(t29,psrad(psrad(i0x40,1),1)),pcmpgtd(t29,psrad(psrad(i0x40,1),1))),t29)),psrad(psrad(psrad(i0x40,1),1),1))
  t35 = psubd(por(t31,pandn(por(pcmpeqd(t29,psrad(psrad(i0x40,1),1)),pcmpgtd(t29,psrad(psrad(i0x40,1),1))),t29)),psrad(psrad(psrad(i0x40,1),1),1))
  t36 = pandn(por(t34,t32),por(t31,pandn(por(pcmpeqd(t29,psrad(psrad(i0x40,1),1)),pcmpgtd(t29,psrad(psrad(i0x40,1),1))),t29)))
  t37 = por(pcmpgtd(por(pand(por(t34,t32),t35),t36),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),pcmpeqd(por(pand(por(t34,t32),t35),t36),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)))
  t38 = por(psllq(pslldq(por(pand(pslldq(t33,1),por(t34,t32)),pandn(por(t34,t32),t33)),0),4),psrlq(pslldq(por(pand(pslldq(t33,1),por(t34,t32)),pandn(por(t34,t32),t33)),0),60))
  t39 = por(pand(t37,psubd(por(pand(por(t34,t32),t35),t36),psrad(psrad(psrad(psrad(i0x40,1),1),1),1))),pandn(t37,por(pand(por(t34,t32),t35),t36)))
  t40 = por(pcmpgtd(t39,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)),pcmpeqd(t39,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)))
  t41 = psrlq(pslldq(por(pand(t38,t37),pandn(t37,por(pand(pslldq(t33,1),por(t34,t32)),pandn(por(t34,t32),t33)))),0),62)
  t42 = por(psllq(pslldq(por(pand(t38,t37),pandn(t37,por(pand(pslldq(t33,1),por(t34,t32)),pandn(por(t34,t32),t33)))),0),2),t41)
  t43 = por(pand(t42,t40),pandn(t40,por(pand(t38,t37),pandn(t37,por(pand(pslldq(t33,1),por(t34,t32)),pandn(por(t34,t32),t33))))))
  t44 = pcmpeqd(por(pand(t40,psubd(t39,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t40,t39)),psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1))
  t45 = pcmpgtd(por(pand(t40,psubd(t39,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t40,t39)),psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1))
  t46 = psubd(por(pand(t40,psubd(t39,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t40,t39)),psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1))
  t47 = pandn(por(t45,t44),por(pand(t40,psubd(t39,psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1))),pandn(t40,t39)))
  t48 = por(pcmpeqd(por(pand(t46,por(t45,t44)),t47),psrad(psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1),0)),pcmpgtd(por(pand(t46,por(t45,t44)),t47),psrad(psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1),0)))
  t49 = psllq(pslldq(por(pand(por(psllq(pslldq(t43,0),1),psrlq(pslldq(t43,0),63)),por(t45,t44)),pandn(por(t45,t44),t43)),0),1)
  t50 = psrlq(pslldq(por(pand(por(psllq(pslldq(t43,0),1),psrlq(pslldq(t43,0),63)),por(t45,t44)),pandn(por(t45,t44),t43)),0),63)
  rsp.-0x58 = psrlq(psllq(rsp.-0x58,4),0)
  t51 = por(pand(por(t49,t50),t48),pandn(t48,por(pand(por(psllq(pslldq(t43,0),1),psrlq(pslldq(t43,0),63)),por(t45,t44)),pandn(por(t45,t44),t43))))
  rsp.-0x68 = psrlq(psllq(rsp.-0x68,4),0)
  rsp.-0x28 = psrlq(psllq(rsp.-0x68,4),0)
  shufps $0x4e, %xmm2, %xmm1
  t53 = punpcklqdq(rsp.-0x58,punpcklqdq(por(psrlq(psrldq(por(psllq(pslldq(t51,0),4),psrlq(pslldq(t51,0),60)),3),1),u52),0))
  rsp.-0x58 = t53
  rsp.-0x18 = t53
  e_rdi.0x20 = xorpd(mulpd(unpcklpd(float(rsp.-0x68),float(rsp.-0x20)),0.0),psllq(psrlq(u24,63),63))
  e_rdi.0x30 = xorpd(psllq(psrlq(u23,63),63),mulpd(unpcklpd(float(rsp.-0x58),float(rsp.-0x10)),0.0))
  return rsp.-0x58
L7:
