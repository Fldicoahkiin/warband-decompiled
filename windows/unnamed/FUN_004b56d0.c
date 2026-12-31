// FUN_004b56d0  Windows 0x4b56d0

void __thiscall FUN_004b56d0(int param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *param_4 = 0;
  puVar4 = *(undefined4 **)(param_1 + 0xa0);
  if (puVar4 < *(undefined4 **)(param_1 + 0xa4)) {
    do {
      uVar2 = (**(code **)(*(int *)*puVar4 + 4))();
      if (uVar2 == param_2) {
LAB_004b5726:
        *(undefined4 *)(param_3 + *param_4 * 4) = *puVar4;
        *param_4 = *param_4 + 1;
      }
      else {
        uVar3 = uVar2 ^ param_2;
        uVar1 = param_2;
        while ((uVar3 & 1) == 0) {
          uVar3 = (uVar2 ^ uVar1) >> 1;
          uVar2 = uVar2 >> 1;
          uVar1 = uVar1 >> 1;
        }
        if (uVar1 == 0) goto LAB_004b5726;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 < *(undefined4 **)(param_1 + 0xa4));
  }
  return;
}

