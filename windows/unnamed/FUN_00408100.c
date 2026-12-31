// FUN_00408100  Windows 0x408100

undefined4 * __thiscall
FUN_00408100(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_00407150(param_5,0,0xffffffff);
  puVar2 = (undefined4 *)(param_5 + 0x1c);
  puVar3 = param_1 + 10;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x1a) = param_6;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  return param_1;
}

