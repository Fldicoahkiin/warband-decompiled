// FUN_004672a0  Windows 0x4672a0

byte __thiscall FUN_004672a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FID_conflict__sscanf((char *)(*(int *)(param_1 + 0x18) + 8),"%d",param_2);
  return -(iVar1 != 1) & 2;
}

