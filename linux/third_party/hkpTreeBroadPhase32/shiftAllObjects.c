// hkpTreeBroadPhase32::shiftAllObjects(hkVector4f const&, hkVector4f&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1301f10

/* hkpTreeBroadPhase32::shiftAllObjects(hkVector4f const&, hkVector4f&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void hkpTreeBroadPhase32::shiftAllObjects(hkVector4f *param_1,hkVector4f *param_2,hkArray *param_3)

{
  Tree<hkcdDynamicTree::DynamicStorage32> *this;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  long lVar14;
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  uint uVar18;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if ((*(long **)(param_1 + 400) != (long *)0x0) &&
     ((**(code **)(**(long **)(param_1 + 400) + 0xc0))(), 0 < *(int *)(param_1 + 0x128))) {
    lVar17 = 0;
    do {
      while( true ) {
        lVar14 = lVar17 * 0x10 + *(long *)(param_1 + 0x120);
        uVar18 = *(uint *)(lVar14 + 8) & 0x1fffff;
        iVar1 = (int)lVar17;
        if (uVar18 == 0) break;
        fVar2 = *(float *)param_3;
        fVar3 = *(float *)(param_3 + 4);
        fVar4 = *(float *)(param_3 + 8);
        fVar5 = *(float *)(param_3 + 0xc);
        this = (Tree<hkcdDynamicTree::DynamicStorage32> *)
               (param_1 + (ulong)(*(ushort *)(lVar14 + 10) >> 5 & 0xf) * 0x28 + 0x30);
        lVar14 = (ulong)uVar18 * 0x30;
        pfVar15 = (float *)(*(long *)this + lVar14);
        fVar6 = pfVar15[4];
        fVar7 = pfVar15[5];
        local_48 = *(undefined8 *)(pfVar15 + 4);
        fVar8 = pfVar15[6];
        fVar9 = pfVar15[7];
        uStack_40 = *(undefined8 *)(pfVar15 + 6);
        fVar10 = *pfVar15;
        fVar11 = pfVar15[1];
        local_58 = *(undefined8 *)pfVar15;
        fVar12 = pfVar15[2];
        fVar13 = pfVar15[3];
        uStack_50 = *(undefined8 *)(pfVar15 + 2);
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove
                  (this,uVar18,(hkAabb *)&local_58);
        puVar16 = (undefined8 *)(*(long *)this + lVar14);
        *puVar16 = CONCAT44(fVar3 + fVar11,fVar2 + fVar10);
        puVar16[1] = CONCAT44(fVar5 + fVar13,fVar4 + fVar12);
        puVar16[2] = CONCAT44(fVar7 + fVar3,fVar6 + fVar2);
        puVar16[3] = CONCAT44(fVar9 + fVar5,fVar8 + fVar4);
        puVar16 = (undefined8 *)(lVar14 + *(long *)this);
        local_58 = *puVar16;
        uStack_50 = puVar16[1];
        local_48 = puVar16[2];
        uStack_40 = puVar16[3];
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
                  (this,uVar18,*(uint *)(this + 0x1c),(hkAabb *)&local_58);
        lVar17 = lVar17 + 1;
        if (*(int *)(param_1 + 0x128) <= iVar1 + 1) {
          return;
        }
      }
      lVar17 = lVar17 + 1;
    } while (iVar1 + 1 < *(int *)(param_1 + 0x128));
  }
  return;
}

