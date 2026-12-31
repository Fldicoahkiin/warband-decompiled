// FUN_004b5970  Windows 0x4b5970

void FUN_004b5970(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = ((int)param_2 - param_1) / 0x14;
  if (0 < iVar1) {
    FUN_004ad580(param_1,iVar1,0,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_3);
  }
  return;
}

