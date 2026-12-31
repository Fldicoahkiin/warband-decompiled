// hkpTreeBroadPhase::shiftAllObjects(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x12f2230

/* WARNING: Removing unreachable block (ram,0x012f2360) */
/* WARNING: Removing unreachable block (ram,0x012f22f1) */
/* hkpTreeBroadPhase::shiftAllObjects(hkVector4f const&, hkVector4f&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void hkpTreeBroadPhase::shiftAllObjects(hkVector4f *param_1,hkVector4f *param_2,hkArray *param_3)

{
  Tree<hkcdDynamicTree::DynamicStorage16> *this;
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long lVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  
  if ((*(long **)(param_1 + 400) != (long *)0x0) &&
     ((**(code **)(**(long **)(param_1 + 400) + 0xc0))(), 0 < *(int *)(param_1 + 0x128))) {
    lVar14 = 0;
    do {
      while( true ) {
        lVar12 = lVar14 * 0x10 + *(long *)(param_1 + 0x120);
        uVar1 = *(uint *)(lVar12 + 8);
        iVar2 = (int)lVar14;
        if ((uVar1 & 0x1fffff) == 0) break;
        lVar15 = (ulong)(uVar1 & 0xffff) * 0x20;
        fVar3 = *(float *)param_3;
        fVar4 = *(float *)(param_3 + 4);
        fVar5 = *(float *)(param_3 + 8);
        this = (Tree<hkcdDynamicTree::DynamicStorage16> *)
               (param_1 + (ulong)(*(ushort *)(lVar12 + 10) >> 5 & 0xf) * 0x28 + 0x30);
        pfVar13 = (float *)(*(long *)this + lVar15);
        fVar10 = *(float *)*(undefined1 (*) [12])(pfVar13 + 4);
        fVar11 = pfVar13[5];
        fVar9 = pfVar13[6];
        fVar6 = *pfVar13;
        fVar7 = pfVar13[1];
        fVar8 = pfVar13[2];
        local_48._12_4_ = 0;
        local_48._0_12_ = *(undefined1 (*) [12])(pfVar13 + 4);
        local_58 = *(undefined8 *)pfVar13;
        uStack_50 = *(undefined8 *)(pfVar13 + 2);
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
                  (this,(ushort)uVar1,(hkAabb *)&local_58);
        pfVar13 = (float *)(*(long *)this + lVar15);
        *pfVar13 = fVar3 + fVar6;
        pfVar13[1] = fVar4 + fVar7;
        pfVar13[2] = fVar5 + fVar8;
        pfVar13[3] = pfVar13[3];
        pfVar13[4] = fVar3 + fVar10;
        pfVar13[5] = fVar4 + fVar11;
        pfVar13[6] = fVar5 + fVar9;
        pfVar13[7] = pfVar13[7];
        puVar16 = (undefined8 *)(lVar15 + *(long *)this);
        auVar17._0_8_ = puVar16[2] << 0x20;
        auVar17._8_8_ = puVar16[3] << 0x20 | (ulong)puVar16[2] >> 0x20;
        local_48 = auVar17 >> 0x20;
        local_58 = *puVar16;
        uStack_50 = puVar16[1];
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
                  (this,(ushort)uVar1,*(ushort *)(this + 0x1c),(hkAabb *)&local_58);
        lVar14 = lVar14 + 1;
        if (*(int *)(param_1 + 0x128) <= iVar2 + 1) {
          return;
        }
      }
      lVar14 = lVar14 + 1;
    } while (iVar2 + 1 < *(int *)(param_1 + 0x128));
  }
  return;
}

