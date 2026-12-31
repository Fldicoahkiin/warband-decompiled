// rglCheck_box_widget::create_controls()  Windows 0x45d1e0

void __fastcall FUN_0045d1e0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fStack_b8;
  float *pfStack_b4;
  float *pfStack_b0;
  float local_a0;
  float local_9c [2];
  undefined1 auStack_94 [148];
  
  pfStack_b0 = (float *)0x2e0;
  pfStack_b4 = (float *)0x45d1f5;
  puVar1 = (undefined4 *)FUN_00624936();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    pfStack_b0 = (float *)0x45d207;
    FUN_004593b0();
    puVar1[0xb4] = 0;
    *(undefined1 *)((int)puVar1 + 0x1f2) = 0;
    *puVar1 = rglSimple_button::vftable;
    *(undefined1 *)(puVar1 + 0xb6) = 0;
    puVar1[0xb7] = 0;
  }
  pfStack_b0 = &local_a0;
  local_a0 = 0.0;
  param_1[0xde] = (int)puVar1;
  local_9c[0] = (float)param_1[0xe0] * (float)param_1[0x66] * 0.3;
  pfStack_b4 = (float *)0x45d257;
  FUN_00456bf0();
  local_a0 = (float)param_1[0xe0] * (float)param_1[0x65];
  pfStack_b0 = &local_a0;
  local_9c[0] = (float)param_1[0xe0] * (float)param_1[0x66];
  pfStack_b4 = (float *)0x45d289;
  (**(code **)(*(int *)param_1[0xde] + 0x74))();
  pfStack_b4 = (float *)0x7c5324;
  fStack_b8 = 6.412195e-39;
  FUN_00452e60();
  iVar3 = *(int *)param_1[0xde];
  pfStack_b4 = (float *)auStack_94;
  fStack_b8 = 6.412227e-39;
  FUN_0043d1e0();
  pfStack_b4 = (float *)0x45d2b5;
  pfStack_b4 = (float *)FUN_0041c2b0();
  fStack_b8 = 5.60519e-45;
  (**(code **)(iVar3 + 0x90))();
  FUN_00452ed0();
  FUN_00452e60("checkbox_on");
  iVar3 = *(int *)param_1[0xde];
  FUN_0043d1e0(local_9c);
  uVar2 = FUN_0041c2b0();
  (**(code **)(iVar3 + 0x90))(3,uVar2);
  FUN_00452ed0();
  (**(code **)(*param_1 + 0xf0))(param_1[0xde]);
  pfStack_b0 = (float *)((float)param_1[0x66] * 0.02);
  fStack_b8 = (float)param_1[0xe0] * 1.2 * (float)param_1[0x65];
  FUN_00452e60("label");
  iVar3 = FUN_0045b150(param_1,local_9c + -3,param_1 + 0x7e,&fStack_b8,local_9c + -4,&pfStack_b0);
  param_1[0xdf] = iVar3;
  FUN_00452ed0();
  FUN_00453000(&DAT_007c0dd8);
  iVar3 = param_1[0xdf];
  pfStack_b4 = (float *)((float)param_1[0xe0] * (float)param_1[0x66] * 1.3);
  if ((float)pfStack_b4 < *(float *)(iVar3 + 0x1b0)) {
    pfStack_b4 = *(float **)(iVar3 + 0x1b0);
  }
  fStack_b8 = (float)param_1[0xe0] * (float)param_1[0x65] * 1.2 + *(float *)(iVar3 + 0x1ac);
  pfStack_b0 = pfStack_b4;
  (**(code **)(*param_1 + 0x74))(&fStack_b8);
  return;
}

