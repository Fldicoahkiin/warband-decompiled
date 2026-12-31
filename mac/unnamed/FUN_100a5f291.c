// FUN_100a5f291  macOS 0x100a5f291

uint FUN_100a5f291(long param_1,long param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(param_1 + 0x10);
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 0x10);
  }
  pcVar2 = (char *)(param_2 + 0x10);
  if (*(char **)(param_2 + 0x10) != (char *)0x0) {
    pcVar2 = *(char **)(param_2 + 0x10);
  }
  uVar1 = _strcmp(pcVar3,pcVar2);
  return uVar1 >> 0x1f;
}

