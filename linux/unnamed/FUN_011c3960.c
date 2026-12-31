// FUN_011c3960  Linux 0x11c3960

void FUN_011c3960(long param_1,void *param_2,hkClass *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  hkClassMember *this;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  int local_78;
  int local_58;
  hkClassMemberAccessor local_48 [24];
  
  param_4 = param_4 + -1;
  local_58 = 0;
  iVar1 = hkClass::getNumMembers(param_3);
  if (0 < iVar1) {
    do {
      this = (hkClassMember *)hkClass::getMember(param_3,local_58);
      if (((byte)this[0x1d] & 4) == 0) {
        switch(this[0x18]) {
        case (hkClassMember)0x16:
        case (hkClassMember)0x1a:
          if (this[0x19] == (hkClassMember)0x19) {
            if (param_4 < 0) goto switchD_011c39d1_caseD_17;
            pvVar9 = param_2;
            iVar1 = param_4;
            do {
              iVar1 = iVar1 + -1;
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this);
              puVar4 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_48,0);
              uVar3 = *(undefined4 *)(puVar4 + 1);
              uVar5 = hkClassMember::getStructClass(this);
              FUN_011c3960(param_1,*puVar4,uVar5,uVar3);
              iVar2 = hkClass::getObjectSize(param_3);
              pvVar9 = (void *)((long)pvVar9 + (long)iVar2);
            } while (iVar1 != -1);
          }
          else {
            if ((this[0x19] != (hkClassMember)0x1d) || (param_4 < 0))
            goto switchD_011c39d1_caseD_17;
            pvVar9 = param_2;
            iVar1 = param_4;
            do {
              hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this);
              plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(local_48,0);
              puVar4 = (undefined8 *)*plVar6;
              if (0 < (int)plVar6[1]) {
                puVar8 = puVar4 + (ulong)((int)plVar6[1] - 1) + 1;
                do {
                  while (((ulong)*puVar4 & 1) != 0) {
                    uVar5 = hkString::strDup((char *)*puVar4);
                    *puVar4 = uVar5;
                    puVar4 = puVar4 + 1;
                    (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8),uVar5);
                    if (puVar4 == puVar8) goto LAB_011c3c72;
                  }
                  puVar4 = puVar4 + 1;
                } while (puVar4 != puVar8);
              }
LAB_011c3c72:
              iVar1 = iVar1 + -1;
              iVar2 = hkClass::getObjectSize(param_3);
              pvVar9 = (void *)((long)pvVar9 + (long)iVar2);
            } while (iVar1 != -1);
          }
          break;
        default:
          goto switchD_011c39d1_caseD_17;
        case (hkClassMember)0x19:
          uVar3 = 1;
          iVar1 = hkClassMember::getCstyleArraySize(this);
          if (iVar1 != 0) {
            uVar3 = hkClassMember::getCstyleArraySize(this);
          }
          if (param_4 < 0) goto switchD_011c39d1_caseD_17;
          pvVar9 = param_2;
          iVar1 = param_4;
          do {
            iVar1 = iVar1 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this);
            uVar5 = hkClassMember::getStructClass(this);
            uVar7 = hkClassMemberAccessor::asRaw(local_48);
            FUN_011c3960(param_1,uVar7,uVar5,uVar3);
            iVar2 = hkClass::getObjectSize(param_3);
            pvVar9 = (void *)((long)pvVar9 + (long)iVar2);
          } while (iVar1 != -1);
          break;
        case (hkClassMember)0x1b:
          pvVar9 = param_2;
          iVar1 = param_4;
          if (param_4 < 0) goto switchD_011c39d1_caseD_17;
          do {
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this);
            plVar6 = (long *)hkClassMemberAccessor::asHomogeneousArray(local_48,0);
            if ((plVar6[1] != 0) && (*plVar6 != 0)) {
              FUN_011c3960(param_1,plVar6[1],*plVar6,(int)plVar6[2]);
            }
            iVar1 = iVar1 + -1;
            iVar2 = hkClass::getObjectSize(param_3);
            pvVar9 = (void *)((long)pvVar9 + (long)iVar2);
          } while (iVar1 != -1);
          break;
        case (hkClassMember)0x1d:
          iVar1 = hkClassMember::getCstyleArraySize(this);
          local_78 = 1;
          if (iVar1 != 0) {
            local_78 = hkClassMember::getCstyleArraySize(this);
          }
          if (param_4 < 0) goto switchD_011c39d1_caseD_17;
          pvVar9 = param_2;
          iVar1 = param_4;
          do {
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this);
            puVar4 = (undefined8 *)hkClassMemberAccessor::asRaw(local_48);
            puVar8 = puVar4 + (ulong)(local_78 - 1) + 1;
            if (0 < local_78) {
              do {
                while (((ulong)*puVar4 & 1) != 0) {
                  uVar5 = hkString::strDup((char *)*puVar4);
                  *puVar4 = uVar5;
                  puVar4 = puVar4 + 1;
                  (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8),uVar5);
                  if (puVar4 == puVar8) goto LAB_011c3ac0;
                }
                puVar4 = puVar4 + 1;
              } while (puVar4 != puVar8);
            }
LAB_011c3ac0:
            iVar1 = iVar1 + -1;
            iVar2 = hkClass::getObjectSize(param_3);
            pvVar9 = (void *)((long)pvVar9 + (long)iVar2);
          } while (iVar1 != -1);
        }
      }
      else {
switchD_011c39d1_caseD_17:
      }
      local_58 = local_58 + 1;
      iVar1 = hkClass::getNumMembers(param_3);
    } while (local_58 < iVar1);
  }
  return;
}

