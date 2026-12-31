// rglCheck_box_widget::create_controls()  Windows 0x45d1e0

void __fastcall FUN_0045d1e0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_b8;
  undefined1 auStack_9e [2];
  float local_9c [2];
  undefined1 auStack_94 [148];
  
  puVar1 = (undefined4 *)FUN_00624936(0x2e0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004593b0();
    puVar1[0xb4] = 0;
    *(undefined1 *)((int)puVar1 + 0x1f2) = 0;
    *puVar1 = rglSimple_button::vftable;
    *(undefined1 *)(puVar1 + 0xb6) = 0;
    puVar1[0xb7] = 0;
  }
  param_1[0xde] = (int)puVar1;
  local_9c[0] = (float)param_1[0xe0] * (float)param_1[0x66] * 0.3;
  FUN_00456bf0();
  local_9c[0] = (float)param_1[0xe0] * (float)param_1[0x66];
  (**(code **)(*(int *)param_1[0xde] + 0x74))();
  uStack_b8 = 6.412195e-39;
  FUN_00452e60();
  iVar3 = *(int *)param_1[0xde];
  uStack_b8 = 6.412227e-39;
  FUN_0043d1e0(auStack_94);
  FUN_0041c2b0();
  uStack_b8 = 5.60519e-45;
  (**(code **)(iVar3 + 0x90))();
  FUN_00452ed0();
  FUN_00452e60("checkbox_on");
  iVar3 = *(int *)param_1[0xde];
  FUN_0043d1e0(local_9c);
  uVar2 = FUN_0041c2b0();
  (**(code **)(iVar3 + 0x90))(3,uVar2);
  FUN_00452ed0();
  (**(code **)(*param_1 + 0xf0))(param_1[0xde]);
  uStack_b8 = (float)param_1[0xe0] * 1.2 * (float)param_1[0x65];
  FUN_00452e60("label");
  iVar3 = FUN_0045b150(param_1,auStack_9e + -10,param_1 + 0x7e,&uStack_b8,auStack_9e + -0xe,
                       auStack_9e + -0x12);
  param_1[0xdf] = iVar3;
  FUN_00452ed0();
  FUN_00453000(&DAT_007c0dd8);
  uStack_b8 = (float)param_1[0xe0] * (float)param_1[0x65] * 1.2 + *(float *)(param_1[0xdf] + 0x1ac);
  (**(code **)(*param_1 + 0x74))(&uStack_b8);
  return;
}

