// FUN_004672d0  Windows 0x4672d0

byte __thiscall FUN_004672d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FID_conflict__sscanf((char *)(*(int *)(param_1 + 0x18) + 8),"%lf",param_2);
  return -(iVar1 != 1) & 2;
}

