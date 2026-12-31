// FUN_01197ed0  Linux 0x1197ed0

void FUN_01197ed0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  hkClassMember *this;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *in_FS_OFFSET;
  hkClassAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassAccessor::hkClassAccessor(ahStack_58,param_1);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"childKeys");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_38,(hkVariant *)ahStack_58,"origChildTransforms");
  lVar3 = hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  uVar1 = *(uint *)(lVar3 + 8);
  puVar4 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
  *(uint *)(puVar4 + 1) = uVar1;
  *(uint *)((long)puVar4 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
    iVar2 = hkClassMember::getArrayMemberSize(this);
    uVar5 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar1 * iVar2);
    *puVar4 = uVar5;
    lVar3 = 0;
    (**(code **)(*param_3 + 0x30))(param_3,uVar5,uVar1 * iVar2,7);
    do {
      plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
      *(int *)(*plVar6 + lVar3 * 4) = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < (int)uVar1);
  }
  return;
}

