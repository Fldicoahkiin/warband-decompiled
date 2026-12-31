// FUN_00785f90  Windows 0x785f90

void __fastcall FUN_00785f90(int param_1,undefined4 *param_2,int param_3)

{
  float *pfVar1;
  int unaff_ESI;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  if ((*(char *)(param_1 + 2) == '\0') || (*(float *)(param_1 + 8) == 0.0)) {
    pfVar1 = (float *)*param_2;
    *(undefined1 *)(pfVar1 + 1) = *(undefined1 *)(param_1 + 4);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 3;
    *param_2 = pfVar1 + 4;
    return;
  }
  local_8 = *(undefined4 *)(param_1 + 8);
  local_4 = (uint)*(byte *)(param_1 + 4);
  local_10 = (uint)*(byte *)(param_1 + 3) * 0x10 + param_3;
  local_c = *(undefined4 *)(unaff_ESI + 0x4c);
  FUN_00781a00(&local_10);
  return;
}

