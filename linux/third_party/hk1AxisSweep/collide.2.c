// hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hk1AxisSweep::AabbInt const*, int, hkArray<hkKeyPair, hkContainerHeapAllocator>&)  Linux 0x137e850

/* hk1AxisSweep::collide(hk1AxisSweep::AabbInt const*, int, hk1AxisSweep::AabbInt const*, int,
   hkArray<hkKeyPair, hkContainerHeapAllocator>&) */

void hk1AxisSweep::collide
               (AabbInt *param_1,int param_2,AabbInt *param_3,int param_4,hkArray *param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  AabbInt *pAVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = *(uint *)param_1;
  uVar8 = *(uint *)param_3;
  while( true ) {
    while (uVar7 <= uVar8) {
      if (param_2 < 1) {
        return;
      }
      uVar7 = *(uint *)(param_1 + 0x10);
      if (uVar8 <= uVar7) {
        pAVar6 = param_3;
        do {
          uVar8 = *(uint *)(param_1 + 0x14);
          uVar5 = *(uint *)(param_1 + 4);
          uVar2 = *(uint *)(param_1 + 0x18);
          uVar3 = *(uint *)(param_1 + 8);
          uVar4 = (*(uint *)(pAVar6 + 0x14) - uVar5 | uVar8 - *(uint *)(pAVar6 + 4) |
                   uVar2 - *(uint *)(pAVar6 + 8) | *(uint *)(pAVar6 + 0x18) - uVar3) & 0x80000000;
          uVar10 = (*(uint *)(pAVar6 + 0x34) - uVar5 | uVar8 - *(uint *)(pAVar6 + 0x24) |
                    uVar2 - *(uint *)(pAVar6 + 0x28) | *(uint *)(pAVar6 + 0x38) - uVar3) &
                   0x80000000;
          uVar9 = (*(uint *)(pAVar6 + 0x54) - uVar5 | uVar8 - *(uint *)(pAVar6 + 0x44) |
                   uVar2 - *(uint *)(pAVar6 + 0x48) | *(uint *)(pAVar6 + 0x58) - uVar3) & 0x80000000
          ;
          uVar8 = (*(uint *)(pAVar6 + 0x74) - uVar5 | uVar8 - *(uint *)(pAVar6 + 100) |
                   uVar2 - *(uint *)(pAVar6 + 0x68) | *(uint *)(pAVar6 + 0x78) - uVar3) & 0x80000000
          ;
          if ((uVar10 & uVar4 & uVar9 & uVar8) == 0) {
            if (uVar4 == 0) {
              uVar5 = *(uint *)(param_5 + 8);
              if (uVar5 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
                uVar5 = *(uint *)(param_5 + 8);
              }
              *(uint *)(param_5 + 8) = uVar5 + 1;
              puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar5 * 8);
              *puVar1 = *(uint *)(param_1 + 0xc);
              puVar1[1] = *(uint *)(pAVar6 + 0xc);
            }
            if ((uVar10 == 0) && (*(uint *)(pAVar6 + 0x20) <= uVar7)) {
              uVar5 = *(uint *)(param_5 + 8);
              if (uVar5 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
                uVar5 = *(uint *)(param_5 + 8);
              }
              *(uint *)(param_5 + 8) = uVar5 + 1;
              puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar5 * 8);
              *puVar1 = *(uint *)(param_1 + 0xc);
              puVar1[1] = *(uint *)(pAVar6 + 0x2c);
            }
            if ((uVar9 == 0) && (*(uint *)(pAVar6 + 0x40) <= uVar7)) {
              uVar5 = *(uint *)(param_5 + 8);
              if (uVar5 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
                uVar5 = *(uint *)(param_5 + 8);
              }
              *(uint *)(param_5 + 8) = uVar5 + 1;
              puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar5 * 8);
              *puVar1 = *(uint *)(param_1 + 0xc);
              puVar1[1] = *(uint *)(pAVar6 + 0x4c);
            }
            if ((uVar8 == 0) && (*(uint *)(pAVar6 + 0x60) <= uVar7)) {
              uVar8 = *(uint *)(param_5 + 8);
              if (uVar8 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
                uVar8 = *(uint *)(param_5 + 8);
              }
              *(uint *)(param_5 + 8) = uVar8 + 1;
              puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar8 * 8);
              *puVar1 = *(uint *)(param_1 + 0xc);
              puVar1[1] = *(uint *)(pAVar6 + 0x6c);
            }
          }
          pAVar6 = pAVar6 + 0x80;
        } while (*(uint *)pAVar6 <= uVar7);
        uVar8 = *(uint *)param_3;
      }
      pAVar6 = param_1 + 0x20;
      param_1 = param_1 + 0x20;
      param_2 = param_2 + -1;
      uVar7 = *(uint *)pAVar6;
    }
    if (param_4 < 1) break;
    uVar8 = *(uint *)(param_3 + 0x10);
    if (uVar7 <= uVar8) {
      pAVar6 = param_1;
      do {
        uVar7 = *(uint *)(param_3 + 0x14);
        uVar5 = *(uint *)(param_3 + 4);
        uVar2 = *(uint *)(param_3 + 0x18);
        uVar3 = *(uint *)(param_3 + 8);
        uVar4 = (*(uint *)(pAVar6 + 0x14) - uVar5 | uVar7 - *(uint *)(pAVar6 + 4) |
                 uVar2 - *(uint *)(pAVar6 + 8) | *(uint *)(pAVar6 + 0x18) - uVar3) & 0x80000000;
        uVar10 = (*(uint *)(pAVar6 + 0x34) - uVar5 | uVar7 - *(uint *)(pAVar6 + 0x24) |
                  uVar2 - *(uint *)(pAVar6 + 0x28) | *(uint *)(pAVar6 + 0x38) - uVar3) & 0x80000000;
        uVar9 = (*(uint *)(pAVar6 + 0x54) - uVar5 | uVar7 - *(uint *)(pAVar6 + 0x44) |
                 uVar2 - *(uint *)(pAVar6 + 0x48) | *(uint *)(pAVar6 + 0x58) - uVar3) & 0x80000000;
        uVar7 = (*(uint *)(pAVar6 + 0x74) - uVar5 | uVar7 - *(uint *)(pAVar6 + 100) |
                 uVar2 - *(uint *)(pAVar6 + 0x68) | *(uint *)(pAVar6 + 0x78) - uVar3) & 0x80000000;
        if ((uVar10 & uVar4 & uVar9 & uVar7) == 0) {
          if (uVar4 == 0) {
            uVar5 = *(uint *)(param_5 + 8);
            if (uVar5 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
              uVar5 = *(uint *)(param_5 + 8);
            }
            *(uint *)(param_5 + 8) = uVar5 + 1;
            puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar5 * 8);
            *puVar1 = *(uint *)(pAVar6 + 0xc);
            puVar1[1] = *(uint *)(param_3 + 0xc);
          }
          if ((uVar10 == 0) && (*(uint *)(pAVar6 + 0x20) <= uVar8)) {
            uVar5 = *(uint *)(param_5 + 8);
            if (uVar5 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
              uVar5 = *(uint *)(param_5 + 8);
            }
            *(uint *)(param_5 + 8) = uVar5 + 1;
            puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar5 * 8);
            *puVar1 = *(uint *)(pAVar6 + 0x2c);
            puVar1[1] = *(uint *)(param_3 + 0xc);
          }
          if ((uVar9 == 0) && (*(uint *)(pAVar6 + 0x40) <= uVar8)) {
            uVar5 = *(uint *)(param_5 + 8);
            if (uVar5 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
              uVar5 = *(uint *)(param_5 + 8);
            }
            *(uint *)(param_5 + 8) = uVar5 + 1;
            puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar5 * 8);
            *puVar1 = *(uint *)(pAVar6 + 0x4c);
            puVar1[1] = *(uint *)(param_3 + 0xc);
          }
          if ((uVar7 == 0) && (*(uint *)(pAVar6 + 0x60) <= uVar8)) {
            uVar7 = *(uint *)(param_5 + 8);
            if (uVar7 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
              uVar7 = *(uint *)(param_5 + 8);
            }
            *(uint *)(param_5 + 8) = uVar7 + 1;
            puVar1 = (uint *)(*(long *)param_5 + (long)(int)uVar7 * 8);
            *puVar1 = *(uint *)(pAVar6 + 0x6c);
            puVar1[1] = *(uint *)(param_3 + 0xc);
          }
        }
        pAVar6 = pAVar6 + 0x80;
      } while (*(uint *)pAVar6 <= uVar8);
      uVar7 = *(uint *)param_1;
    }
    uVar8 = *(uint *)(param_3 + 0x20);
    param_3 = param_3 + 0x20;
    param_4 = param_4 + -1;
  }
  return;
}

