// FUN_004662b0  Windows 0x4662b0

int * FUN_004662b0(int *param_1,undefined4 *param_2,char *param_3)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  size_t _Size;
  
  *param_1 = (int)&DAT_0087c238;
  pcVar4 = param_3;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  _Size = (int)pcVar4 - (int)(param_3 + 1);
  FUN_00466110(*(int *)*param_2 + _Size);
  FUN_004663b0(param_2);
  piVar3 = (int *)*param_1;
  uVar1 = *piVar3 + _Size;
  if ((uint)piVar3[1] < uVar1) {
    FUN_00466110(piVar3[1] + uVar1);
  }
  _memmove((void *)(*(int *)*param_1 + 8 + *param_1),param_3,_Size);
  *(uint *)*param_1 = uVar1;
  *(undefined1 *)(*param_1 + 8 + uVar1) = 0;
  return param_1;
}

