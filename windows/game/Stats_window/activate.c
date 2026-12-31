// Stats_window::activate()  Windows 0x5ce270

void __fastcall FUN_005ce270(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_144;
  undefined1 auStack_12e [6];
  undefined1 auStack_128 [8];
  undefined1 local_120 [136];
  undefined1 auStack_98 [152];
  
  FUN_0045c160(0x86c2a8);
  uStack_144 = (undefined1 *)0x5ce299;
  FUN_00452e60();
  uStack_144 = local_120;
  uVar1 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x5ce2c4;
  FUN_00452e60();
  uStack_144 = (undefined1 *)0x5ce2d3;
  FUN_0043d1e0(local_120);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_144 = (undefined1 *)0x0;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))();
  FUN_00452e60("ui_done");
  uVar5 = 0x3d23d70a;
  uVar4 = 0x3db851ec;
  uVar3 = 0x3f333333;
  uVar1 = FUN_0045b0b0(auStack_128);
  uVar1 = FUN_005c5680(*(undefined4 *)(param_1 + 0x13c),uVar1,uVar3,uVar4,uVar5);
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  FUN_00452ed0();
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  FUN_00452e60("ui_export_character");
  uVar5 = 0x3d23d70a;
  uVar4 = 0x3f19999a;
  uVar3 = 0x3f000000;
  uVar1 = FUN_0045b0b0(auStack_128);
  uVar1 = FUN_005c55d0(*(undefined4 *)(param_1 + 0x13c),uVar1,uVar3,uVar4,uVar5);
  *(undefined4 *)(param_1 + 0x148) = uVar1;
  FUN_00452ed0();
  FUN_00452e60("ui_import_character");
  uVar5 = 0x3d23d70a;
  uVar4 = 0x3f000000;
  uVar3 = 0x3f000000;
  uVar1 = FUN_0045b0b0(auStack_128);
  uVar1 = FUN_005c55d0(*(undefined4 *)(param_1 + 0x13c),uVar1,uVar3,uVar4,uVar5);
  *(undefined4 *)(param_1 + 0x144) = uVar1;
  FUN_00452ed0();
  iVar2 = FUN_00624936(0x378);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_00452e60("_text");
    uVar1 = FUN_004544a0(auStack_98,auStack_128);
    uVar1 = FUN_0059ad90(uVar1);
  }
  *(undefined4 *)(param_1 + 0x14c) = uVar1;
  if (iVar2 != 0) {
    FUN_00452ed0();
    FUN_00452ed0();
  }
  FUN_00456bf0(auStack_12e + -10);
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x74))(auStack_12e + -10);
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x7c))(auStack_12e + -0xe);
  (**(code **)(**(int **)(param_1 + 0x14c) + 0xbc))(auStack_12e + -0x12);
  FUN_00452e60(&DAT_007c0dd8);
  (**(code **)(**(int **)(param_1 + 0x14c) + 200))(auStack_12e + -0xe,auStack_12e + -6);
  FUN_00452ed0();
  iVar2 = 0;
  do {
    FUN_00453000(&DAT_007c0dd8);
    FUN_00488650(0x12,iVar2,0);
    uStack_144 = (undefined1 *)0x0;
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xd4))(&DAT_00dd10cc,&uStack_144);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x14c));
  return;
}

