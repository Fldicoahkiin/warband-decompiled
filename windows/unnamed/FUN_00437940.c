// FUN_00437940  Windows 0x437940

void __thiscall
FUN_00437940(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            uint param_5,uint param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  uVar3 = param_5;
  iVar2 = param_5 * 2;
  local_4 = param_1;
  if (iVar2 <= (int)param_6) {
    puVar4 = param_2;
    do {
      param_5 = param_5 & 0xffffff00;
      puVar1 = puVar4 + uVar3;
      param_2 = puVar1 + uVar3;
      FUN_004366f0(&local_4,puVar4,puVar1,puVar1,param_2,param_4,param_7,param_6,param_5);
      param_6 = param_6 + uVar3 * -2;
      puVar4 = param_2;
      param_4 = local_4;
    } while (iVar2 <= (int)param_6);
  }
  if ((int)uVar3 < (int)param_6) {
    param_6 = param_6 & 0xffffff00;
    FUN_004366f0(&param_6,param_2,param_2 + uVar3,param_2 + uVar3,param_3,param_4,param_7,param_6,
                 param_6);
  }
  else if (param_2 != param_3) {
    do {
      *param_4 = *param_2;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    } while (param_2 != param_3);
    return;
  }
  return;
}

