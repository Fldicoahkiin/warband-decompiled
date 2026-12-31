// FUN_011980b0  Linux 0x11980b0

void FUN_011980b0(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  hkClassMember *phVar8;
  hkClass *phVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  hkClassAccessor ahStack_b8 [16];
  hkClassAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassAccessor ahStack_78 [16];
  hkClassAccessor ahStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  hkClassAccessor::hkClassAccessor(ahStack_b8,param_1);
  hkClassAccessor::hkClassAccessor(ahStack_a8,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_a8,"ragdollLeftFootBoneIndex")
  ;
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)&uStack_58,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"ragdollLeftFootBoneIndex")
  ;
  puVar5 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  *puVar4 = (short)*puVar5;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_a8,"ragdollRightFootBoneIndex"
            );
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)&uStack_58,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"ragdollRightFootBoneIndex"
            );
  puVar5 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  *puVar4 = (short)*puVar5;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"stepInfo");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"stepInfo");
  puVar6 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_98);
  puVar7 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_88);
  iVar1 = *(int *)(puVar6 + 1);
  phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  phVar9 = (hkClass *)hkClassMember::getStructClass(phVar8);
  iVar2 = hkClass::getObjectSize(phVar9);
  phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  phVar9 = (hkClass *)hkClassMember::getStructClass(phVar8);
  iVar3 = hkClass::getObjectSize(phVar9);
  pvVar10 = (void *)*puVar7;
  if (0 < iVar1) {
    iVar12 = 0;
    pvVar11 = (void *)*puVar6;
    do {
      iVar12 = iVar12 + 1;
      phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
      phVar9 = (hkClass *)hkClassMember::getStructClass(phVar8);
      hkClassAccessor::hkClassAccessor(ahStack_78,pvVar11,phVar9);
      phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
      phVar9 = (hkClass *)hkClassMember::getStructClass(phVar8);
      hkClassAccessor::hkClassAccessor(ahStack_68,pvVar10,phVar9);
      hkClassMemberAccessor::hkClassMemberAccessor
                ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_68,"boneIndex");
      uStack_58 = uStack_48;
      uStack_50 = uStack_40;
      puVar4 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)&uStack_58,0);
      hkClassMemberAccessor::hkClassMemberAccessor
                ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_78,"boneIndex");
      puVar5 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
      pvVar10 = (void *)((long)pvVar10 + (long)iVar3);
      *puVar4 = (short)*puVar5;
      pvVar11 = (void *)((long)pvVar11 + (long)iVar2);
    } while (iVar12 != iVar1);
  }
  return;
}

