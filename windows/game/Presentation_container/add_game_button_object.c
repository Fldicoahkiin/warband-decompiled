// Presentation_container::add_game_button_object(rglString const&)  Windows 0x556460

int __fastcall FUN_00556460(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  int *piVar4;
  uint uVar5;
  undefined4 **ppuStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 *local_ac;
  undefined4 local_98;
  undefined4 local_94 [31];
  undefined4 uStack_18;
  
  local_ac = (undefined4 *)0x556475;
  ppuVar3 = (undefined4 **)FUN_00624936(0x2e8);
  if (ppuVar3 == (undefined4 **)0x0) {
    ppuVar3 = (undefined4 **)0x0;
  }
  else {
    FUN_004593b0();
    ppuVar3[0xb4] = (undefined4 *)0x0;
    *(undefined1 *)((int)ppuVar3 + 0x1f2) = 0;
    *(undefined1 *)(ppuVar3 + 0xb6) = 0;
    ppuVar3[0xb7] = (undefined4 *)0x0;
    *ppuVar3 = rglGame_button_widget::vftable;
    ppuVar3[0xb8] = (undefined4 *)0x0;
  }
  local_ac = &local_98;
  local_98 = 0;
  local_94[0] = 0;
  ppuVar3[0xb8] = (undefined4 *)0x0;
  FUN_00456bf0();
  local_ac = &local_98;
  local_98 = 0x10;
  (*(code *)(*ppuVar3)[0x21])();
  uStack_b4 = 0x5564f3;
  FUN_00452e60();
  uStack_b4 = 0x556502;
  FUN_0043d1e0(local_94);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_b4 = 0x556525;
  FUN_004dbfc0();
  uStack_b4 = 4;
  (*(code *)(*ppuVar3)[0x25])();
  uStack_bc = 0x556542;
  FUN_00452e60();
  uStack_bc = 0x556551;
  FUN_0043d1e0(local_94 + -2);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_bc = 0x556574;
  FUN_004dbfc0();
  uStack_bc = 3;
  ppuStack_c0 = (undefined4 **)0x556583;
  (*(code *)(*ppuVar3)[0x25])();
  ppuStack_c0 = &local_ac;
  local_ac = (undefined4 *)0xff007700;
  (*(code *)(*ppuVar3)[0x30])();
  local_ac = (undefined4 *)0x3d23d70a;
  (*(code *)(*ppuVar3)[0x1d])(local_94 + -7);
  (*(code *)(*ppuVar3)[0x32])(&uStack_b4,uStack_18);
  uStack_bc = 0x3e178d50;
  ppuVar3[0x65] = (undefined4 *)0x3e178d50;
  ppuVar3[0x66] = (undefined4 *)0x3d23d70a;
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar4 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar4 + 0xf0))(ppuVar3);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar5) {
    *puVar2 = ppuVar3;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
  }
  else {
    ppuStack_c0 = ppuVar3;
    FUN_00438900(puVar2,1,&ppuStack_c0);
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

