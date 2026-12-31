// hkpTreeBroadPhase::getAllAabbs(hkArray<hkAabb, hkContainerHeapAllocator>&) const  Linux 0x12f0240

/* WARNING: Removing unreachable block (ram,0x012f030d) */
/* WARNING: Removing unreachable block (ram,0x012f045e) */
/* hkpTreeBroadPhase::getAllAabbs(hkArray<hkAabb, hkContainerHeapAllocator>&) const */

void __thiscall hkpTreeBroadPhase::getAllAabbs(hkpTreeBroadPhase *this,hkArray *param_1)

{
  hkpTreeBroadPhase *phVar1;
  ushort uVar2;
  ushort uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ushort uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  plVar4 = *(long **)(this + 400);
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012f0278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x88))(plVar4,param_1,*(code **)(*plVar4 + 0x88));
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  lVar17 = 0;
  do {
    phVar1 = this + lVar17 + 0x30;
    uVar2 = *(ushort *)(phVar1 + 0x1c);
    if (uVar2 != 0) {
      lVar6 = *(long *)phVar1;
      uVar8 = *(ushort *)(lVar6 + 0x1c + (ulong)uVar2 * 0x20);
      uVar15 = (ulong)uVar8;
      if (uVar8 != 0) {
        do {
          uVar14 = (ushort)uVar15;
          lVar13 = (uVar15 & 0xffff) * 0x20;
          uVar8 = *(ushort *)(lVar6 + 0x1c + lVar13);
          uVar10 = (uint)uVar8;
          if (uVar8 == 0) {
            uVar10 = *(uint *)(param_1 + 8);
            if (uVar10 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x20);
              uVar10 = *(uint *)(param_1 + 8);
            }
            *(uint *)(param_1 + 8) = uVar10 + 1;
            puVar7 = (undefined8 *)((long)(int)uVar10 * 0x20 + *(long *)param_1);
            puVar11 = (undefined8 *)(*(long *)phVar1 + lVar13);
            auVar18._0_8_ = puVar11[2] << 0x20;
            auVar18._8_8_ = puVar11[3] << 0x20 | (ulong)puVar11[2] >> 0x20;
            *(undefined1 (*) [16])(puVar7 + 2) = auVar18 >> 0x20;
            uVar5 = puVar11[1];
            *puVar7 = *puVar11;
            puVar7[1] = uVar5;
            lVar6 = *(long *)phVar1;
            uVar8 = *(ushort *)(lVar13 + lVar6 + 0x1c);
            uVar10 = (uint)uVar8;
            if (uVar8 == 0) {
              uVar10 = *(uint *)(lVar13 + lVar6 + 0xc);
              uVar9 = uVar10 & 0xc0ffffff;
              uVar8 = (ushort)uVar9;
              if (uVar2 == uVar8) {
LAB_012f03d4:
                uVar12 = (ulong)uVar2;
LAB_012f03d8:
                uVar3 = *(ushort *)(lVar6 + 0x1e + uVar12 * 0x20);
                uVar10 = (uint)uVar3;
                if (uVar3 == uVar14) {
                  if ((uVar2 != uVar8) && (uVar3 != 0)) goto LAB_012f02d1;
                  goto LAB_012f0379;
                }
              }
              else {
                uVar12 = (ulong)(uVar10 & 0xffff);
                uVar10 = (uint)uVar15;
                if (*(ushort *)(lVar6 + 0x1e + uVar12 * 0x20) == uVar14) {
                  do {
                    uVar14 = (ushort)uVar9;
                    uVar10 = *(uint *)(lVar6 + 0xc + ((ulong)uVar9 & 0xffff) * 0x20);
                    uVar16 = uVar10 & 0xc0ffffff;
                    uVar8 = (ushort)uVar16;
                    if (uVar2 == uVar8) goto LAB_012f03d4;
                    uVar12 = (ulong)(uVar10 & 0xffff);
                    uVar10 = uVar9;
                    uVar9 = uVar16;
                  } while (uVar14 == *(ushort *)(lVar6 + 0x1e + uVar12 * 0x20));
                }
                uVar14 = (ushort)uVar10;
                if (uVar8 != 0) goto LAB_012f03d8;
              }
              if ((short)uVar10 == 0) goto LAB_012f0379;
            }
          }
LAB_012f02d1:
          uVar15 = (ulong)uVar10;
        } while( true );
      }
      uVar10 = *(uint *)(param_1 + 8);
      if (uVar10 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x20);
        uVar10 = *(uint *)(param_1 + 8);
      }
      *(uint *)(param_1 + 8) = uVar10 + 1;
      puVar11 = (undefined8 *)((ulong)uVar2 * 0x20 + *(long *)phVar1);
      puVar7 = (undefined8 *)((long)(int)uVar10 * 0x20 + *(long *)param_1);
      auVar19._0_8_ = puVar11[2] << 0x20;
      auVar19._8_8_ = puVar11[3] << 0x20 | (ulong)puVar11[2] >> 0x20;
      *(undefined1 (*) [16])(puVar7 + 2) = auVar19 >> 0x20;
      uVar5 = puVar11[1];
      *puVar7 = *puVar11;
      puVar7[1] = uVar5;
    }
LAB_012f0379:
    lVar17 = lVar17 + 0x28;
    if (lVar17 == 200) {
      return;
    }
  } while( true );
}

