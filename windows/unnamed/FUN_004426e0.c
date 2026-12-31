// FUN_004426e0  Windows 0x4426e0

void __thiscall FUN_004426e0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 auStack_54 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined1 auStack_1e [2];
  undefined4 auStack_1c [7];
  
  iStack_34 = param_1 + 4;
  puStack_38 = (undefined1 *)0x4426fa;
  (**(code **)(*param_2 + 0x54))();
  puStack_38 = auStack_1e + -6;
  puStack_3c = (undefined1 *)0x442708;
  (**(code **)(*param_2 + 0x4c))();
  if (unaff_EBP < 0x10000) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  else {
    *(int *)(param_1 + 0xb0) = unaff_EBP;
    puStack_3c = auStack_1e + -10;
    uStack_40 = 0x442728;
    (**(code **)(*param_2 + 0x4c))();
  }
  puVar3 = (undefined4 *)(auStack_1e + -6);
  puVar5 = auStack_54;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004408a0(unaff_EBP);
  iVar2 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  iVar1 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x1c + iVar1 != iVar1) {
    do {
      puStack_3c = (undefined1 *)(param_1 + 0xb0);
      uStack_44 = 0x4427a9;
      FUN_0043ba90();
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) / 0x1c));
  }
  puStack_3c = (undefined1 *)(param_1 + 0xb4);
  uStack_44 = 0x4427db;
  FUN_0043adb0();
  return;
}

