// FUN_10093191e  macOS 0x10093191e

long FUN_10093191e(long param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  sVar1 = _strlen(param_2);
  iVar2 = *(int *)(param_1 + 0xc4) + 4;
  FUN_100ab15ea(param_1 + 0xb0,iVar2);
  *(int *)(*(long *)(param_1 + 0xb8) + (long)*(int *)(param_1 + 0xc4)) = (int)sVar1;
  *(int *)(param_1 + 0xc4) = iVar2;
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar2) = 0;
  iVar2 = *(int *)(param_1 + 0xc4) + (int)sVar1;
  FUN_100ab15ea(param_1 + 0xb0,iVar2);
  _memcpy((void *)((long)*(int *)(param_1 + 0xc4) + *(long *)(param_1 + 0xb8)),param_2,
          sVar1 & 0xffffffff);
  *(int *)(param_1 + 0xc4) = iVar2;
  *(undefined1 *)(*(long *)(param_1 + 0xb8) + (long)iVar2) = 0;
  return param_1;
}

