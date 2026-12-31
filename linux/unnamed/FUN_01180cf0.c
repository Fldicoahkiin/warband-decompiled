// FUN_01180cf0  Linux 0x1180cf0

void FUN_01180cf0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor local_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"className");
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"variant");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(local_28);
    if (cVar1 != '\0') {
      lVar2 = hkClassMemberAccessor::asVariant(local_28,0);
      pcVar3 = (char *)hkClass::getName(*(hkClass **)(lVar2 + 8));
      uVar4 = hkString::strDup(pcVar3);
      (**(code **)(*param_3 + 0x28))(param_3);
      puVar5 = (undefined8 *)hkClassMemberAccessor::asCstring(ahStack_38,0);
      *puVar5 = uVar4;
      return;
    }
  }
  return;
}

