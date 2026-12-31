// FUN_0053ffa0  Windows 0x53ffa0

void FUN_0053ffa0(undefined4 param_1,ulonglong *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  size_t _Count;
  char local_14 [18];
  undefined1 local_2;
  
  iVar2 = 0;
  do {
    _Count = 0x10;
    local_14[0] = '0';
    local_14[1] = 0x78;
    iVar1 = FUN_00452f30();
    _strncpy(local_14 + 2,(char *)(iVar1 + iVar2),_Count);
    local_2 = 0;
    uVar3 = __strtoui64(local_14,(char **)0x0,0x10);
    *param_2 = uVar3;
    iVar2 = iVar2 + 0x10;
    param_2 = param_2 + 1;
  } while (iVar2 < 0x40);
  return;
}

