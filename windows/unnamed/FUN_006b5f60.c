// FUN_006b5f60  Windows 0x6b5f60

void __thiscall FUN_006b5f60(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  param_3[1] = iVar1 * 6;
  *param_3 = (iVar1 + 3U & 0xfffffffc) + iVar1 * 0x40;
  return;
}

