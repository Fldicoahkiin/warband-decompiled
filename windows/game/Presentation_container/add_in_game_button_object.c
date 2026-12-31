// Presentation_container::add_in_game_button_object(rglString const&)  Windows 0x563e90

int __fastcall FUN_00563e90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  uint uVar4;
  int *piVar5;
  undefined4 **ppuStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 *puStack_ac;
  undefined4 local_98;
  undefined4 local_94 [31];
  undefined4 uStack_18;
  
  puStack_ac = (undefined4 *)0x563ea5;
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
  puStack_ac = &local_98;
  local_98 = 0;
  local_94[0] = 0;
  ppuVar3[0xb8] = (undefined4 *)0x1;
  FUN_00456bf0();
  puStack_ac = &local_98;
  local_98 = 0x10;
  (*(code *)(*ppuVar3)[0x21])();
  uStack_b4 = 0x563f27;
  FUN_00452e60();
  uStack_b4 = 0x563f36;
  FUN_0043d1e0(local_94);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_b4 = 4;
  (*(code *)(*ppuVar3)[0x25])();
  uStack_bc = 0x563f65;
  FUN_00452e60();
  uStack_bc = 0x563f74;
  FUN_0043d1e0(local_94 + -2);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_bc = 3;
  ppuStack_c0 = (undefined4 **)0x563f95;
  (*(code *)(*ppuVar3)[0x25])();
  ppuStack_c0 = &puStack_ac;
  puStack_ac = (undefined4 *)0xff00ff00;
  (*(code *)(*ppuVar3)[0x30])();
  puStack_ac = (undefined4 *)0x3d23d70a;
  (*(code *)(*ppuVar3)[0x1d])(local_94 + -7);
  (*(code *)(*ppuVar3)[0x32])(&uStack_b4,uStack_18);
  uStack_bc = 0x40a9d70a;
  ppuVar3[0x65] = (undefined4 *)0x40a9d70a;
  ppuVar3[0x66] = (undefined4 *)0x3f800000;
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar5 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar5 + 0xf0))(ppuVar3);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
    *puVar2 = ppuVar3;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
  }
  else {
    ppuStack_c0 = ppuVar3;
    FUN_00438900(puVar2,1,&ppuStack_c0);
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

