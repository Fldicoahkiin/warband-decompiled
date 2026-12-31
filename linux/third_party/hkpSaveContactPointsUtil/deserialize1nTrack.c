// hkpSaveContactPointsUtil::deserialize1nTrack(hkpSerializedTrack1nInfo const&, hkpProcessCollisionInput const*, hkArray<hkpAgent1nSector*, hkContainerHeapAllocator>&)  Linux 0x132b540

/* hkpSaveContactPointsUtil::deserialize1nTrack(hkpSerializedTrack1nInfo const&,
   hkpProcessCollisionInput const*, hkArray<hkpAgent1nSector*, hkContainerHeapAllocator>&) */

undefined8
hkpSaveContactPointsUtil::deserialize1nTrack
          (hkpSerializedTrack1nInfo *param_1,hkpProcessCollisionInput *param_2,hkArray *param_3)

{
  hkArray *phVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  hkpSerializedTrack1nInfo *phVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 *in_FS_OFFSET;
  bool bVar15;
  byte bVar16;
  
  bVar16 = 0;
  iVar14 = *(int *)(param_1 + 8);
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar14) {
    iVar5 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    iVar9 = iVar14;
    if (iVar14 <= iVar5) {
      iVar9 = iVar5;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar9,8);
  }
  *(int *)(param_3 + 8) = iVar14;
  lVar11 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      puVar6 = (undefined4 *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
      *puVar6 = 0;
      *(undefined4 **)(*(long *)param_3 + lVar11 * 8) = puVar6;
      uVar10 = 0x200;
      puVar3 = *(undefined8 **)(*(long *)param_3 + lVar11 * 8);
      bVar15 = ((ulong)puVar3 & 4) != 0;
      puVar13 = *(undefined8 **)(*(long *)param_1 + lVar11 * 8);
      puVar12 = puVar3;
      if (bVar15) {
        uVar2 = *(undefined4 *)puVar13;
        puVar12 = (undefined8 *)((long)puVar3 + 4);
        puVar13 = (undefined8 *)((long)puVar13 + 4);
        *(undefined4 *)puVar3 = uVar2;
        uVar10 = 0x1fc;
      }
      for (uVar8 = (ulong)(uVar10 >> 3); uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar12 = *puVar13;
        puVar13 = puVar13 + (ulong)bVar16 * -2 + 1;
        puVar12 = puVar12 + (ulong)bVar16 * -2 + 1;
      }
      if (bVar15) {
        *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
      }
      iVar14 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (iVar14 + 1 < *(int *)(param_1 + 8));
  }
  lVar11 = 0;
  iVar14 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      phVar4 = *(hkpSerializedTrack1nInfo **)(*(long *)(param_1 + 0x10) + lVar11);
      phVar1 = (hkArray *)
               (*(long *)(*(long *)param_3 + (long)*(int *)(phVar4 + 0x20) * 8) + 0x10 +
               (long)*(int *)(phVar4 + 0x24));
      *(undefined8 *)phVar1 = 0;
      *(undefined4 *)(phVar1 + 8) = 0;
      *(undefined4 *)(phVar1 + 0xc) = 0x80000000;
      uVar7 = deserialize1nTrack(phVar4,param_2,phVar1);
      if ((int)uVar7 == 1) {
        return uVar7;
      }
      iVar14 = iVar14 + 1;
      lVar11 = lVar11 + 8;
    } while (iVar14 < *(int *)(param_1 + 0x18));
  }
  return 0;
}

