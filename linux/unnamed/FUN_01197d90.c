// FUN_01197d90  Linux 0x1197d90

void FUN_01197d90(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  hkClassMember *this;
  undefined8 uVar6;
  long *plVar7;
  undefined2 *puVar8;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"boneInfluenceStartPerVertex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"boneInfluenceStartPerVertex");
  lVar3 = hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  lVar4 = hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  uVar1 = *(uint *)(lVar4 + 8);
  *(uint *)(lVar3 + 8) = uVar1;
  puVar5 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_38);
  *(uint *)(puVar5 + 1) = uVar1;
  *(uint *)((long)puVar5 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
    iVar2 = hkClassMember::getArrayMemberSize(this);
    uVar6 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar1 * iVar2);
    *puVar5 = uVar6;
    lVar3 = 0;
    (**(code **)(*param_3 + 0x30))(param_3,uVar6,uVar1 * iVar2,7);
    do {
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
      lVar4 = *plVar7;
      plVar7 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
      puVar8 = (undefined2 *)(lVar4 + lVar3);
      lVar4 = lVar3 * 2;
      lVar3 = lVar3 + 2;
      *puVar8 = (short)*(undefined4 *)(*plVar7 + lVar4);
    } while (lVar3 != (ulong)(uVar1 - 1) * 2 + 2);
  }
  return;
}

