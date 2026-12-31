// hkpTreeBroadPhase32::fullOptimize()  Linux 0x1305400

/* hkpTreeBroadPhase32::fullOptimize() */

void __thiscall hkpTreeBroadPhase32::fullOptimize(hkpTreeBroadPhase32 *this)

{
  Tree<hkcdDynamicTree::DynamicStorage32> *this_00;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  lVar12 = 0;
  iVar11 = 0;
  do {
    this_00 = (Tree<hkcdDynamicTree::DynamicStorage32> *)(this + lVar12 + 0x30);
    iVar4 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH
                      (this_00,*(undefined4 *)(this_00 + 0x1c),1,0x20,0x10);
    if (iVar4 == 0) {
      if (*(int *)(this_00 + 0x1c) != 0) {
        local_50 = 0;
        local_58 = 0;
        local_4c = 0x80000000;
        local_48 = 0;
        local_3c = 0;
        local_44 = 0;
        local_40 = 0;
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
        copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>>(this_00,(Tree *)&local_58);
        uVar3 = local_50;
        *(undefined4 *)(this_00 + 0x1c) = 1;
        uVar2 = *(undefined8 *)this_00;
        uVar1 = *(undefined4 *)(this_00 + 0x10);
        *(undefined8 *)this_00 = local_58;
        local_50 = 0;
        *(undefined4 *)(this_00 + 8) = uVar3;
        iVar4 = *(int *)(this_00 + 0xc);
        *(int *)(this_00 + 0xc) = local_4c;
        *(undefined4 *)(this_00 + 0x10) = local_48;
        local_58 = uVar2;
        local_4c = iVar4;
        local_48 = uVar1;
        if (iVar4 < 0) {
          uVar9 = 1;
          goto LAB_01305531;
        }
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,uVar2,iVar4 * 0x30);
        goto LAB_01305526;
      }
    }
    else {
LAB_01305526:
      uVar9 = *(uint *)(this_00 + 0x1c);
      if (uVar9 != 0) {
LAB_01305531:
        lVar6 = *(long *)this_00;
        do {
          lVar7 = lVar6 + (ulong)uVar9 * 0x30;
          uVar5 = *(uint *)(lVar7 + 0x24);
          if (uVar5 == 0) {
            lVar6 = (long)*(int *)(lVar7 + 0x28) * 0x10 +
                    *(long *)(this + ((ulong)(iVar11 == 4) + 0x12) * 0x10);
            *(uint *)(lVar6 + 8) = *(uint *)(lVar6 + 8) & 0xffe00000 | uVar9 & 0x1fffff;
            lVar6 = *(long *)this_00;
            lVar7 = (ulong)uVar9 * 0x30 + lVar6;
            uVar5 = *(uint *)(lVar7 + 0x24);
            if (uVar5 == 0) {
              uVar10 = *(uint *)(lVar7 + 0x20);
              if (uVar10 == 0) break;
              uVar8 = (ulong)uVar10;
              uVar5 = *(uint *)(lVar6 + 0x28 + uVar8 * 0x30);
              if (uVar9 == uVar5) {
                while( true ) {
                  uVar9 = *(uint *)(lVar6 + 0x20 + uVar8 * 0x30);
                  if (uVar9 == 0) goto LAB_01305468;
                  uVar8 = (ulong)uVar9;
                  uVar5 = *(uint *)(lVar6 + 0x28 + uVar8 * 0x30);
                  if (uVar10 != uVar5) break;
                  uVar10 = uVar9;
                }
              }
              if (uVar5 == 0) break;
            }
          }
          uVar9 = uVar5;
        } while( true );
      }
    }
LAB_01305468:
    iVar11 = iVar11 + 1;
    lVar12 = lVar12 + 0x28;
    if (iVar11 == 5) {
      return;
    }
  } while( true );
}

