// FUN_004ce900  Windows 0x4ce900

uint __thiscall
FUN_004ce900(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,undefined4 param_6,
            uint *param_7)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  puVar2 = param_7;
  piVar1 = (int *)(param_1 + 0xc75c);
  if ((int)*param_7 < 0) {
    uVar5 = FUN_004c3a80(piVar1);
    (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar5 >> 4) * 4) +
                         (uVar5 & 0xf) * 0x298) + 4))();
  }
  else {
    FUN_004c5140(*param_7);
    uVar5 = *puVar2;
  }
  param_7 = (uint *)uVar5;
  FUN_004c3170((uVar5 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (uVar5 >> 4) * 4),
               param_2,param_3,param_4,param_5);
  if (((*param_2 == 9) || (*param_2 == 10)) || (cVar3 = FUN_004dcb40(param_2), cVar3 != '\0')) {
    *(undefined4 *)
     (*(int *)(*(int *)(param_1 + 0xc778) + ((uint)param_7 >> 4) * 4) + 0x10 +
     ((uint)param_7 & 0xf) * 0x298) = 2;
  }
  if (*param_2 == 1) {
    param_5 = 0;
    param_4 = 0;
    iVar4 = -1;
    iVar7 = 0;
    while (iVar8 = iVar7, iVar4 < iVar7) {
      iVar4 = *piVar1;
      uVar5 = 0;
      if (0 < iVar4) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar5 >> 4) * 4) + 4 +
                      (uVar5 & 0xf) * 0x298) != 0) break;
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar4);
      }
      if ((int)uVar5 < iVar4) {
        iVar4 = *piVar1;
        do {
          iVar6 = *(int *)(*(int *)(param_1 + 0xc778) + (uVar5 >> 4) * 4) + (uVar5 & 0xf) * 0x298;
          if ((*(int *)(iVar6 + 0x1ac) == 1) && (*(int *)(iVar6 + 0x244) == iVar8)) {
            iVar8 = iVar8 + 1;
            param_5 = iVar8;
          }
          uVar5 = uVar5 + 1;
          if (iVar4 <= (int)uVar5) break;
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar5 >> 4) * 4) + 4 +
                        (uVar5 & 0xf) * 0x298) != 0) break;
            uVar5 = uVar5 + 1;
          } while ((int)uVar5 < iVar4);
          iVar8 = param_5;
        } while ((int)uVar5 < iVar4);
      }
      param_4 = param_4 + 1;
      if (0x7f < param_4) break;
      iVar4 = iVar7;
      iVar7 = iVar8;
    }
    if (iVar8 < 0x80) {
      *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + ((uint)param_7 >> 4) * 4) + 0x244 +
              ((uint)param_7 & 0xf) * 0x298) = iVar8;
    }
  }
  FUN_004f4310(&param_7,1,param_6);
  return (uint)param_7;
}

