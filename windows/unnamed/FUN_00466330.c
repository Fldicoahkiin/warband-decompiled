// FUN_00466330  Windows 0x466330

int * FUN_00466330(int *param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  size_t _Size;
  
  *param_1 = (int)&DAT_0087c238;
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  _Size = (int)pcVar4 - (int)(param_2 + 1);
  FUN_00466110(*(int *)*param_3 + _Size);
  piVar3 = (int *)*param_1;
  uVar1 = *piVar3 + _Size;
  if ((uint)piVar3[1] < uVar1) {
    FUN_00466110(piVar3[1] + uVar1);
  }
  _memmove((void *)(*(int *)*param_1 + 8 + *param_1),param_2,_Size);
  *(uint *)*param_1 = uVar1;
  *(undefined1 *)(*param_1 + 8 + uVar1) = 0;
  FUN_004663b0(param_3);
  return param_1;
}

