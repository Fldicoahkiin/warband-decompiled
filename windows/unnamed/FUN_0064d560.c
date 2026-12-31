// FUN_0064d560  Windows 0x64d560

int FUN_0064d560(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xd) == '\0') {
    return -1;
  }
  pcVar1 = (char *)FUN_00653ff0(*(char *)(param_1 + 0xd));
  if (0 < *(short *)(pcVar1 + 8)) {
    return (int)*(short *)(pcVar1 + 8);
  }
  if (*pcVar1 == '\x19') {
    FUN_00654000();
    iVar2 = FUN_00649030();
    return iVar2;
  }
  return -1;
}

