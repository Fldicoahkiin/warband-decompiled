// rglText_box_simple::set_text_box_width(float const&)  Windows 0x45cc80

void __fastcall FUN_0045cc80(int *param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  float *unaff_retaddr;
  undefined1 **ppuVar4;
  char **ppcVar5;
  undefined4 *puVar6;
  char *pcStack_e4;
  char *pcStack_e0;
  undefined1 *puStack_dc;
  undefined4 *puStack_d8;
  char *pcStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined1 auStack_a8 [4];
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [152];
  
  if ((undefined4 *)param_1[0x71] != (undefined4 *)0x0) {
    uStack_cc = (undefined4 *)0x1;
    puStack_d0 = (undefined4 *)0x45cca0;
    (*(code *)**(undefined4 **)param_1[0x71])();
    param_1[0x71] = 0;
  }
  if ((undefined4 *)param_1[0x72] != (undefined4 *)0x0) {
    uStack_cc = (undefined4 *)0x1;
    puStack_d0 = (undefined4 *)0x45ccb8;
    (*(code *)**(undefined4 **)param_1[0x72])();
    param_1[0x72] = 0;
  }
  if ((undefined4 *)param_1[0x70] != (undefined4 *)0x0) {
    uStack_cc = (undefined4 *)0x1;
    puStack_d0 = (undefined4 *)0x45ccd0;
    (*(code *)**(undefined4 **)param_1[0x70])();
    param_1[0x70] = 0;
  }
  if ((undefined4 *)param_1[0x78] != (undefined4 *)0x0) {
    uStack_cc = (undefined4 *)0x1;
    puStack_d0 = (undefined4 *)0x45cce8;
    (*(code *)**(undefined4 **)param_1[0x78])();
    param_1[0x78] = 0;
  }
  uStack_cc = &uStack_b8;
  uStack_b8 = (float)param_1[0xa4] * 0.15;
  uStack_b4 = (double)CONCAT44((float)param_1[0xa4] * 1.3,(float)param_1[0xa4] * 0.45);
  puStack_d0 = (undefined4 *)0x45cd2f;
  (**(code **)(*param_1 + 0x80))();
  puStack_d0 = (undefined4 *)(auStack_a8 + -0x14);
  uStack_b8 = (float)uStack_b4;
  pcStack_d4 = "hHR|";
  (**(code **)(*param_1 + 0x74))();
  pcStack_d4 = "text_box_border_l";
  puStack_d8 = (undefined4 *)0x45cd6e;
  FUN_00452e60();
  iVar1 = *param_1;
  fVar2 = uStack_b8 * 0.25;
  pcStack_d4 = auStack_a8 + -0x18;
  puStack_d8 = &uStack_a0;
  uStack_b4 = (double)fVar2;
  puStack_dc = auStack_98;
  uStack_a0 = 0;
  uStack_9c = 0;
  pcStack_e0 = (char *)0x45cdb3;
  fStack_a4 = fVar2;
  FUN_0043d1e0();
  puStack_dc = (undefined1 *)0x45cdba;
  puStack_dc = (undefined1 *)FUN_0041c2b0();
  pcStack_e0 = (char *)0x1;
  pcStack_e4 = (char *)0x45cdc7;
  (**(code **)(iVar1 + 0x8c))();
  pcStack_e4 = (char *)0x45cdd0;
  FUN_00452ed0();
  puStack_d0 = (undefined4 *)(*unaff_retaddr - (float)(double)CONCAT44(fVar2,unaff_ESI));
  pcStack_e4 = "text_box_border_r";
  FUN_00452e60();
  iVar1 = *param_1;
  uStack_b4 = (double)CONCAT44(*unaff_retaddr,(float)uStack_b4);
  pcStack_e4 = (char *)((int)&uStack_b4 + 4);
  uStack_b8 = 0.0;
  FUN_0043d1e0(auStack_a8);
  uVar3 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x8c))(2,uVar3);
  FUN_00452ed0();
  pcStack_e0 = (char *)(*unaff_retaddr - (float)(double)CONCAT44(puStack_d0,pcStack_d4));
  FUN_00452e60("text_box_border_m");
  iVar1 = *param_1;
  pcStack_d4 = pcStack_e0;
  ppcVar5 = &pcStack_d4;
  puStack_d0 = puStack_d8;
  puVar6 = &uStack_cc;
  FUN_0043d1e0(&uStack_b8);
  uVar3 = FUN_0041c2b0(puVar6,ppcVar5);
  (**(code **)(iVar1 + 0x98))(0,uVar3);
  FUN_00452ed0();
  FUN_00452e60("text_box_cursor");
  iVar1 = *param_1;
  pcStack_e4 = pcStack_d4;
  ppcVar5 = &pcStack_e4;
  ppuVar4 = &puStack_dc;
  puStack_dc = (undefined1 *)0x0;
  puStack_d8 = (undefined4 *)0x0;
  pcStack_e0 = auStack_a8 + -0x14;
  FUN_0043d1e0(auStack_a8 + -0x20);
  uVar3 = FUN_0041c2b0(ppuVar4,ppcVar5);
  (**(code **)(iVar1 + 0x8c))(8,uVar3);
  FUN_00452ed0();
  return;
}

