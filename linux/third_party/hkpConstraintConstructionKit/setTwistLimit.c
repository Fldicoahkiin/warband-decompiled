// hkpConstraintConstructionKit::setTwistLimit(int, int, float, float)  Linux 0x129b500

/* hkpConstraintConstructionKit::setTwistLimit(int, int, float, float) */

uint __thiscall
hkpConstraintConstructionKit::setTwistLimit
          (hkpConstraintConstructionKit *this,int param_1,int param_2,float param_3,float param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = 0x13;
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
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(uint *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = param_2 & 0xff;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  uVar5 = (int)(ABS(param_4) * (float)0x3fa2f983) + 1;
  fVar6 = (float)(int)(uVar5 & 0xfffffffe);
  fVar6 = fVar6 * (float)0xbf490000 + ABS(param_4) + fVar6 * (float)0xb97da000 +
          fVar6 * (float)0xb3222169;
  fVar8 = fVar6 * fVar6;
  lVar2 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar2 + 0x18);
  uVar9 = -(uint)((uVar5 & 2) == 0);
  auVar10 = minps(ZEXT416(~uVar9 & (uint)((((fVar8 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar8
                                           + (float)0x3d2aaaa5) * fVar8 - (float)0x3f000000) * fVar8
                                         + hkMath::hkSse_floatOne._0_4_) |
                          (uint)(((fVar8 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar8 +
                                 (float)0xbe2aaaa3) * fVar8 * fVar6 + fVar6) & uVar9),
                  hkMath::hkSse_floatOne);
  uVar4 = (int)(ABS(param_3) * (float)0x3fa2f983) + 1;
  fVar6 = (float)(int)(uVar4 & 0xfffffffe);
  uVar9 = -(uint)((uVar4 & 2) == 0);
  fVar8 = fVar6 * (float)0xbf490000 + ABS(param_3) + fVar6 * (float)0xb97da000 +
          fVar6 * (float)0xb3222169;
  fVar6 = fVar8 * fVar8;
  auVar7 = minps(ZEXT416(~uVar9 & (uint)((((fVar6 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar6 +
                                          (float)0x3d2aaaa5) * fVar6 - (float)0x3f000000) * fVar6 +
                                        hkMath::hkSse_floatOne._0_4_) |
                         (uint)(((fVar6 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar6 +
                                (float)0xbe2aaaa3) * fVar6 * fVar8 + fVar8) & uVar9),
                 hkMath::hkSse_floatOne);
  uVar9 = uVar1;
  if (uVar1 == (*(uint *)(lVar2 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x10),0x10);
    uVar9 = *(uint *)(lVar2 + 0x18);
  }
  puVar3 = (undefined8 *)((long)(int)uVar9 * 0x10 + *(long *)(lVar2 + 0x10));
  *puVar3 = CONCAT44(auVar10._0_4_ ^ (uint)param_4 & 0x80000000 ^ (uVar5 & 4) << 0x1d,
                     auVar7._0_4_ ^ (uint)param_3 & 0x80000000 ^ (uVar4 & 4) << 0x1d);
  puVar3[1] = 0;
  *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
  lVar2 = *(long *)(this + 8);
  *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 0x30;
  *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
  return uVar1;
}

