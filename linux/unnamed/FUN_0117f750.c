// FUN_0117f750  Linux 0x117f750

void FUN_0117f750(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  hkClassMember *this;
  hkClass *phVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"physicsSystem");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"rigidBodies");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"constraints");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_68);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_58);
    if (cVar1 != '\0') {
      cVar1 = hkClassMemberAccessor::isOk(ahStack_48);
      if (cVar1 != '\0') {
        this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_68);
        phVar2 = (hkClass *)hkClassMember::getStructClass(this);
        hkClassMemberAccessor::hkClassMemberAccessor
                  (ahStack_38,*(void **)param_1,phVar2,"rigidBodies");
        hkClassMemberAccessor::hkClassMemberAccessor
                  (ahStack_28,*(void **)param_1,phVar2,"constraints");
        puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
        puVar4 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
        puVar4 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        return;
      }
    }
  }
  return;
}

