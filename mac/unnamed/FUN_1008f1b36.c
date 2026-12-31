// FUN_1008f1b36  macOS 0x1008f1b36

void FUN_1008f1b36(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  
  *param_1 = 0;
  sVar1 = _strlen(param_2);
  if (sVar1 == 0) {
    psVar2 = &DAT_103886bc8;
    *param_1 = &DAT_103886bc8;
  }
  else {
    psVar2 = operator_new__(sVar1 + 0x1b & 0xfffffffffffffffc);
    *param_1 = psVar2;
    *psVar2 = sVar1;
    *(undefined1 *)((long)psVar2 + sVar1 + 0x10) = 0;
    psVar2[1] = sVar1;
  }
  _memcpy(psVar2 + 2,param_2,*psVar2);
  return;
}

