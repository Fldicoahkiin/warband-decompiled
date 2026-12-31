// hkpTreeBroadPhase32::getAllAabbs(hkArray<hkAabb, hkContainerHeapAllocator>&) const  Linux 0x12ff6c0

/* hkpTreeBroadPhase32::getAllAabbs(hkArray<hkAabb, hkContainerHeapAllocator>&) const */

void __thiscall hkpTreeBroadPhase32::getAllAabbs(hkpTreeBroadPhase32 *this,hkArray *param_1)

{
  hkpTreeBroadPhase32 *phVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  bool bVar14;
  
  plVar4 = *(long **)(this + 400);
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012ff6f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x88))(plVar4,param_1,*(code **)(*plVar4 + 0x88));
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  lVar13 = 0;
  do {
    phVar1 = this + lVar13 + 0x30;
    uVar2 = *(uint *)(phVar1 + 0x1c);
    if (uVar2 != 0) {
      lVar8 = *(long *)phVar1;
      uVar12 = *(uint *)(lVar8 + 0x24 + (ulong)uVar2 * 0x30);
      if (uVar12 == 0) {
        uVar12 = *(uint *)(param_1 + 8);
        if (uVar12 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x20);
          uVar12 = *(uint *)(param_1 + 8);
        }
        *(uint *)(param_1 + 8) = uVar12 + 1;
        puVar10 = (undefined8 *)((ulong)uVar2 * 0x30 + *(long *)phVar1);
        puVar6 = (undefined8 *)((long)(int)uVar12 * 0x20 + *(long *)param_1);
        uVar5 = puVar10[1];
        *puVar6 = *puVar10;
        puVar6[1] = uVar5;
        uVar5 = puVar10[3];
        puVar6[2] = puVar10[2];
        puVar6[3] = uVar5;
      }
      else {
        do {
          while( true ) {
            lVar11 = (ulong)uVar12 * 0x30;
            uVar9 = *(uint *)(lVar8 + 0x24 + lVar11);
            if (uVar9 == 0) break;
LAB_012ff752:
            uVar12 = uVar9;
          }
          uVar9 = *(uint *)(param_1 + 8);
          if (uVar9 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x20);
            uVar9 = *(uint *)(param_1 + 8);
          }
          *(uint *)(param_1 + 8) = uVar9 + 1;
          puVar6 = (undefined8 *)((long)(int)uVar9 * 0x20 + *(long *)param_1);
          puVar10 = (undefined8 *)(*(long *)phVar1 + lVar11);
          uVar5 = puVar10[1];
          *puVar6 = *puVar10;
          puVar6[1] = uVar5;
          uVar5 = puVar10[3];
          puVar6[2] = puVar10[2];
          puVar6[3] = uVar5;
          lVar8 = *(long *)phVar1;
          uVar9 = *(uint *)(lVar11 + lVar8 + 0x24);
          if (uVar9 != 0) goto LAB_012ff752;
          uVar9 = *(uint *)(lVar11 + lVar8 + 0x20);
          if (uVar2 == uVar9) {
LAB_012ff803:
            uVar7 = (ulong)uVar2;
LAB_012ff806:
            uVar3 = *(uint *)(lVar8 + 0x28 + uVar7 * 0x30);
            bVar14 = uVar3 == uVar12;
            uVar12 = uVar3;
            if ((bVar14) && (uVar2 == uVar9)) break;
          }
          else {
            uVar7 = (ulong)uVar9;
            if (uVar12 == *(uint *)(lVar8 + 0x28 + uVar7 * 0x30)) {
              do {
                uVar12 = uVar9;
                uVar9 = *(uint *)(lVar8 + 0x20 + uVar7 * 0x30);
                if (uVar2 == uVar9) goto LAB_012ff803;
                uVar7 = (ulong)uVar9;
              } while (*(uint *)(lVar8 + 0x28 + uVar7 * 0x30) == uVar12);
            }
            if (uVar9 != 0) goto LAB_012ff806;
          }
        } while (uVar12 != 0);
      }
    }
    lVar13 = lVar13 + 0x28;
    if (lVar13 == 200) {
      return;
    }
  } while( true );
}

