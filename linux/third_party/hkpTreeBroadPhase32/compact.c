// hkpTreeBroadPhase32::compact()  Linux 0x1303920

/* hkpTreeBroadPhase32::compact() */

void __thiscall hkpTreeBroadPhase32::compact(hkpTreeBroadPhase32 *this)

{
  Tree<hkcdDynamicTree::DynamicStorage32> *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar12 = 0;
  lVar9 = 0;
  do {
    this_00 = (Tree<hkcdDynamicTree::DynamicStorage32> *)(this + lVar9 + 0x30);
    if ((1 < *(uint *)(this_00 + 0x14)) && (*(int *)(this_00 + 0x1c) != 0)) {
      local_50 = 0;
      local_58 = 0;
      local_4c = 0x80000000;
      local_48 = 0;
      local_3c = 0;
      local_44 = 0;
      local_40 = 0;
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::
      copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>>(this_00,(Tree *)&local_58);
      uVar4 = local_50;
      *(undefined4 *)(this_00 + 0x1c) = 1;
      uVar3 = *(undefined8 *)this_00;
      uVar1 = *(undefined4 *)(this_00 + 0x10);
      *(undefined8 *)this_00 = local_58;
      local_50 = 0;
      *(undefined4 *)(this_00 + 8) = uVar4;
      iVar2 = *(int *)(this_00 + 0xc);
      *(int *)(this_00 + 0xc) = local_4c;
      *(undefined4 *)(this_00 + 0x10) = local_48;
      if (iVar2 < 0) {
        uVar10 = 1;
LAB_01303a39:
        lVar6 = *(long *)this_00;
        do {
          lVar7 = lVar6 + (ulong)uVar10 * 0x30;
          uVar5 = *(uint *)(lVar7 + 0x24);
          if (uVar5 == 0) {
            lVar6 = (long)*(int *)(lVar7 + 0x28) * 0x10 +
                    *(long *)(this + ((ulong)(iVar12 == 4) + 0x12) * 0x10);
            *(uint *)(lVar6 + 8) = *(uint *)(lVar6 + 8) & 0xffe00000 | uVar10 & 0x1fffff;
            lVar6 = *(long *)this_00;
            lVar7 = (ulong)uVar10 * 0x30 + lVar6;
            uVar5 = *(uint *)(lVar7 + 0x24);
            if (uVar5 == 0) {
              uVar11 = *(uint *)(lVar7 + 0x20);
              if (uVar11 == 0) goto LAB_01303970;
              uVar8 = (ulong)uVar11;
              uVar5 = *(uint *)(lVar6 + 0x28 + uVar8 * 0x30);
              if (uVar10 == uVar5) {
                while( true ) {
                  uVar10 = *(uint *)(lVar6 + 0x20 + uVar8 * 0x30);
                  if (uVar10 == 0) goto LAB_01303970;
                  uVar8 = (ulong)uVar10;
                  uVar5 = *(uint *)(lVar6 + 0x28 + uVar8 * 0x30);
                  if (uVar11 != uVar5) break;
                  uVar11 = uVar10;
                }
              }
              if (uVar5 == 0) goto LAB_01303970;
            }
          }
          uVar10 = uVar5;
        } while( true );
      }
      local_58 = uVar3;
      local_4c = iVar2;
      local_48 = uVar1;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,uVar3,iVar2 * 0x30);
      uVar10 = *(uint *)(this_00 + 0x1c);
      if (uVar10 != 0) goto LAB_01303a39;
    }
LAB_01303970:
    lVar9 = lVar9 + 0x28;
    iVar12 = iVar12 + 1;
    if (lVar9 == 200) {
      return;
    }
  } while( true );
}

