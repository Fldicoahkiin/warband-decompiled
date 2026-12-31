// hkpConstraintConstructionKit::setConeLimit(int, float)  Linux 0x129b2a0

/* hkpConstraintConstructionKit::setConeLimit(int, float) */

uint __thiscall
hkpConstraintConstructionKit::setConeLimit
          (hkpConstraintConstructionKit *this,int param_1,float param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0x12;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(uint *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = param_1 & 0xff;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  lVar2 = *(long *)(this + 8);
  uVar8 = (int)(ABS(param_2) * (float)0x3fa2f983) + 1U & 0xfffffffe;
  fVar6 = (float)(int)uVar8;
  uVar8 = uVar8 - 2;
  fVar6 = fVar6 * (float)0xbf490000 + ABS(param_2) + fVar6 * (float)0xb97da000 +
          fVar6 * (float)0xb3222169;
  fVar7 = fVar6 * fVar6;
  auVar4._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
  auVar4._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
  uVar1 = *(uint *)(lVar2 + 0x18);
  uVar5 = -(uint)((uVar8 & 2) == 0);
  auVar4._0_4_ = ~uVar5 & (uint)((((fVar7 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar7 +
                                  (float)0x3d2aaaa5) * fVar7 - (float)0x3f000000) * fVar7 +
                                hkMath::hkSse_floatOne._0_4_);
  auVar4._12_4_ =
       ~-(uint)(SUB164((undefined1  [16])0x0,0xc) == 2) &
       (uint)(hkMath::hkSse_floatOne._12_4_ + -0.0);
  auVar4 = minps(auVar4 | ZEXT416((uint)(((fVar7 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar7 +
                                         (float)0xbe2aaaa3) * fVar7 * fVar6 + fVar6) & uVar5),
                 hkMath::hkSse_floatOne);
  uVar5 = uVar1;
  if (uVar1 == (*(uint *)(lVar2 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x10),0x10);
    uVar5 = *(uint *)(lVar2 + 0x18);
  }
  puVar3 = (uint *)((long)(int)uVar5 * 0x10 + *(long *)(lVar2 + 0x10));
  *puVar3 = auVar4._0_4_ ^ (~uVar8 & 4) << 0x1d;
  puVar3[1] = 0x42c80000;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
  lVar2 = *(long *)(this + 8);
  *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 0x30;
  *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
  return uVar1;
}

