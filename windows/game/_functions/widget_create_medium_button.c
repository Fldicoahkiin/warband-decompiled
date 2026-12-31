// widget_create_medium_button(rglContainer_widget*, rglString const&, rglString const&, float, float, float)  Windows 0x5c4430

int * FUN_005c4430(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  code *pcVar4;
  int *unaff_retaddr;
  undefined1 *puVar5;
  undefined1 auStack_1cc [108];
  undefined4 uStack_160;
  int *piStack_15c;
  undefined1 *puStack_158;
  undefined *puStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_126 [2];
  undefined1 local_124 [144];
  undefined1 auStack_94 [136];
  undefined4 uStack_c;
  
  piVar3 = (int *)FUN_00624936(0x2e8);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar3[0xb4] = 0;
    *(undefined1 *)((int)piVar3 + 0x1f2) = 0;
    *(undefined1 *)(piVar3 + 0xb6) = 0;
    piVar3[0xb7] = 0;
    *piVar3 = (int)rglGame_button_widget::vftable;
    piVar3[0xb8] = 0;
  }
  pcVar4 = *(code **)(*piVar3 + 0xc0);
  piVar3[0xb8] = 0;
  (*pcVar4)();
  if (((param_3 == -1.0) && (param_4 == -1.0)) && (param_5 == 0.0)) {
    FUN_00452e60();
    puVar5 = auStack_1cc;
    FUN_004544a0(auStack_94,local_124);
    FUN_004544a0(puVar5,param_1);
    FUN_00457160();
    FUN_00452ed0();
    FUN_00452ed0();
  }
  else {
    FUN_00456bf0();
    (**(code **)(*piVar3 + 0x84))();
    (**(code **)(*piVar3 + 0x7c))();
  }
  FUN_00452e60();
  FUN_0043d1e0(local_124);
  FUN_0041c2b0();
  FUN_00452ed0();
  FUN_004dbfc0();
  (**(code **)(*piVar3 + 0x94))();
  uStack_14c = 0x5c4604;
  FUN_00452e60();
  uStack_14c = 0x5c4613;
  FUN_0043d1e0(auStack_126 + -6);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_14c = 0x5c4634;
  FUN_004dbfc0();
  uStack_14c = 3;
  puStack_150 = (undefined1 *)0x5c4643;
  (**(code **)(*piVar3 + 0x94))();
  puStack_150 = auStack_126 + -0x16;
  puStack_154 = (undefined *)0x5c4671;
  (**(code **)(*piVar3 + 0x74))();
  puStack_154 = &DAT_007c50dc;
  puStack_158 = (undefined1 *)0x5c467f;
  FUN_00452e60();
  puStack_154 = auStack_126 + -0x12;
  puStack_158 = (undefined1 *)0x5c4692;
  cVar2 = FUN_004531c0();
  puStack_154 = (undefined *)0x5c469d;
  FUN_00452ed0();
  puStack_154 = (undefined *)uStack_c;
  if (cVar2 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar1 = *piVar3;
    puStack_158 = (undefined1 *)0x5c46ae;
    puStack_154 = (undefined *)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar1 + 200);
  }
  puStack_158 = auStack_126 + -0x1a;
  piStack_15c = (int *)0x5c46c8;
  (*pcVar4)();
  uStack_160 = 0x5c46d6;
  piStack_15c = piVar3;
  (**(code **)(*unaff_retaddr + 0xf0))();
  return piVar3;
}

