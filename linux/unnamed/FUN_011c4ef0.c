// FUN_011c4ef0  Linux 0x11c4ef0

void FUN_011c4ef0(long *param_1,void *param_2,hkClass *param_3,int param_4)

{
  hkClassMember hVar1;
  hkClass *this;
  code *pcVar2;
  int iVar3;
  int iVar4;
  hkClassMember *this_00;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 local_58;
  hkClassMemberAccessor local_48 [24];
  
  param_4 = param_4 + -1;
  iVar10 = 0;
  do {
    iVar3 = hkClass::getNumDeclaredMembers(param_3);
    if (iVar3 <= iVar10) {
      return;
    }
    this_00 = (hkClassMember *)hkClass::getDeclaredMember(param_3,iVar10);
    if (((byte)this_00[0x1d] & 4) == 0) {
      hVar1 = this_00[0x18];
      if (hVar1 == (hkClassMember)0x19) {
        iVar3 = hkClassMember::getCstyleArraySize(this_00);
        local_58 = 1;
        if (iVar3 != 0) {
          local_58 = hkClassMember::getCstyleArraySize(this_00);
        }
        if (-1 < param_4) {
          pvVar9 = param_2;
          iVar3 = param_4;
          do {
            iVar3 = iVar3 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this_00);
            uVar6 = hkClassMember::getStructClass(this_00);
            uVar8 = hkClassMemberAccessor::asRaw(local_48);
            FUN_011c4ef0(param_1,uVar8,uVar6,local_58);
            iVar4 = hkClass::getObjectSize(param_3);
            pvVar9 = (void *)((long)pvVar9 + (long)iVar4);
          } while (iVar3 != -1);
        }
      }
      else if ((byte)hVar1 < 0x1a) {
        if (hVar1 == (hkClassMember)0x16) goto LAB_011c50e0;
      }
      else if (hVar1 == (hkClassMember)0x1a) {
LAB_011c50e0:
        if ((this_00[0x19] == (hkClassMember)0x19) && (-1 < param_4)) {
          pvVar9 = param_2;
          iVar3 = param_4;
          do {
            hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this_00);
            plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(local_48,0);
            if ((*plVar5 != 0) && (lVar7 = plVar5[1], (int)lVar7 != 0)) {
              uVar6 = hkClassMember::getStructClass(this_00);
              FUN_011c4ef0(param_1,*plVar5,uVar6,(int)lVar7);
            }
            iVar3 = iVar3 + -1;
            iVar4 = hkClass::getObjectSize(param_3);
            pvVar9 = (void *)((long)pvVar9 + (long)iVar4);
          } while (iVar3 != -1);
        }
      }
      else if ((hVar1 == (hkClassMember)0x1b) && (pvVar9 = param_2, iVar3 = param_4, -1 < param_4))
      {
        do {
          hkClassMemberAccessor::hkClassMemberAccessor(local_48,pvVar9,this_00);
          plVar5 = (long *)hkClassMemberAccessor::asHomogeneousArray(local_48,0);
          this = (hkClass *)*plVar5;
          if (this != (hkClass *)0x0) {
            pcVar2 = *(code **)(*param_1 + 0x30);
            uVar6 = hkClass::getName(this);
            lVar7 = (*pcVar2)(param_1,uVar6);
            if (lVar7 == 0) {
              FUN_011c4c00(param_1,this);
              lVar7 = *plVar5;
            }
            else {
              lVar7 = *plVar5;
            }
            if (((lVar7 != 0) && (plVar5[1] != 0)) && ((int)plVar5[2] != 0)) {
              FUN_011c4ef0(param_1);
            }
          }
          iVar3 = iVar3 + -1;
          iVar4 = hkClass::getObjectSize(param_3);
          pvVar9 = (void *)((long)pvVar9 + (long)iVar4);
        } while (iVar3 != -1);
      }
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

