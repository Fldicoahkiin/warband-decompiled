// FUN_00720cc0  Windows 0x720cc0

void __fastcall FUN_00720cc0(int param_1,int param_2,undefined2 param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((*(uint *)(param_4 + 0xc) & 1) == 0) {
    if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
      FUN_00645410(param_5,8);
    }
    puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
    param_5[1] = param_5[1] + 1;
    *puVar1 = *(undefined4 *)(param_2 + 0xc);
    puVar1[1] = *(undefined4 *)(param_4 + 0xc);
    return;
  }
  piVar2 = (int *)((*(uint *)(param_4 + 0xc) & 0xfffffffe) + 4 + param_1);
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    FUN_00645410(piVar2,2);
  }
  *(undefined2 *)(*piVar2 + piVar2[1] * 2) = param_3;
  piVar2[1] = piVar2[1] + 1;
  return;
}

