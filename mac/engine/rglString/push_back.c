// rglString::push_back(void const*, unsigned int)  macOS 0x100931666

int FUN_100931666(long *param_1)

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

