// hkpSaveContactPointsUtil::serialize1nTrack(hkArray<hkpAgent1nSector*, hkContainerHeapAllocator> const&, hkpProcessCollisionInput const*, hkpSerializedTrack1nInfo&)  Linux 0x132b9c0

/* hkpSaveContactPointsUtil::serialize1nTrack(hkArray<hkpAgent1nSector*, hkContainerHeapAllocator>
   const&, hkpProcessCollisionInput const*, hkpSerializedTrack1nInfo&) */

undefined8
hkpSaveContactPointsUtil::serialize1nTrack
          (hkArray *param_1,hkpProcessCollisionInput *param_2,hkpSerializedTrack1nInfo *param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  hkpSerializedTrack1nInfo *this;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 *in_FS_OFFSET;
  bool bVar11;
  byte bVar12;
  int local_8c;
  long local_80;
  undefined1 local_68 [16];
  int local_58 [4];
  undefined8 local_48 [3];
  
  bVar12 = 0;
  iVar3 = *(int *)(param_1 + 8);
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar3,8);
    iVar3 = *(int *)(param_1 + 8);
  }
  local_8c = 0;
  local_80 = 0;
  if (0 < iVar3) {
    do {
      puVar9 = *(uint **)(*(long *)param_1 + local_80);
      puVar4 = puVar9 + 4;
      puVar10 = (uint *)((long)puVar9 + (ulong)*puVar9 + 0x10);
      if (puVar4 < puVar10) {
        puVar8 = puVar4;
        do {
          while( true ) {
            local_48[0] = 0;
            local_58[0] = 0;
            plVar1 = (long *)*in_FS_OFFSET;
            this = (hkpSerializedTrack1nInfo *)
                   (**(code **)(**(long **)(*plVar1 + 0x58) + 0x10))
                             (*(long **)(*plVar1 + 0x58),0x28);
            *(undefined8 *)this = 0;
            *(undefined4 *)(this + 8) = 0;
            *(undefined4 *)(this + 0xc) = 0x80000000;
            *(undefined8 *)(this + 0x10) = 0;
            *(undefined4 *)(this + 0x18) = 0;
            *(undefined4 *)(this + 0x1c) = 0x80000000;
            *(undefined4 *)(this + 0x20) = 0xffffffff;
            iVar3 = serializeEntry(puVar8,0,param_2,local_58,local_68,local_48,this);
            if (iVar3 != 0) {
              hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo(this);
              (**(code **)(**(long **)(*plVar1 + 0x58) + 0x18))
                        (*(long **)(*plVar1 + 0x58),this,0x28);
              return 1;
            }
            if (*(int *)(this + 8) == 0) break;
            *(int *)(this + 0x20) = local_8c;
            *(int *)(this + 0x24) = (int)local_48[0] - (int)puVar4;
            uVar7 = *(uint *)(param_3 + 0x18);
            if (uVar7 == (*(uint *)(param_3 + 0x1c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3 + 0x10,8);
              uVar7 = *(uint *)(param_3 + 0x18);
            }
            *(hkpSerializedTrack1nInfo **)(*(long *)(param_3 + 0x10) + (long)(int)uVar7 * 8) = this;
            *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
            puVar8 = (uint *)((long)puVar8 + (long)local_58[0]);
            if (puVar10 <= puVar8) goto LAB_0132bb84;
          }
          hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo(this);
          (**(code **)(**(long **)(*plVar1 + 0x58) + 0x18))(*(long **)(*plVar1 + 0x58),this,0x28);
          puVar8 = (uint *)((long)puVar8 + (long)local_58[0]);
        } while (puVar8 < puVar10);
      }
LAB_0132bb84:
      uVar7 = *(uint *)(param_3 + 8);
      if (uVar7 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8)
        ;
        uVar7 = *(uint *)(param_3 + 8);
      }
      *(uint *)(param_3 + 8) = uVar7 + 1;
      puVar5 = (undefined4 *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
      *puVar5 = 0;
      *(undefined4 **)(*(long *)param_3 + local_80) = puVar5;
      puVar10 = *(uint **)(*(long *)param_3 + local_80);
      uVar7 = 0x200;
      bVar11 = ((ulong)puVar10 & 4) != 0;
      if (bVar11) {
        uVar7 = *puVar9;
        puVar9 = puVar9 + 1;
        *puVar10 = uVar7;
        puVar10 = puVar10 + 1;
        uVar7 = 0x1fc;
      }
      for (uVar6 = (ulong)(uVar7 >> 3); uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined8 *)puVar10 = *(undefined8 *)puVar9;
        puVar9 = puVar9 + (ulong)bVar12 * -4 + 2;
        puVar10 = puVar10 + (ulong)bVar12 * -4 + 2;
      }
      if (bVar11) {
        *puVar10 = *puVar9;
      }
      local_8c = local_8c + 1;
      local_80 = local_80 + 8;
    } while (local_8c < *(int *)(param_1 + 8));
  }
  return 0;
}

