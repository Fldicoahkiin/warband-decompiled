// FUN_01194450  Linux 0x1194450

void FUN_01194450(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  hkClassMember *this;
  undefined8 uVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"materials");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"materials");
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  plVar6 = (long *)hkClassMemberAccessor::getAddress(ahStack_38);
  uVar2 = *(uint *)(plVar5 + 1);
  puVar7 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_38);
  *(uint *)(puVar7 + 1) = uVar2;
  *(uint *)((long)puVar7 + 0xc) = uVar2 | 0x80000000;
  if (0 < (int)uVar2) {
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
    iVar4 = hkClassMember::getArrayMemberSize(this);
    iVar4 = uVar2 * iVar4;
    uVar8 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar4);
    *puVar7 = uVar8;
    (**(code **)(*param_3 + 0x30))(param_3,uVar8,iVar4);
    hkString::memSet((void *)*puVar7,0,iVar4);
  }
  lVar9 = 0;
  iVar4 = 0;
  if (0 < (int)plVar5[1]) {
    do {
      iVar4 = iVar4 + 1;
      uVar3 = *(undefined4 *)(*plVar5 + lVar9);
      puVar1 = (undefined4 *)(*plVar6 + lVar9 * 4);
      lVar9 = lVar9 + 4;
      *(undefined2 *)(puVar1 + 1) = 0;
      *(undefined2 *)((long)puVar1 + 6) = 0x3f80;
      *puVar1 = uVar3;
      *(undefined8 *)(puVar1 + 2) = 0;
    } while (iVar4 < (int)plVar5[1]);
  }
  return;
}

