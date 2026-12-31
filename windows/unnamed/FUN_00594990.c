// FUN_00594990  Windows 0x594990

void __thiscall
FUN_00594990(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint local_8 [2];
  
  iVar1 = param_1[6];
  uVar2 = *param_1;
  iVar4 = param_6 - param_4;
  local_8[0] = local_8[0] & 0xffffff00;
  if ((uint)(param_4 - iVar1) < (uint)((iVar1 + param_1[7]) - param_6)) {
    FUN_0058ff10(local_8,uVar2,iVar1,uVar2,param_4,uVar2,param_6);
    if (iVar4 != 0) {
      iVar3 = param_1[7];
      do {
        if (iVar3 != 0) {
          param_1[6] = param_1[6] + 1;
          if ((uint)(param_1[5] * 4) <= (uint)param_1[6]) {
            param_1[6] = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            param_1[6] = 0;
          }
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1[7] = iVar3;
    }
  }
  else {
    FUN_0058fe50(local_8,uVar2,param_6,uVar2,iVar1 + param_1[7],uVar2,param_4,param_2,param_2,
                 local_8[0]);
    if (iVar4 != 0) {
      iVar3 = param_1[7];
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          param_1[6] = 0;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1[7] = iVar3;
    }
  }
  iVar4 = param_1[6];
  *param_2 = *param_1;
  param_2[1] = (param_4 - iVar1) + iVar4;
  return;
}

