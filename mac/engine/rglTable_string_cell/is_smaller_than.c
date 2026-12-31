// rglTable_string_cell::is_smaller_than(rglTable_cell*) const  macOS 0x100955684

uint FUN_100955684(long param_1,long param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x32c) == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(param_2 + 0x32c) == 0) {
    uVar1 = 1;
  }
  else {
    pcVar3 = (char *)(param_1 + 800);
    if (*(char **)(param_1 + 800) != (char *)0x0) {
      pcVar3 = *(char **)(param_1 + 800);
    }
    pcVar2 = (char *)(param_2 + 800);
    if (*(char **)(param_2 + 800) != (char *)0x0) {
      pcVar2 = *(char **)(param_2 + 800);
    }
    uVar1 = _strcasecmp(pcVar3,pcVar2);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}

