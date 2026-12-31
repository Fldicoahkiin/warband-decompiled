// widget_create_text_box_simple(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&, float const&, int const&)  Windows 0x45b2e0

int * FUN_0045b2e0(undefined4 param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 unaff_retaddr;
  undefined1 *puVar5;
  undefined1 auStack_1d0 [128];
  undefined4 uStack_150;
  float *pfStack_14c;
  undefined1 *puStack_148;
  undefined4 *puStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined4 local_128;
  undefined1 auStack_98 [148];
  int *piStack_4;
  
  uStack_13c = (undefined4 *)0x2f8;
  puStack_140 = (undefined1 *)0x45b2f4;
  piVar3 = (int *)FUN_00624936();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    uStack_13c = (undefined4 *)0x45b304;
    FUN_0045a980();
    *piVar3 = (int)rglText_box_simple::vftable;
    piVar3[0xbb] = 0x100;
    *(undefined1 *)((int)piVar3 + 0x1e9) = 1;
    *(undefined1 *)((int)piVar3 + 0x1ea) = 1;
  }
  uStack_13c = &local_128;
  local_128 = 0xffffffff;
  puStack_140 = (undefined1 *)0x45b33e;
  (**(code **)(*piVar3 + 0xbc))();
  puStack_140 = auStack_1d0 + 0xa4;
  puStack_144 = (undefined4 *)0x45b353;
  (**(code **)(*piVar3 + 0xc0))();
  if ((((*param_2 == -1.0) && (*param_3 == -1.0)) && (*param_4 == 0.0)) && (*param_5 == 0.0)) {
    puStack_144 = (undefined4 *)&DAT_007c50e0;
    puStack_148 = (undefined1 *)0x45b3b6;
    FUN_00452e60();
    puVar5 = auStack_1d0;
    FUN_004544a0(auStack_98,&local_128);
    FUN_004544a0(puVar5,unaff_retaddr);
    FUN_00457160();
    puStack_144 = (undefined4 *)0x45b400;
    FUN_00452ed0();
    puStack_144 = (undefined4 *)0x45b409;
    FUN_00452ed0();
  }
  else {
    puStack_144 = (undefined4 *)(auStack_1d0 + 0xa0);
    puStack_148 = (undefined1 *)0x45b425;
    FUN_00456bf0();
    puStack_144 = (undefined4 *)(auStack_1d0 + 0xa0);
    puStack_148 = (undefined1 *)0x45b448;
    (**(code **)(*piVar3 + 0x84))();
    puStack_148 = auStack_1d0 + 0x9c;
    pfStack_14c = (float *)0x45b462;
    (**(code **)(*piVar3 + 0x7c))();
    pfStack_14c = param_4;
    uStack_150 = 0x45b46f;
    (**(code **)(*piVar3 + 0xec))();
  }
  puStack_144 = (undefined4 *)&DAT_007c50dc;
  puStack_148 = (undefined1 *)0x45b47d;
  FUN_00452e60();
  puStack_144 = &local_128;
  puStack_148 = (undefined1 *)0x45b490;
  cVar2 = FUN_004531c0();
  puStack_144 = (undefined4 *)0x45b49b;
  FUN_00452ed0();
  puStack_144 = (undefined4 *)param_1;
  if (cVar2 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar1 = *piVar3;
    puStack_148 = (undefined1 *)0x45b4ac;
    puStack_144 = (undefined4 *)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar1 + 200);
  }
  puStack_148 = auStack_1d0 + 0xa0;
  pfStack_14c = (float *)0x45b4c6;
  (*pcVar4)();
  uStack_150 = 0x45b4d4;
  pfStack_14c = (float *)piVar3;
  (**(code **)(*piStack_4 + 0xf0))();
  return piVar3;
}

