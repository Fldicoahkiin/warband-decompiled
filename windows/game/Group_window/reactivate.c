// Group_window::reactivate()  Windows 0x5804c0

void __fastcall FUN_005804c0(int param_1)

{
  undefined4 uVar1;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  undefined1 local_8 [8];
  
  iStack_10 = DAT_008b82a0 + 0x63c;
  puStack_14 = local_8;
  iStack_18 = 0x5804ee;
  (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x160) + 0x364) + 200))();
  iStack_18 = DAT_008b82a0 + 0x5ac;
  piStack_1c = &iStack_10;
  iStack_20 = 0x580517;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 4) + 200))();
  iStack_20 = DAT_008b82a0 + 0x51c;
  piStack_24 = &iStack_18;
  iStack_28 = 0x580540;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 8) + 200))();
  iStack_28 = DAT_008b82a0 + 0x48c;
  piStack_2c = &iStack_20;
  iStack_30 = 0x580569;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 0xc) + 200))();
  iStack_30 = DAT_008b82a0 + 0x3fc;
  piStack_34 = &iStack_28;
  iStack_38 = 0x580592;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 0x10) + 200))();
  iStack_38 = DAT_008b82a0 + 0x36c;
  piStack_3c = &iStack_30;
  iStack_40 = 0x5805bb;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 0x14) + 200))();
  iStack_40 = DAT_008b82a0 + 0x2dc;
  piStack_44 = &iStack_38;
  iStack_48 = 0x5805e4;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 0x18) + 200))();
  iStack_48 = DAT_008b82a0 + 0x24c;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 0x1c) + 200))(&iStack_40);
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x160) + 0x364) + 0x20) + 200))
            (&iStack_48,DAT_008b82a0 + 0x1bc);
  uVar1 = FUN_00452f30();
  FUN_00453000(uVar1);
  return;
}

