// FUN_004fe230  Windows 0x4fe230

void FUN_004fe230(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4,int param_5
                 )

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (&DAT_0085f3a8)[param_5 * 2];
  uVar2 = __aullshr();
  *param_3 = iVar1 - 1U & uVar2;
  return;
}

