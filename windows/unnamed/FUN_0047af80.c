// FUN_0047af80  Windows 0x47af80

undefined4 * __thiscall
FUN_0047af80(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
      puVar3 = param_4 + 0xd;
      puVar4 = param_3 + 0xd;
      puVar5 = param_4;
      puVar6 = param_3;
      for (iVar2 = 0xd; param_4 = puVar3, param_3 = puVar4, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *(undefined4 **)(param_1 + 8) = param_3;
  }
  return param_2;
}

