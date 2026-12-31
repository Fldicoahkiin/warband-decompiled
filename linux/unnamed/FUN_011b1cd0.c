// FUN_011b1cd0  Linux 0x11b1cd0

void FUN_011b1cd0(long *param_1,hkClass *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  hkClass *phVar5;
  undefined8 uVar6;
  long lVar7;
  hkClassMember *phVar8;
  hkClass *phVar9;
  hkClass *phVar10;
  hkClass *phVar11;
  int local_48;
  int local_44;
  
  (**(code **)(*param_1 + 0x48))(param_1,param_2,0);
  phVar5 = (hkClass *)hkClass::getParent(param_2);
  if (phVar5 != (hkClass *)0x0) {
    pcVar1 = *(code **)(*param_1 + 0x30);
    uVar6 = hkClass::getName(phVar5);
    lVar7 = (*pcVar1)(param_1,uVar6);
    if (lVar7 == 0) {
      FUN_011b1cd0(param_1,phVar5);
    }
  }
  local_44 = 0;
  while( true ) {
    iVar2 = hkClass::getNumDeclaredMembers(param_2);
    if (iVar2 <= local_44) break;
    phVar8 = (hkClassMember *)hkClass::getDeclaredMember(param_2,local_44);
    phVar5 = (hkClass *)hkClassMember::getClass(phVar8);
    if (phVar5 != (hkClass *)0x0) {
      pcVar1 = *(code **)(*param_1 + 0x30);
      uVar6 = hkClass::getName(phVar5);
      lVar7 = (*pcVar1)(param_1,uVar6);
      if (lVar7 == 0) {
        (**(code **)(*param_1 + 0x48))(param_1,phVar5,0);
        phVar9 = (hkClass *)hkClass::getParent(phVar5);
        if (phVar9 != (hkClass *)0x0) {
          pcVar1 = *(code **)(*param_1 + 0x30);
          uVar6 = hkClass::getName(phVar9);
          lVar7 = (*pcVar1)(param_1,uVar6);
          if (lVar7 == 0) {
            FUN_011b1cd0(param_1,phVar9);
          }
        }
        local_48 = 0;
        while( true ) {
          iVar2 = hkClass::getNumDeclaredMembers(phVar5);
          if (iVar2 <= local_48) break;
          phVar8 = (hkClassMember *)hkClass::getDeclaredMember(phVar5,local_48);
          phVar9 = (hkClass *)hkClassMember::getClass(phVar8);
          if (phVar9 != (hkClass *)0x0) {
            pcVar1 = *(code **)(*param_1 + 0x30);
            uVar6 = hkClass::getName(phVar9);
            lVar7 = (*pcVar1)(param_1,uVar6);
            if (lVar7 == 0) {
              (**(code **)(*param_1 + 0x48))(param_1,phVar9,0);
              phVar10 = (hkClass *)hkClass::getParent(phVar9);
              if (phVar10 != (hkClass *)0x0) {
                pcVar1 = *(code **)(*param_1 + 0x30);
                uVar6 = hkClass::getName(phVar10);
                lVar7 = (*pcVar1)(param_1,uVar6);
                if (lVar7 == 0) {
                  FUN_011b1cd0(param_1,phVar10);
                }
              }
              iVar2 = 0;
              while( true ) {
                iVar3 = hkClass::getNumDeclaredMembers(phVar9);
                if (iVar3 <= iVar2) break;
                phVar8 = (hkClassMember *)hkClass::getDeclaredMember(phVar9,iVar2);
                phVar10 = (hkClass *)hkClassMember::getClass(phVar8);
                if (phVar10 != (hkClass *)0x0) {
                  pcVar1 = *(code **)(*param_1 + 0x30);
                  uVar6 = hkClass::getName(phVar10);
                  lVar7 = (*pcVar1)(param_1,uVar6);
                  if (lVar7 == 0) {
                    (**(code **)(*param_1 + 0x48))(param_1,phVar10,0);
                    phVar11 = (hkClass *)hkClass::getParent(phVar10);
                    if (phVar11 != (hkClass *)0x0) {
                      pcVar1 = *(code **)(*param_1 + 0x30);
                      uVar6 = hkClass::getName(phVar11);
                      lVar7 = (*pcVar1)(param_1,uVar6);
                      if (lVar7 == 0) {
                        FUN_011b1cd0(param_1,phVar11);
                      }
                    }
                    iVar3 = 0;
                    while( true ) {
                      iVar4 = hkClass::getNumDeclaredMembers(phVar10);
                      if (iVar4 <= iVar3) break;
                      phVar8 = (hkClassMember *)hkClass::getDeclaredMember(phVar10,iVar3);
                      phVar11 = (hkClass *)hkClassMember::getClass(phVar8);
                      if (phVar11 != (hkClass *)0x0) {
                        pcVar1 = *(code **)(*param_1 + 0x30);
                        uVar6 = hkClass::getName(phVar11);
                        lVar7 = (*pcVar1)(param_1,uVar6);
                        if (lVar7 == 0) {
                          FUN_011b1cd0(param_1,phVar11);
                        }
                      }
                      iVar3 = iVar3 + 1;
                    }
                  }
                }
                iVar2 = iVar2 + 1;
              }
            }
          }
          local_48 = local_48 + 1;
        }
      }
    }
    local_44 = local_44 + 1;
  }
  return;
}

