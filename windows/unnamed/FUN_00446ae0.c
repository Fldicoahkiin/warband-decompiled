// FUN_00446ae0  Windows 0x446ae0

void __thiscall FUN_00446ae0(int param_1,uint param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  uVar2 = ((int)puVar1 - *(int *)(param_1 + 4)) / 0x88;
  if (uVar2 < param_2) {
    FUN_00446760(puVar1,param_2 - uVar2,&param_3);
    return;
  }
  if ((param_2 < uVar2) &&
     (puVar4 = (undefined4 *)(param_2 * 0x88 + *(int *)(param_1 + 4)), puVar4 != puVar1)) {
    uVar3 = FUN_00445610(puVar1,puVar1,puVar4);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}

