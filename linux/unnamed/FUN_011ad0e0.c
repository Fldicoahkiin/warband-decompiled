// FUN_011ad0e0  Linux 0x11ad0e0

void FUN_011ad0e0(undefined8 param_1,void *param_2,hkClass *param_3,undefined8 param_4,int param_5,
                 undefined8 param_6)

{
  hkClassMember hVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  hkClassMember *this;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  int local_58;
  hkClassMemberAccessor local_48 [24];
  
  param_5 = param_5 + -1;
  local_58 = 0;
  do {
    iVar2 = hkClass::getNumMembers(param_3);
    if (iVar2 <= local_58) {
      return;
    }
    this = (hkClassMember *)hkClass::getMember(param_3,local_58);
    if (((byte)this[0x1d] & 4) == 0) {
      hVar1 = this[0x18];
      if (hVar1 == (hkClassMember)0x19) {
        iVar2 = hkClassMember::getCstyleArraySize(this);
        uVar4 = 1;
        if (iVar2 != 0) {
          uVar4 = hkClassMember::getCstyleArraySize(this);
        }
        if (-1 < param_5) {
          pvVar8 = param_2;
          iVar2 = param_5;
          do {
            iVar2 = iVar2 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
            uVar5 = hkClassMember::getStructClass(this);
            uVar6 = hkClassMemberAccessor::asRaw(local_48);
            FUN_011ad0e0(param_1,uVar6,uVar5,param_4,uVar4,param_6);
            iVar3 = hkClass::getObjectSize(param_3);
            pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
          } while (iVar2 != -1);
        }
      }
      else if ((byte)hVar1 < 0x1a) {
        if (hVar1 == (hkClassMember)0x16) goto LAB_011ad298;
      }
      else if (hVar1 == (hkClassMember)0x1a) {
LAB_011ad298:
        if (this[0x19] == (hkClassMember)0x1c) {
          if (-1 < param_5) {
            pvVar8 = param_2;
            iVar2 = param_5;
            do {
              iVar2 = iVar2 + -1;
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
              puVar7 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_48,0);
              FUN_011acfd0(param_1,*puVar7,*(undefined4 *)(puVar7 + 1),param_4,param_6);
              iVar3 = hkClass::getObjectSize(param_3);
              pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
            } while (iVar2 != -1);
          }
        }
        else if ((this[0x19] == (hkClassMember)0x19) && (-1 < param_5)) {
          pvVar8 = param_2;
          iVar2 = param_5;
          do {
            iVar2 = iVar2 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
            puVar7 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_48,0);
            uVar4 = *(undefined4 *)(puVar7 + 1);
            uVar5 = hkClassMember::getStructClass(this);
            FUN_011ad0e0(param_1,*puVar7,uVar5,param_4,uVar4,param_6);
            iVar3 = hkClass::getObjectSize(param_3);
            pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
          } while (iVar2 != -1);
        }
      }
      else if (hVar1 == (hkClassMember)0x1c) {
        iVar2 = hkClassMember::getCstyleArraySize(this);
        uVar4 = 1;
        if (iVar2 != 0) {
          uVar4 = hkClassMember::getCstyleArraySize(this);
        }
        if (-1 < param_5) {
          pvVar8 = param_2;
          iVar2 = param_5;
          do {
            iVar2 = iVar2 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
            uVar5 = hkClassMemberAccessor::asRaw(local_48);
            FUN_011acfd0(param_1,uVar5,uVar4,param_4,param_6);
            iVar3 = hkClass::getObjectSize(param_3);
            pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
          } while (iVar2 != -1);
        }
      }
    }
    local_58 = local_58 + 1;
  } while( true );
}

