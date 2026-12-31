// Presentation_container::add_game_button_object(rglString const&)  Windows 0x556460

int __fastcall FUN_00556460(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 **ppuStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  undefined4 uStack_b4;
  char *pcStack_b0;
  undefined4 *local_ac;
  undefined4 local_98;
  char local_94 [124];
  undefined4 uStack_18;
  
  local_ac = (undefined4 *)0x556475;
  ppuVar3 = (undefined4 **)FUN_00624936();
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
  local_94[0] = '\0';
  local_94[1] = '\0';
  local_94[2] = '\0';
  local_94[3] = '\0';
  ppuVar3[0xb8] = (undefined4 *)0x0;
  pcStack_b0 = (char *)0x5564cc;
  FUN_00456bf0();
  local_ac = &local_98;
  local_98 = 0x10;
  pcStack_b0 = (char *)0x5564e5;
  (*(code *)(*ppuVar3)[0x21])();
  pcStack_b0 = "medium_button";
  uStack_b4 = 0x5564f3;
  FUN_00452e60();
  pcStack_b0 = local_94;
  uStack_b4 = 0x556502;
  FUN_0043d1e0();
  pcStack_b0 = (char *)0x556509;
  pcVar4 = (char *)FUN_0041c2b0();
  pcStack_b0 = (char *)0x556514;
  FUN_00452ed0();
  pcStack_b0 = (char *)0x3f0e38e4;
  uStack_b4 = 0x556525;
  FUN_004dbfc0();
  uStack_b4 = 4;
  pcStack_b8 = (char *)0x556534;
  pcStack_b0 = pcVar4;
  (*(code *)(*ppuVar3)[0x25])();
  pcStack_b8 = "medium_button_down";
  uStack_bc = 0x556542;
  FUN_00452e60();
  pcStack_b8 = local_94 + -8;
  uStack_bc = 0x556551;
  FUN_0043d1e0();
  pcStack_b8 = (char *)0x556558;
  uVar5 = FUN_0041c2b0();
  pcStack_b8 = (char *)0x556563;
  FUN_00452ed0();
  pcStack_b8 = (char *)0x3f0e38e4;
  uStack_bc = 0x556574;
  FUN_004dbfc0();
  uStack_bc = 3;
  ppuStack_c0 = (undefined4 **)0x556583;
  pcStack_b8 = (char *)uVar5;
  (*(code *)(*ppuVar3)[0x25])();
  ppuStack_c0 = &local_ac;
  local_ac = (undefined4 *)0xff007700;
  (*(code *)(*ppuVar3)[0x30])();
  pcStack_b0 = (char *)0x3e178d50;
  local_ac = (undefined4 *)0x3d23d70a;
  (*(code *)(*ppuVar3)[0x1d])(&pcStack_b0);
  (*(code *)(*ppuVar3)[0x32])(&uStack_b4,uStack_18);
  uStack_bc = 0x3e178d50;
  ppuVar3[0x65] = (undefined4 *)0x3e178d50;
  pcStack_b8 = (char *)0x3d23d70a;
  ppuVar3[0x66] = (undefined4 *)0x3d23d70a;
  if (*(int *)(param_1 + 0x30) < 0) {
    piVar6 = *(int **)(param_1 + 0x2c);
  }
  else {
    piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  (**(code **)(*piVar6 + 0xf0))(ppuVar3);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar7) {
    *puVar2 = ppuVar3;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
  }
  else {
    ppuStack_c0 = ppuVar3;
    FUN_00438900(puVar2,1,&ppuStack_c0);
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

