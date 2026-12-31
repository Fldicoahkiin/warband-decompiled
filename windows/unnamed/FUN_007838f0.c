// FUN_007838f0  Windows 0x7838f0

void __fastcall FUN_007838f0(undefined4 *param_1,undefined1 param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_1;
  *(undefined1 *)(pfVar1 + 1) = param_2;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 3;
  *param_1 = pfVar1 + 4;
  return;
}

