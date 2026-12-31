// hkpWorld::stepDeltaTime(float)  macOS 0x1007bfd80

undefined4 FUN_1007bfd80(undefined4 param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  FUN_1007f8d10();
  *(int *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) + 1;
  FUN_1007cdd50(param_2);
  uVar1 = (**(code **)(**(long **)(param_2 + 0x10) + 0x28))(param_1);
  iVar2 = (**(code **)(**(long **)(param_2 + 0x88) + 0x28))();
  if (iVar2 == 2) {
    puVar3 = &DAT_103b8f340;
  }
  else {
    iVar2 = (**(code **)(**(long **)(param_2 + 0x88) + 0x28))();
    if (iVar2 != 3) goto LAB_1007bfdf4;
    puVar3 = &DAT_103b8f348;
  }
  (*(code *)*puVar3)(param_1,*(undefined8 *)(param_2 + 0x88));
LAB_1007bfdf4:
  *(int *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) + -1;
  FUN_1007f8d60();
  return uVar1;
}

