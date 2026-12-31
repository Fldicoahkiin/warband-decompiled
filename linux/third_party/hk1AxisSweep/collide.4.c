// hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hkArray<hkKeyPair, hkContainerHeapAllocator>&)  Linux 0x137f160

/* hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hkArray<hkKeyPair,
   hkContainerHeapAllocator>&) */

void hk1AxisSweep::collide(AabbInt *param_1,int param_2,hkArray *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  AabbInt *pAVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  AabbInt *pAVar12;
  
  lVar9 = -(long)param_1;
  while (param_2 = param_2 + -1, 0 < param_2) {
    pAVar12 = param_1 + 0x20;
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar10 = *(uint *)pAVar12;
    pAVar7 = pAVar12;
    while (uVar10 <= uVar2) {
      uVar10 = *(uint *)(param_1 + 0x14);
      uVar6 = *(uint *)(param_1 + 4);
      uVar3 = *(uint *)(param_1 + 0x18);
      uVar4 = *(uint *)(param_1 + 8);
      uVar5 = (*(uint *)(pAVar7 + 0x14) - uVar6 | uVar10 - *(uint *)(pAVar7 + 4) |
               uVar3 - *(uint *)(pAVar7 + 8) | *(uint *)(pAVar7 + 0x18) - uVar4) & 0x80000000;
      uVar11 = (*(uint *)(pAVar7 + 0x34) - uVar6 | uVar10 - *(uint *)(pAVar7 + 0x24) |
                uVar3 - *(uint *)(pAVar7 + 0x28) | *(uint *)(pAVar7 + 0x38) - uVar4) & 0x80000000;
      uVar8 = (*(uint *)(pAVar7 + 0x74) - uVar6 | uVar10 - *(uint *)(pAVar7 + 100) |
               uVar3 - *(uint *)(pAVar7 + 0x68) | *(uint *)(pAVar7 + 0x78) - uVar4) & 0x80000000;
      uVar10 = (*(uint *)(pAVar7 + 0x54) - uVar6 | uVar10 - *(uint *)(pAVar7 + 0x44) |
                uVar3 - *(uint *)(pAVar7 + 0x48) | *(uint *)(pAVar7 + 0x58) - uVar4) & 0x80000000;
      if ((uVar11 & uVar5 & uVar10 & uVar8) == 0) {
        if (uVar5 == 0) {
          uVar6 = *(uint *)(param_3 + 8);
          if (uVar6 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
            uVar6 = *(uint *)(param_3 + 8);
          }
          *(uint *)(param_3 + 8) = uVar6 + 1;
          puVar1 = (uint *)(*(long *)param_3 + (long)(int)uVar6 * 8);
          *puVar1 = *(uint *)(param_1 + 0xc);
          puVar1[1] = *(uint *)(pAVar7 + 0xc);
        }
        if ((uVar11 == 0) && (*(uint *)(pAVar12 + (long)(pAVar7 + lVar9)) <= uVar2)) {
          uVar6 = *(uint *)(param_3 + 8);
          if (uVar6 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
            uVar6 = *(uint *)(param_3 + 8);
          }
          *(uint *)(param_3 + 8) = uVar6 + 1;
          puVar1 = (uint *)(*(long *)param_3 + (long)(int)uVar6 * 8);
          *puVar1 = *(uint *)(param_1 + 0xc);
          puVar1[1] = *(uint *)(pAVar7 + 0x2c);
        }
        if ((uVar10 == 0) && (*(uint *)(param_1 + 0x40 + (long)(pAVar7 + lVar9)) <= uVar2)) {
          uVar10 = *(uint *)(param_3 + 8);
          if (uVar10 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
            uVar10 = *(uint *)(param_3 + 8);
          }
          *(uint *)(param_3 + 8) = uVar10 + 1;
          puVar1 = (uint *)(*(long *)param_3 + (long)(int)uVar10 * 8);
          *puVar1 = *(uint *)(param_1 + 0xc);
          puVar1[1] = *(uint *)(pAVar7 + 0x4c);
        }
        if ((uVar8 == 0) && (*(uint *)(param_1 + 0x60 + (long)(pAVar7 + lVar9)) <= uVar2)) {
          uVar10 = *(uint *)(param_3 + 8);
          if (uVar10 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
            uVar10 = *(uint *)(param_3 + 8);
          }
          *(uint *)(param_3 + 8) = uVar10 + 1;
          puVar1 = (uint *)(*(long *)param_3 + (long)(int)uVar10 * 8);
          *puVar1 = *(uint *)(param_1 + 0xc);
          puVar1[1] = *(uint *)(pAVar7 + 0x6c);
        }
      }
      pAVar7 = pAVar7 + 0x80;
      uVar10 = *(uint *)pAVar7;
    }
    lVar9 = lVar9 + -0x20;
    param_1 = pAVar12;
  }
  return;
}

