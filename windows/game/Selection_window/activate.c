// Selection_window::activate()  Windows 0x5cb470

void __fastcall FUN_005cb470(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  float fStack_bc;
  char *pcStack_b8;
  undefined4 uStack_b4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  uStack_b4 = (char *)0x380;
  iVar4 = 0;
  local_a0 = 0;
  pcStack_b8 = (undefined1 *)0x5cb48e;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_b4 = "selection";
    pcStack_b8 = (char *)0x5cb4a5;
    FUN_00452e60();
    uStack_b4 = (char *)0x0;
    pcStack_b8 = local_90;
    fStack_bc = 8.513691e-39;
    uVar2 = FUN_0054d270();
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  if (iVar1 != 0) {
    uStack_b4 = (char *)0x5cb4cd;
    FUN_00452ed0();
  }
  uStack_b4 = (char *)&local_a0;
  local_a0 = 0x3e800000;
  local_9c = 0x3e4ccccd;
  local_98 = 0x3f000000;
  local_94 = 0x3ee147ae;
  pcStack_b8 = (char *)0x5cb505;
  FUN_00456bf0();
  uStack_b4 = (char *)&local_98;
  pcStack_b8 = (char *)0x5cb517;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x74))();
  pcStack_b8 = "message_window";
  fStack_bc = 8.513848e-39;
  FUN_00452e60();
  pcStack_b8 = (char *)&local_94;
  fStack_bc = 8.513869e-39;
  FUN_0043d1e0();
  pcStack_b8 = (char *)0x5cb53b;
  uVar2 = FUN_0041c2b0();
  pcStack_b8 = (char *)0x5cb546;
  FUN_00452ed0();
  fStack_bc = 0.0;
  pcStack_b8 = (char *)uVar2;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))();
  iVar1 = FUN_00624936(0x2d0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004593b0();
  }
  *(undefined4 *)(param_1 + 0x144) = uVar2;
  FUN_00456bf0(local_90 + -0x1c);
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))(local_90 + -0x1c);
  (**(code **)(**(int **)(param_1 + 0x144) + 200))(local_90 + -0x20,param_1 + 0x1c);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x144));
  puVar3 = (undefined4 *)(param_1 + 0x148);
  *puVar3 = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  if (0 < *(int *)(param_1 + 0x164)) {
    iVar1 = param_1 + 0x1fc;
    do {
      fStack_bc = 0.3 - (float)((iVar4 - *(int *)(param_1 + 0x164)) + 6) * 0.05;
      uVar2 = FUN_005c55d0(*(undefined4 *)(param_1 + 0x13c),iVar1,0x3d4ccccd,fStack_bc,0x3d23d70a);
      *puVar3 = uVar2;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
      iVar1 = iVar1 + 0x90;
    } while (iVar4 < *(int *)(param_1 + 0x164));
  }
  uVar5 = 0;
  fStack_bc = *(float *)(param_1 + 0x13c);
  DAT_00870be0 = 1;
  if (DAT_0086c2ac != 0) {
    uVar5 = DAT_0086c2b4 - DAT_0086c2ac >> 2;
  }
  if ((uint)((int)DAT_0086c2b0 - DAT_0086c2ac >> 2) < uVar5) {
    *DAT_0086c2b0 = fStack_bc;
    DAT_0086c2b0 = DAT_0086c2b0 + 1;
  }
  else {
    FUN_00438900(DAT_0086c2b0,1,&fStack_bc);
  }
  *(undefined1 *)(param_1 + 0x168) = DAT_0086cd90;
  return;
}

