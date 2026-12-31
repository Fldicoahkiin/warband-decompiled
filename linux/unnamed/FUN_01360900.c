// FUN_01360900  Linux 0x1360900

undefined4 FUN_01360900(hkClass *param_1,hkClassMember *param_2,int param_3,hkStreamWriter *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  hkClass *this;
  hkClassMember *phVar6;
  hkClass *this_00;
  hkClass *this_01;
  hkClass *this_02;
  hkClass *this_03;
  hkClass *this_04;
  hkClass *this_05;
  undefined8 uVar7;
  int iVar8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  local_68 = hkClass::getDefault(param_1,param_3,param_4);
  if ((param_2[0x18] == (hkClassMember)0x19) &&
     (this = (hkClass *)hkClassMember::getClass(param_2), this != (hkClass *)0x0)) {
    iVar1 = hkClassMember::getCstyleArraySize(param_2);
    if (iVar1 == 0) {
      local_64 = 1;
    }
    else {
      local_64 = hkClassMember::getCstyleArraySize(param_2);
      if (local_64 < 1) {
        return local_68;
      }
    }
    local_6c = 0;
    do {
      for (local_a0 = 0; iVar1 = hkClass::getNumMembers(this), local_a0 < iVar1;
          local_a0 = local_a0 + 1) {
        phVar6 = (hkClassMember *)hkClass::getMember(this,local_a0);
        local_60 = hkClass::getDefault(this,local_a0,param_4);
        if ((phVar6[0x18] == (hkClassMember)0x19) &&
           (this_00 = (hkClass *)hkClassMember::getClass(phVar6), this_00 != (hkClass *)0x0)) {
          iVar1 = hkClassMember::getCstyleArraySize(phVar6);
          if (iVar1 == 0) {
            local_54 = 1;
          }
          else {
            local_54 = hkClassMember::getCstyleArraySize(phVar6);
            if (local_54 < 1) goto LAB_013609b7;
          }
          local_58 = 0;
          do {
            for (local_9c = 0; iVar1 = hkClass::getNumMembers(this_00), local_9c < iVar1;
                local_9c = local_9c + 1) {
              phVar6 = (hkClassMember *)hkClass::getMember(this_00,local_9c);
              local_50 = hkClass::getDefault(this_00,local_9c,param_4);
              if ((phVar6[0x18] == (hkClassMember)0x19) &&
                 (this_01 = (hkClass *)hkClassMember::getClass(phVar6), this_01 != (hkClass *)0x0))
              {
                iVar1 = hkClassMember::getCstyleArraySize(phVar6);
                if (iVar1 == 0) {
                  local_4c = 1;
                }
                else {
                  local_4c = hkClassMember::getCstyleArraySize(phVar6);
                  if (local_4c < 1) goto LAB_01360a6a;
                }
                local_70 = 0;
                do {
                  for (local_98 = 0; iVar1 = hkClass::getNumMembers(this_01), local_98 < iVar1;
                      local_98 = local_98 + 1) {
                    phVar6 = (hkClassMember *)hkClass::getMember(this_01,local_98);
                    local_48 = hkClass::getDefault(this_01,local_98,param_4);
                    if ((phVar6[0x18] == (hkClassMember)0x19) &&
                       (this_02 = (hkClass *)hkClassMember::getClass(phVar6),
                       this_02 != (hkClass *)0x0)) {
                      iVar1 = hkClassMember::getCstyleArraySize(phVar6);
                      if (iVar1 == 0) {
                        local_40 = 1;
                      }
                      else {
                        local_40 = hkClassMember::getCstyleArraySize(phVar6);
                        if (local_40 < 1) goto LAB_01360b20;
                      }
                      local_5c = 0;
                      do {
                        for (local_94 = 0; iVar1 = hkClass::getNumMembers(this_02), local_94 < iVar1
                            ; local_94 = local_94 + 1) {
                          phVar6 = (hkClassMember *)hkClass::getMember(this_02,local_94);
                          local_a8 = hkClass::getDefault(this_02,local_94,param_4);
                          if ((phVar6[0x18] == (hkClassMember)0x19) &&
                             (this_03 = (hkClass *)hkClassMember::getClass(phVar6),
                             this_03 != (hkClass *)0x0)) {
                            iVar1 = hkClassMember::getCstyleArraySize(phVar6);
                            if (iVar1 == 0) {
                              local_44 = 1;
                            }
                            else {
                              local_44 = hkClassMember::getCstyleArraySize(phVar6);
                              if (local_44 < 1) goto LAB_01360bec;
                            }
                            local_3c = 0;
                            do {
                              for (local_bc = 0; iVar1 = hkClass::getNumMembers(this_03),
                                  local_bc < iVar1; local_bc = local_bc + 1) {
                                phVar6 = (hkClassMember *)hkClass::getMember(this_03,local_bc);
                                local_c4 = hkClass::getDefault(this_03,local_bc,param_4);
                                if ((phVar6[0x18] == (hkClassMember)0x19) &&
                                   (this_04 = (hkClass *)hkClassMember::getClass(phVar6),
                                   this_04 != (hkClass *)0x0)) {
                                  iVar1 = hkClassMember::getCstyleArraySize(phVar6);
                                  if (iVar1 == 0) {
                                    local_a4 = 1;
                                  }
                                  else {
                                    local_a4 = hkClassMember::getCstyleArraySize(phVar6);
                                    if (local_a4 < 1) goto LAB_01360caf;
                                  }
                                  local_b8 = 0;
                                  do {
                                    for (iVar1 = 0; iVar3 = hkClass::getNumMembers(this_04),
                                        iVar1 < iVar3; iVar1 = iVar1 + 1) {
                                      phVar6 = (hkClassMember *)hkClass::getMember(this_04,iVar1);
                                      iVar3 = hkClass::getDefault(this_04,iVar1,param_4);
                                      if ((phVar6[0x18] == (hkClassMember)0x19) &&
                                         (this_05 = (hkClass *)hkClassMember::getClass(phVar6),
                                         this_05 != (hkClass *)0x0)) {
                                        iVar4 = hkClassMember::getCstyleArraySize(phVar6);
                                        if (iVar4 == 0) {
                                          local_c0 = 1;
                                        }
                                        else {
                                          local_c0 = hkClassMember::getCstyleArraySize(phVar6);
                                          if (local_c0 < 1) goto LAB_01360d40;
                                        }
                                        iVar4 = 0;
                                        do {
                                          for (iVar8 = 0; iVar5 = hkClass::getNumMembers(this_05),
                                              iVar8 < iVar5; iVar8 = iVar8 + 1) {
                                            uVar7 = hkClass::getMember(this_05,iVar8);
                                            iVar5 = FUN_01360900(this_05,uVar7,iVar8,param_4);
                                            if (iVar5 == 0) {
                                              iVar3 = 0;
                                            }
                                          }
                                          iVar4 = iVar4 + 1;
                                        } while (iVar4 < local_c0);
                                      }
LAB_01360d40:
                                      iVar4 = 0;
                                      if (iVar3 != 0) {
                                        iVar4 = local_c4;
                                      }
                                      local_c4 = iVar4;
                                    }
                                    local_b8 = local_b8 + 1;
                                  } while (local_b8 < local_a4);
                                }
LAB_01360caf:
                                iVar1 = 0;
                                if (local_c4 != 0) {
                                  iVar1 = local_a8;
                                }
                                local_a8 = iVar1;
                              }
                              local_3c = local_3c + 1;
                            } while (local_3c < local_44);
                          }
LAB_01360bec:
                          iVar1 = 0;
                          if (local_a8 != 0) {
                            iVar1 = local_48;
                          }
                          local_48 = iVar1;
                        }
                        local_5c = local_5c + 1;
                      } while (local_5c < local_40);
                    }
LAB_01360b20:
                    iVar1 = 0;
                    if (local_48 != 0) {
                      iVar1 = local_50;
                    }
                    local_50 = iVar1;
                  }
                  local_70 = local_70 + 1;
                } while (local_70 < local_4c);
              }
LAB_01360a6a:
              iVar1 = 0;
              if (local_50 != 0) {
                iVar1 = local_60;
              }
              local_60 = iVar1;
            }
            local_58 = local_58 + 1;
          } while (local_58 < local_54);
        }
LAB_013609b7:
        uVar2 = 0;
        if (local_60 != 0) {
          uVar2 = local_68;
        }
        local_68 = uVar2;
      }
      local_6c = local_6c + 1;
    } while (local_6c < local_64);
  }
  return local_68;
}

