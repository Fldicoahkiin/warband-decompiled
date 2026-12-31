// FUN_00657550  Windows 0x657550

void __thiscall FUN_00657550(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_00645410(param_1,0xc);
  }
  iVar2 = param_1[1];
  param_1[1] = iVar2 + 1;
  puVar1 = (undefined4 *)(*param_1 + iVar2 * 0xc);
  uVar3 = FUN_00650420(param_2);
  *puVar1 = uVar3;
  puVar1[2] = 2;
  puVar1[1] = 0;
  return;
}

