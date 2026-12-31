// FUN_00404510  Windows 0x404510

int __fastcall FUN_00404510(int *param_1)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x139) != '\0') {
    iVar1 = (**(code **)(*param_1 + 0x68))();
    if (iVar1 == 0) {
      iVar1 = _fclose((FILE *)param_1[0x4d]);
    }
    *(undefined1 *)(param_1 + 0x4e) = 1;
    *(undefined1 *)((int)param_1 + 0x139) = 0;
  }
  return iVar1;
}

