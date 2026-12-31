// FUN_004ce900  Windows 0x4ce900

uint __thiscall
FUN_004ce900(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,undefined4 param_6,
            uint *param_7)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  puVar1 = param_7;
  if ((int)*param_7 < 0) {
    uVar4 = FUN_004c3a80();
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4) +
                         (uVar4 & 0xf) * 0x298) + 4))();
  }
  else {
    FUN_004c5140(*param_7);
    uVar4 = *puVar1;
  }
  param_7 = (uint *)uVar4;
  FUN_004c3170((uVar4 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4),
               param_2,param_3,param_4,param_5);
  if (((*param_2 == 9) || (*param_2 == 10)) || (cVar2 = FUN_004dcb40(param_2), cVar2 != '\0')) {
    *(undefined4 *)
     (*(int *)(*(int *)(param_1 + 0xc778) + ((uint)param_7 >> 4) * 4) + 0x10 +
     ((uint)param_7 & 0xf) * 0x298) = 2;
  }
  if (*param_2 == 1) {
    param_5 = 0;
    param_4 = 0;
    iVar3 = -1;
    iVar6 = 0;
    while (iVar7 = iVar6, iVar3 < iVar6) {
      iVar3 = *(int *)(param_1 + 0xc75c);
      uVar4 = 0;
      if (0 < iVar3) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4) + 4 +
                      (uVar4 & 0xf) * 0x298) != 0) break;
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < iVar3);
      }
      if ((int)uVar4 < iVar3) {
        iVar3 = *(int *)(param_1 + 0xc75c);
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4) + (uVar4 & 0xf) * 0x298;
          if ((*(int *)(iVar5 + 0x1ac) == 1) && (*(int *)(iVar5 + 0x244) == iVar7)) {
            iVar7 = iVar7 + 1;
            param_5 = iVar7;
          }
          uVar4 = uVar4 + 1;
          if (iVar3 <= (int)uVar4) break;
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4) + 4 +
                        (uVar4 & 0xf) * 0x298) != 0) break;
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < iVar3);
          iVar7 = param_5;
        } while ((int)uVar4 < iVar3);
      }
      param_4 = param_4 + 1;
      if (0x7f < param_4) break;
      iVar3 = iVar6;
      iVar6 = iVar7;
    }
    if (iVar7 < 0x80) {
      *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + ((uint)param_7 >> 4) * 4) + 0x244 +
              ((uint)param_7 & 0xf) * 0x298) = iVar7;
    }
  }
  FUN_004f4310(&param_7,1,param_6);
  return (uint)param_7;
}

