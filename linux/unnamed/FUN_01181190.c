// FUN_01181190  Linux 0x1181190

void FUN_01181190(undefined8 *param_1,undefined8 *param_2)

{
  hkClassMember hVar1;
  hkClass *this;
  hkClass *this_00;
  int iVar2;
  int iVar3;
  hkClassMember *this_01;
  hkClassMember *this_02;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  iVar6 = 0;
  this = (hkClass *)param_1[1];
  this_00 = (hkClass *)param_2[1];
  do {
    iVar2 = hkClass::getNumMembers(this);
    if (iVar2 <= iVar6) {
      return;
    }
    this_01 = (hkClassMember *)hkClass::getMember(this,iVar6);
    this_02 = (hkClassMember *)hkClass::getMemberByName(this_00,*(char **)this_01);
    if (((this_02 != (hkClassMember *)0x0) && (this_02[0x18] == this_01[0x18])) &&
       (this_02[0x19] == this_01[0x19])) {
      iVar2 = hkClassMember::getSizeInBytes(this_01);
      iVar3 = hkClassMember::getSizeInBytes(this_02);
      if (iVar2 == iVar3) {
        hkClassMemberAccessor::hkClassMemberAccessor
                  ((hkClassMemberAccessor *)local_48,(void *)*param_1,this_01);
        local_78 = local_48;
        hkClassMemberAccessor::hkClassMemberAccessor
                  ((hkClassMemberAccessor *)local_48,(void *)*param_2,this_02);
        hVar1 = this_01[0x18];
        local_68 = local_48;
        if (hVar1 == (hkClassMember)0x18) {
LAB_011812f2:
          iVar2 = hkClassMember::getSizeInBytes(this_01);
          pvVar4 = (void *)hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_68);
          pvVar5 = (void *)hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_78);
          hkString::memCpy(pvVar5,pvVar4,iVar2);
        }
        else if ((byte)hVar1 < 0x19) {
          if ((byte)((char)hVar1 - 1U) < 0x12) goto LAB_011812f2;
        }
        else if (hVar1 == (hkClassMember)0x19) {
          auVar7 = hkClassMemberAccessor::object((hkClassMemberAccessor *)local_68);
          local_48 = auVar7;
          auVar7 = hkClassMemberAccessor::object((hkClassMemberAccessor *)local_78);
          local_58 = auVar7;
          FUN_01181190(local_58,local_48);
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

