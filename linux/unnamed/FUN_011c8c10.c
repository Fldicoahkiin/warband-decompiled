// FUN_011c8c10  Linux 0x11c8c10

void FUN_011c8c10(void *param_1,hkClass *param_2,undefined8 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  hkClassMember *this;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  int iVar9;
  undefined4 local_58;
  hkClassMemberAccessor local_48 [24];
  
  param_4 = param_4 + -1;
  iVar9 = 0;
  iVar2 = hkClass::getNumMembers(param_2);
  if (0 < iVar2) {
    do {
      this = (hkClassMember *)hkClass::getMember(param_2,iVar9);
      if (((byte)this[0x1d] & 4) == 0) {
        switch(this[0x18]) {
        case (hkClassMember)0x16:
        case (hkClassMember)0x1a:
          if (this[0x19] == (hkClassMember)0x1c) {
            if (param_4 < 0) goto switchD_011c8c70_caseD_17;
            pvVar8 = param_1;
            iVar2 = param_4;
            do {
              iVar2 = iVar2 + -1;
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
              puVar7 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_48,0);
              FUN_011c8b00(*puVar7,*(undefined4 *)(puVar7 + 1),param_3);
              iVar3 = hkClass::getObjectSize(param_2);
              pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
            } while (iVar2 != -1);
          }
          else {
            if ((this[0x19] != (hkClassMember)0x19) || (param_4 < 0))
            goto switchD_011c8c70_caseD_17;
            pvVar8 = param_1;
            iVar2 = param_4;
            do {
              iVar2 = iVar2 + -1;
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
              puVar7 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_48,0);
              uVar1 = *(undefined4 *)(puVar7 + 1);
              uVar4 = hkClassMember::getStructClass(this);
              FUN_011c8c10(*puVar7,uVar4,param_3,uVar1);
              iVar3 = hkClass::getObjectSize(param_2);
              pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
            } while (iVar2 != -1);
          }
          break;
        default:
          goto switchD_011c8c70_caseD_17;
        case (hkClassMember)0x19:
          iVar2 = hkClassMember::getCstyleArraySize(this);
          local_58 = 1;
          if (iVar2 != 0) {
            local_58 = hkClassMember::getCstyleArraySize(this);
          }
          if (param_4 < 0) goto switchD_011c8c70_caseD_17;
          pvVar8 = param_1;
          iVar2 = param_4;
          do {
            iVar2 = iVar2 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
            uVar4 = hkClassMember::getStructClass(this);
            uVar6 = hkClassMemberAccessor::asRaw(local_48);
            FUN_011c8c10(uVar6,uVar4,param_3,local_58);
            iVar3 = hkClass::getObjectSize(param_2);
            pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
          } while (iVar2 != -1);
          break;
        case (hkClassMember)0x1b:
          pvVar8 = param_1;
          iVar2 = param_4;
          if (param_4 < 0) goto switchD_011c8c70_caseD_17;
          do {
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
            plVar5 = (long *)hkClassMemberAccessor::asHomogeneousArray(local_48,0);
            if ((plVar5[1] != 0) && (*plVar5 != 0)) {
              FUN_011c8c10(plVar5[1],*plVar5,param_3,(int)plVar5[2]);
            }
            iVar2 = iVar2 + -1;
            iVar3 = hkClass::getObjectSize(param_2);
            pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
          } while (iVar2 != -1);
          break;
        case (hkClassMember)0x1c:
          iVar2 = hkClassMember::getCstyleArraySize(this);
          local_58 = 1;
          if (iVar2 != 0) {
            local_58 = hkClassMember::getCstyleArraySize(this);
          }
          if (param_4 < 0) goto switchD_011c8c70_caseD_17;
          pvVar8 = param_1;
          iVar2 = param_4;
          do {
            iVar2 = iVar2 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar8,this);
            uVar4 = hkClassMemberAccessor::asRaw(local_48);
            FUN_011c8b00(uVar4,local_58,param_3);
            iVar3 = hkClass::getObjectSize(param_2);
            pvVar8 = (void *)((long)pvVar8 + (long)iVar3);
          } while (iVar2 != -1);
        }
      }
      else {
switchD_011c8c70_caseD_17:
      }
      iVar9 = iVar9 + 1;
      iVar2 = hkClass::getNumMembers(param_2);
    } while (iVar9 < iVar2);
  }
  return;
}

