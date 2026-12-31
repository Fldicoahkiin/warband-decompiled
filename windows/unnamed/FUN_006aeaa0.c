// FUN_006aeaa0  Windows 0x6aeaa0

undefined4 __fastcall FUN_006aeaa0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xe8) == '\x05') {
    iVar1 = *(int *)(param_1 + 0x18);
  }
  return *(undefined4 *)(iVar1 + 200);
}

