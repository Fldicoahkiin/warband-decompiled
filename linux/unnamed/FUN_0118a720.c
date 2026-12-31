// FUN_0118a720  Linux 0x118a720

void FUN_0118a720(undefined8 param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor local_28 [16];
  hkClassMemberAccessor local_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"threadId");
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"lockBitStack");
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_2,"lockCount");
  cVar3 = hkClassMemberAccessor::isOk(ahStack_38);
  if (cVar3 != '\0') {
    cVar3 = hkClassMemberAccessor::isOk(local_28);
    if (cVar3 != '\0') {
      cVar3 = hkClassMemberAccessor::isOk(local_18);
      if (cVar3 != '\0') {
        puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_38,0);
        *puVar1 = 0xfffffff1;
        puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(local_18,0);
        *puVar1 = 0;
        puVar2 = (undefined2 *)hkClassMemberAccessor::asInt16(local_28,0);
        *puVar2 = 0;
        return;
      }
    }
  }
  return;
}

