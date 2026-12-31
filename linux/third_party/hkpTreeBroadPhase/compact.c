// hkpTreeBroadPhase::compact()  Linux 0x12f3b50

/* hkpTreeBroadPhase::compact() */

void __thiscall hkpTreeBroadPhase::compact(hkpTreeBroadPhase *this)

{
  Tree<hkcdDynamicTree::DynamicStorage16> *this_00;
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined2 local_48;
  
  iVar14 = 0;
  lVar11 = 0;
  do {
    this_00 = (Tree<hkcdDynamicTree::DynamicStorage16> *)(this + lVar11 + 0x30);
    if ((1 < *(uint *)(this_00 + 0x14)) && (*(short *)(this_00 + 0x1c) != 0)) {
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::Tree
                ((Tree<hkcdDynamicTree::DynamicStorage16> *)&local_58);
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::
      copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>>(this_00,(Tree *)&local_58);
      uVar5 = local_50;
      *(undefined2 *)(this_00 + 0x1c) = 1;
      uVar4 = *(undefined8 *)this_00;
      uVar1 = *(undefined2 *)(this_00 + 0x10);
      *(undefined8 *)this_00 = local_58;
      local_50 = 0;
      *(undefined4 *)(this_00 + 8) = uVar5;
      iVar2 = *(int *)(this_00 + 0xc);
      *(int *)(this_00 + 0xc) = local_4c;
      *(undefined2 *)(this_00 + 0x10) = local_48;
      local_58 = uVar4;
      local_4c = iVar2;
      local_48 = uVar1;
      if (iVar2 < 0) {
        uVar12 = 1;
LAB_012f3c3d:
        lVar8 = *(long *)this_00;
        do {
          lVar9 = lVar8 + (ulong)uVar12 * 0x20;
          uVar6 = *(ushort *)(lVar9 + 0x1c);
          if (uVar6 == 0) {
            lVar8 = (ulong)*(ushort *)(lVar9 + 0x1e) * 0x10 +
                    *(long *)(this + ((ulong)(iVar14 == 4) + 0x12) * 0x10);
            *(uint *)(lVar8 + 8) = *(uint *)(lVar8 + 8) & 0xffe00000 | (uint)uVar12;
            lVar8 = *(long *)this_00;
            lVar9 = (ulong)uVar12 * 0x20 + lVar8;
            uVar6 = *(ushort *)(lVar9 + 0x1c);
            if (uVar6 == 0) {
              uVar3 = *(uint *)(lVar9 + 0xc);
              uVar7 = uVar3 & 0xc0ffffff;
              if ((short)uVar7 == 0) goto LAB_012f3ba0;
              uVar10 = (ulong)(uVar3 & 0xffff);
              uVar6 = *(ushort *)(lVar8 + 0x1e + uVar10 * 0x20);
              if (uVar12 == uVar6) {
                while( true ) {
                  uVar3 = *(uint *)(lVar8 + 0xc + uVar10 * 0x20);
                  uVar13 = uVar3 & 0xc0ffffff;
                  uVar10 = (ulong)(uVar3 & 0xffff);
                  if ((short)uVar13 == 0) goto LAB_012f3ba0;
                  uVar6 = *(ushort *)(lVar8 + 0x1e + uVar10 * 0x20);
                  if ((ushort)uVar7 != uVar6) break;
                  uVar7 = uVar13;
                }
              }
              if (uVar6 == 0) goto LAB_012f3ba0;
            }
          }
          uVar12 = uVar6;
        } while( true );
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,uVar4,iVar2 << 5);
      uVar12 = *(ushort *)(this_00 + 0x1c);
      if (uVar12 != 0) goto LAB_012f3c3d;
    }
LAB_012f3ba0:
    lVar11 = lVar11 + 0x28;
    iVar14 = iVar14 + 1;
    if (lVar11 == 200) {
      return;
    }
  } while( true );
}

