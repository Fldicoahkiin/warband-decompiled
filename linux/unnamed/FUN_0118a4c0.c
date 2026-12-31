// FUN_0118a4c0  Linux 0x118a4c0

void FUN_0118a4c0(long param_1,hkVariant *param_2)

{
  int iVar1;
  char *pcVar2;
  hkClass *phVar3;
  undefined1 *puVar4;
  hkClassMember *this;
  hkClassEnum *this_00;
  int iStack_5c;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  phVar3 = *(hkClass **)(param_1 + 8);
  if (phVar3 != (hkClass *)0x0) {
    do {
      pcVar2 = (char *)hkClass::getName(phVar3);
      iVar1 = hkString::strCmp(pcVar2,"hkSpringDamperConstraintMotor");
      if (iVar1 == 0) {
        pcVar2 = "TYPE_SPRING_DAMPER";
        if (phVar3 != (hkClass *)0x0) goto LAB_0118a5a0;
        break;
      }
      phVar3 = (hkClass *)hkClass::getParent(phVar3);
    } while (phVar3 != (hkClass *)0x0);
    phVar3 = *(hkClass **)(param_1 + 8);
    if (phVar3 != (hkClass *)0x0) {
      do {
        pcVar2 = (char *)hkClass::getName(phVar3);
        iVar1 = hkString::strCmp(pcVar2,"hkVelocityConstraintMotor");
        if (iVar1 == 0) {
          pcVar2 = "TYPE_VELOCITY";
          if (phVar3 != (hkClass *)0x0) goto LAB_0118a5a0;
          break;
        }
        phVar3 = (hkClass *)hkClass::getParent(phVar3);
      } while (phVar3 != (hkClass *)0x0);
      phVar3 = *(hkClass **)(param_1 + 8);
      while (phVar3 != (hkClass *)0x0) {
        pcVar2 = (char *)hkClass::getName(phVar3);
        iVar1 = hkString::strCmp(pcVar2,"hkPositionConstraintMotor");
        if (iVar1 == 0) {
          pcVar2 = "TYPE_POSITION";
          if (phVar3 == (hkClass *)0x0) {
            pcVar2 = "TYPE_INVALID";
          }
          goto LAB_0118a5a0;
        }
        phVar3 = (hkClass *)hkClass::getParent(phVar3);
      }
    }
  }
  pcVar2 = "TYPE_INVALID";
LAB_0118a5a0:
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"type");
  puVar4 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_58,0);
  hkClassAccessor::hkClassAccessor(ahStack_48,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)ahStack_48,"type");
  this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
  this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
  hkClassEnum::getValueOfName(this_00,pcVar2,&iStack_5c);
  *puVar4 = (undefined1)iStack_5c;
  return;
}

