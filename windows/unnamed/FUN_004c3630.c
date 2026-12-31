// FUN_004c3630  Windows 0x4c3630

void FUN_004c3630(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1;
  while (1 < iVar2 >> 2) {
    uVar1 = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = *param_1;
    FUN_004b5c60(param_1,0,(param_2 + -4) - (int)param_1 >> 2,uVar1);
    param_2 = param_2 + -4;
    iVar2 = param_2 - (int)param_1;
  }
  return;
}

