// FUN_0064a1d0  Windows 0x64a1d0

void __thiscall
FUN_0064a1d0(int *param_1,undefined1 *param_2,void *param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t _Size;
  undefined4 *puVar4;
  
  _Size = param_4 - (int)param_3;
  if ((int)((param_1[5] & 0x3fffffffU) - param_1[4]) < (int)_Size) {
    *param_2 = 0;
    return;
  }
  piVar1 = (int *)(*param_1 + param_5[6] * 0xc);
  if (piVar1[1] == (*(uint *)(*param_1 + 8 + param_5[6] * 0xc) & 0x3fffffff)) {
    FUN_00645410(piVar1,0x24);
  }
  puVar2 = (undefined4 *)(*piVar1 + piVar1[1] * 0x24);
  piVar1[1] = piVar1[1] + 1;
  puVar4 = puVar2;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_5;
    param_5 = param_5 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar3 = param_1[4];
  puVar2[7] = iVar3;
  puVar2[8] = iVar3 + _Size;
  iVar3 = param_1[4];
  param_1[4] = iVar3 + _Size;
  _memcpy((void *)(param_1[3] + iVar3),param_3,_Size);
  *param_2 = 1;
  return;
}

