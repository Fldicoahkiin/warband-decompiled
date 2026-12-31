// FUN_004fdef0  Windows 0x4fdef0

void __thiscall FUN_004fdef0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if ((iVar1 == -1) || ((-1 < iVar1 && (iVar1 < 8)))) {
    *(int *)(param_1 + 0x7b4) = iVar1;
  }
  return;
}

