// FUN_0040b430  Windows 0x40b430

int __fastcall FUN_0040b430(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  void *_Base;
  size_t _NumOfElements;
  size_t _SizeOfElements;
  code *_PtFuncCompare;
  uint local_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  FUN_0040ec20(0,4);
  if (*param_1 == 0) {
    FUN_0040ec50();
    return -0x7fffbffb;
  }
  iVar3 = FUN_00624936(0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0040ec20(1,0);
  }
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    iVar3 = FUN_00624936(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0040ec20(0,4);
    }
    param_1[10] = iVar3;
    if (iVar3 != 0) {
      local_38 = 0x16;
      iVar3 = FUN_0040ec60(&local_38);
      if (-1 < iVar3) {
        local_38 = 0x18;
        iVar3 = FUN_0040ec60(&local_38);
        if (-1 < iVar3) {
          local_38 = 0x17;
          iVar3 = FUN_0040ec60(&local_38);
          if (-1 < iVar3) {
            local_38 = 0x23;
            iVar3 = FUN_0040ec60(&local_38);
            if (-1 < iVar3) {
              uStack_2c = (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1);
              local_38 = 0;
              if (uStack_2c != 0) {
                do {
                  uVar7 = local_38;
                  puVar4 = (uint *)FUN_00624936(0x458);
                  puStack_30 = puVar4;
                  if (puVar4 == (uint *)0x0) {
LAB_0040b74f:
                    FUN_0040ec50();
                    return -0x7ff8fff2;
                  }
                  iVar3 = FUN_00624936(0x14);
                  if (iVar3 == 0) {
                    uVar5 = 0;
                  }
                  else {
                    uVar5 = FUN_0040ec20(0,0x10);
                  }
                  puVar4[0x114] = uVar5;
                  iVar3 = FUN_00624936(0x14);
                  if (iVar3 == 0) {
                    uVar5 = 0;
                  }
                  else {
                    uVar5 = FUN_0040ec20(1,0);
                  }
                  puVar4[0x115] = uVar5;
                  if ((puVar4[0x114] == 0) || (uVar5 == 0)) {
                    FUN_0040b3b0();
                    FUN_00624159(puVar4);
                    goto LAB_0040b74f;
                  }
                  *puVar4 = uVar7;
                  (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,uVar7,0,puVar4 + 1);
                  uStack_c = 0;
                  uStack_34 = 0;
                  if (*(int *)(param_1[10] + 0xc) != 0) {
                    do {
                      puVar6 = (undefined4 *)FUN_0040ed20(uStack_34);
                      uVar1 = *puVar6;
                      uVar7 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,uVar7,uVar1);
                      uVar5 = 0;
                      if (uVar7 != 0) {
                        do {
                          (**(code **)(*(int *)*param_1 + 0x1c))
                                    ((int *)*param_1,local_38,uVar1,uVar5,&uStack_28);
                          if (((uint)param_1[3] <= uStack_28) && ((uint)param_1[4] <= uStack_24)) {
                            uVar8 = FUN_0040a790();
                            if ((uint)param_1[5] <= uVar8) {
                              FUN_0040ec60(&uStack_28);
                              cVar2 = FUN_0040ed40(auStack_1c);
                              if (cVar2 == '\0') {
                                FUN_0040ec60(auStack_1c);
                              }
                            }
                          }
                          uVar5 = uVar5 + 1;
                        } while (uVar5 < uVar7);
                      }
                      uStack_34 = uStack_34 + 1;
                      uVar7 = local_38;
                    } while (uStack_34 < *(uint *)(param_1[10] + 0xc));
                    puVar4 = puStack_30;
                  }
                  _NumOfElements = *(size_t *)(puVar4[0x114] + 0xc);
                  _PtFuncCompare = FUN_0040aa00;
                  _SizeOfElements = 0x10;
                  _Base = (void *)FUN_0040ed20(0);
                  _qsort(_Base,_NumOfElements,_SizeOfElements,_PtFuncCompare);
                  iVar3 = FUN_0040b280(puVar4,auStack_18);
                  if (iVar3 < 0) {
                    FUN_0040b3b0();
                    FUN_00624159(puVar4);
                    FUN_0040ec50();
                    return iVar3;
                  }
                  if (*(int *)(puVar4[0x115] + 0xc) == 0) {
                    FUN_0040b3b0();
                    FUN_00624159(puVar4);
                  }
                  else {
                    FUN_0040ec60(puVar4);
                  }
                  local_38 = uVar7 + 1;
                } while (local_38 < uStack_2c);
              }
              FUN_0040ec50();
              return 0;
            }
          }
        }
      }
      FUN_0040ec50();
      return iVar3;
    }
  }
  FUN_0040ec50();
  return -0x7ff8fff2;
}

