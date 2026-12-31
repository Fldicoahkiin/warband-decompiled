// FUN_00407390  Windows 0x407390

undefined4 * __thiscall
FUN_00407390(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    while (param_4 != puVar1) {
      puVar3 = param_4 + 0x12;
      puVar4 = param_3 + 0x12;
      puVar5 = param_4;
      puVar6 = param_3;
      for (iVar2 = 0x12; param_4 = puVar3, param_3 = puVar4, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *(undefined4 **)(param_1 + 8) = param_3;
  }
  return param_2;
}

