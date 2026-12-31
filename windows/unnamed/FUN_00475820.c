// FUN_00475820  Windows 0x475820

int * __thiscall FUN_00475820(uint param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint local_4;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    local_4 = param_1 & 0xffffff00;
    puVar2 = (undefined4 *)
             FUN_004750e0(param_4,*(undefined4 *)(param_1 + 8),param_3,param_2,param_2,local_4);
    puVar1 = *(undefined4 **)(param_1 + 8);
    for (puVar3 = puVar2; puVar3 != puVar1; puVar3 = puVar3 + 0x842) {
      (**(code **)*puVar3)(0);
    }
    *(undefined4 **)(param_1 + 8) = puVar2;
  }
  return param_2;
}

