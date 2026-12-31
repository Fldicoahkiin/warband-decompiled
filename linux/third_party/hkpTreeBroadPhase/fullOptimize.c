// hkpTreeBroadPhase::fullOptimize()  Linux 0x12f5670

/* hkpTreeBroadPhase::fullOptimize() */

void __thiscall hkpTreeBroadPhase::fullOptimize(hkpTreeBroadPhase *this)

{
  Tree<hkcdDynamicTree::DynamicStorage16> *this_00;
  undefined2 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined2 local_48;
  
  lVar14 = 0;
  iVar13 = 0;
  do {
    this_00 = (Tree<hkcdDynamicTree::DynamicStorage16> *)(this + lVar14 + 0x30);
    iVar6 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::rebuildBranchSAH
                      (this_00,*(undefined2 *)(this_00 + 0x1c),1,0x20,0x10);
    if (iVar6 == 0) {
      if (*(short *)(this_00 + 0x1c) != 0) {
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::Tree
                  ((Tree<hkcdDynamicTree::DynamicStorage16> *)&local_58);
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
        copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>>(this_00,(Tree *)&local_58);
        uVar4 = local_50;
        *(undefined2 *)(this_00 + 0x1c) = 1;
        uVar3 = *(undefined8 *)this_00;
        uVar1 = *(undefined2 *)(this_00 + 0x10);
        *(undefined8 *)this_00 = local_58;
        local_50 = 0;
        *(undefined4 *)(this_00 + 8) = uVar4;
        iVar6 = *(int *)(this_00 + 0xc);
        *(int *)(this_00 + 0xc) = local_4c;
        *(undefined2 *)(this_00 + 0x10) = local_48;
        local_58 = uVar3;
        local_4c = iVar6;
        local_48 = uVar1;
        if (iVar6 < 0) {
          uVar11 = 1;
          goto LAB_012f5775;
        }
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,uVar3,iVar6 << 5);
        goto LAB_012f5768;
      }
    }
    else {
LAB_012f5768:
      uVar11 = *(ushort *)(this_00 + 0x1c);
      if (uVar11 != 0) {
LAB_012f5775:
        lVar8 = *(long *)this_00;
        do {
          lVar9 = lVar8 + (ulong)uVar11 * 0x20;
          uVar5 = *(ushort *)(lVar9 + 0x1c);
          if (uVar5 == 0) {
            lVar8 = (ulong)*(ushort *)(lVar9 + 0x1e) * 0x10 +
                    *(long *)(this + ((ulong)(iVar13 == 4) + 0x12) * 0x10);
            *(uint *)(lVar8 + 8) = *(uint *)(lVar8 + 8) & 0xffe00000 | (uint)uVar11;
            lVar8 = *(long *)this_00;
            lVar9 = (ulong)uVar11 * 0x20 + lVar8;
            uVar5 = *(ushort *)(lVar9 + 0x1c);
            if (uVar5 == 0) {
              uVar2 = *(uint *)(lVar9 + 0xc);
              uVar7 = uVar2 & 0xc0ffffff;
              if ((short)uVar7 == 0) break;
              uVar10 = (ulong)(uVar2 & 0xffff);
              uVar5 = *(ushort *)(lVar8 + 0x1e + uVar10 * 0x20);
              if (uVar11 == uVar5) {
                while( true ) {
                  uVar2 = *(uint *)(lVar8 + 0xc + uVar10 * 0x20);
                  uVar12 = uVar2 & 0xc0ffffff;
                  uVar10 = (ulong)(uVar2 & 0xffff);
                  if ((short)uVar12 == 0) goto LAB_012f56d8;
                  uVar5 = *(ushort *)(lVar8 + 0x1e + uVar10 * 0x20);
                  if ((ushort)uVar7 != uVar5) break;
                  uVar7 = uVar12;
                }
              }
              if (uVar5 == 0) break;
            }
          }
          uVar11 = uVar5;
        } while( true );
      }
    }
LAB_012f56d8:
    iVar13 = iVar13 + 1;
    lVar14 = lVar14 + 0x28;
    if (iVar13 == 5) {
      return;
    }
  } while( true );
}

