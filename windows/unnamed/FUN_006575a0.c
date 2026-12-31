// FUN_006575a0  Windows 0x6575a0

void __thiscall FUN_006575a0(int *param_1,undefined4 param_2,undefined4 param_3)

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
  puVar1[2] = 1;
  puVar1[1] = param_3;
  return;
}

