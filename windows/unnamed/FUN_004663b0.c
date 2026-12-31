// FUN_004663b0  Windows 0x4663b0

int * __thiscall FUN_004663b0(int *param_1,int *param_2)

{
  size_t *psVar1;
  size_t _Size;
  int *piVar2;
  uint uVar3;
  
  psVar1 = (size_t *)*param_2;
  _Size = *psVar1;
  piVar2 = (int *)*param_1;
  uVar3 = *piVar2 + _Size;
  if ((uint)piVar2[1] < uVar3) {
    FUN_00466110(piVar2[1] + uVar3);
  }
  _memmove((void *)(*(int *)*param_1 + 8 + *param_1),psVar1 + 2,_Size);
  *(uint *)*param_1 = uVar3;
  *(undefined1 *)(*param_1 + 8 + uVar3) = 0;
  return param_1;
}

