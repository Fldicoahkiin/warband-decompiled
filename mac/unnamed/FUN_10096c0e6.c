// FUN_10096c0e6  macOS 0x10096c0e6

int FUN_10096c0e6(long *param_1)

{
  int iVar1;
  
  if (*(char *)((long)param_1 + 0x151) == '\0') {
    iVar1 = 1;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xd8))(param_1);
    if (iVar1 == 0) {
      iVar1 = _fclose((FILE *)param_1[0x29]);
    }
    *(undefined2 *)(param_1 + 0x2a) = 1;
  }
  return iVar1;
}

