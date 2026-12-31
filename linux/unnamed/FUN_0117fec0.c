// FUN_0117fec0  Linux 0x117fec0

void FUN_0117fec0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"mapping");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"mappings");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_28);
    if (cVar1 != '\0') {
      puVar2 = (undefined8 *)
               hkMemoryRouter::easyAlloc
                         (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
      (**(code **)(*param_3 + 0x28))(param_3);
      puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
      *puVar2 = *puVar3;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar3 + 1);
      puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
      *puVar3 = puVar2;
      *(undefined4 *)(puVar3 + 1) = 1;
      return;
    }
  }
  return;
}

