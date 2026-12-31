// FUN_0119bc40  Linux 0x119bc40

void FUN_0119bc40(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  hkClassMember *this;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"vertices");
  lVar3 = hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  uVar1 = *(uint *)(lVar3 + 8);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"normalIDs");
  puVar4 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_38);
  *(uint *)(puVar4 + 1) = uVar1;
  *(uint *)((long)puVar4 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
    iVar2 = hkClassMember::getArrayMemberSize(this);
    iVar2 = uVar1 * iVar2;
    uVar5 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar2);
    *puVar4 = uVar5;
    (**(code **)(*param_3 + 0x30))(param_3,uVar5,iVar2,7);
    lVar3 = 0;
    hkString::memSet((void *)*puVar4,0,iVar2);
    do {
      plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
      *(short *)(*plVar6 + lVar3 * 2) = (short)lVar3;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < (int)uVar1);
  }
  return;
}

