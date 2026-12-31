// Loading_window::activate()  Windows 0x5c9ab0

void __fastcall FUN_005c9ab0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  double dVar5;
  undefined1 *puVar6;
  float *pfVar7;
  float *local_270;
  float local_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float local_250;
  float local_248 [5];
  undefined1 auStack_234 [124];
  undefined1 auStack_1b8 [24];
  float local_1a0 [36];
  undefined1 local_110 [140];
  char acStack_84 [132];
  
  FUN_0045c160(0x86c2a8);
  local_270 = (float *)0x5c9ad5;
  FUN_00452e60();
  local_270 = local_1a0;
  uVar1 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  FUN_00452ed0();
  local_250 = 0.0;
  local_248[0] = 0.0;
  local_258 = -1.0;
  local_260 = -1.0;
  local_270 = (float *)0x5c9b23;
  FUN_00452e60();
  local_270 = (float *)0x5c9b34;
  FUN_00452e60();
  local_270 = local_248;
  uVar1 = FUN_005bec30(*(undefined4 *)(param_1 + 0x13c),local_1a0,local_110);
  *(undefined4 *)(param_1 + 0x148) = uVar1;
  FUN_00452ed0();
  FUN_00452ed0();
  local_270 = (float *)0x5c9b96;
  FUN_00452e60();
  local_270 = (float *)0x3f800000;
  uVar1 = FUN_0057e730(*(undefined4 *)(param_1 + 0x13c),local_1a0);
  *(undefined4 *)(param_1 + 0x140) = uVar1;
  FUN_00452ed0();
  local_270 = (float *)0x5c9bf2;
  FUN_00452e60();
  local_250 = 0.0;
  local_270 = (float *)0x5c9c0a;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    local_270 = (float *)0x5c9c25;
    dVar5 = _atof(pcVar3);
    local_250 = (float)dVar5;
  }
  FUN_00452ed0();
  local_270 = (float *)0x5c9c49;
  FUN_00452e60();
  local_248[0] = 0.0;
  local_270 = (float *)0x5c9c61;
  iVar2 = FUN_00456e80();
  if (-1 < iVar2) {
    pcVar3 = (char *)FUN_00452f30();
    local_270 = (float *)0x5c9c7c;
    dVar5 = _atof(pcVar3);
    local_248[0] = (float)dVar5;
  }
  local_270 = (float *)0x5c9c90;
  FUN_00452ed0();
  local_270 = (float *)&DAT_007c0dd8;
  FUN_00452e60();
  local_270 = (float *)0x3cf5c28f;
  local_260 = local_250 + 0.61625;
  uVar1 = FUN_0057e730(*(undefined4 *)(param_1 + 0x13c),local_1a0,local_260);
  *(undefined4 *)(param_1 + 0x144) = uVar1;
  local_270 = (float *)0x5c9d0c;
  FUN_00452ed0();
  local_260 = 3.58732e-43;
  local_270 = &local_260;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x84))();
  *(undefined4 *)(param_1 + 0x14c) = 0;
  if (DAT_00a6f1bc != 0) {
    DAT_0085f3a0 = timeGetTime();
    if (DAT_00a6f1bc < 2) {
      iVar2 = 0;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      iVar2 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)DAT_00a6f1bc);
    }
    FUN_00452e60();
    __itoa(iVar2 + 1,acStack_84,10);
    FUN_00452e60();
    FUN_00453740();
    FUN_00452ed0();
    FUN_00452e60();
    FUN_0045b0b0();
    FUN_004536e0();
    FUN_00452ed0();
    FUN_00452e60();
    FUN_00453740();
    FUN_00452ed0();
    FUN_00452e60();
    FUN_00453740();
    FUN_00452ed0();
    FUN_00452e60();
    FUN_00453740();
    FUN_00452ed0();
    FUN_0045b0b0();
    FUN_00453740();
    (**(code **)(**(int **)(param_1 + 0x144) + 200))();
    if (*(int *)(*(int *)(param_1 + 0x144) + 0x1d8) != 0) {
      FUN_0041f2d0();
      iVar2 = *(int *)(*(int *)(param_1 + 0x144) + 0x1d8);
      local_250 = *(float *)(iVar2 + 0x344) - 0.02;
      fStack_254 = *(float *)(iVar2 + 0x340) - 0.005;
      iVar2 = *(int *)(*(int *)(param_1 + 0x144) + 0x1d8);
      local_258 = *(float *)(iVar2 + 0x354) + 0.02;
      fStack_25c = *(float *)(iVar2 + 0x350) + 0.005;
      FUN_00452e60();
      FUN_0043d1e0(auStack_234);
      FUN_0041c2b0();
      FUN_00452ed0();
      FUN_0041c530();
      (**(code **)(**(int **)(param_1 + 0x144) + 0x90))();
      FUN_00421300();
      FUN_0045e470();
    }
    FUN_00452ed0();
    FUN_00452ed0();
  }
  fStack_25c = 0.0;
  local_258 = 0.005;
  local_260 = 0.05;
  FUN_00452e60();
  FUN_0043d1e0(auStack_234);
  FUN_0041c2b0();
  FUN_00452ed0();
  FUN_0041c530();
  (**(code **)(**(int **)(param_1 + 0x140) + 0x90))();
  FUN_00421300(local_248 + -7,local_248 + -9);
  FUN_0045e470(0xaa000000);
  (**(code **)(**(int **)(param_1 + 0x140) + 0x84))(local_248 + -9);
  local_270 = (float *)0x3cf5c28f;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x7c))(&local_270);
  (**(code **)(**(int **)(param_1 + 0x140) + 0xbc))(local_248 + -0xb);
  FUN_00452e60("loading_background");
  pfVar7 = local_248;
  puVar6 = auStack_1b8;
  FUN_00452e60("mesh_");
  uVar1 = FUN_004544a0(puVar6,pfVar7);
  iVar2 = FUN_0057cb70(uVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  if (iVar2 < 0) {
    FUN_00452e60("load_screen_2");
    iVar2 = FUN_0043c680(local_248);
    FUN_00452ed0();
    if (iVar2 == 0) {
      if (DAT_02dabd09 == '\0') {
        FUN_00455e60("This module does not have a valid \"%s\" module_mesh and could not load default \"%s\" mesh!"
                     ,"loading_background","load_screen_2");
      }
      iVar2 = FUN_00624936(0x378);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0041c030();
      }
      uVar1 = FUN_0041ebf0();
      local_270 = (float *)0x3f800000;
      *(undefined4 *)(iVar2 + 0x134) = uVar1;
      local_258 = 0.0;
      fStack_254 = 0.0;
      local_250 = 0.0;
      local_260 = 1.0;
      fStack_25c = 1.0;
      FUN_004207f0(&local_258,&local_260,local_248 + -8,&local_270,local_248 + -0xc);
      DAT_02dabd09 = '\x01';
    }
    else {
      if (DAT_02dabd09 == '\0') {
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                  ("\nWARNING: This module does not have a valid \"");
        piVar4 = (int *)(**(code **)(*piVar4 + 0x28))("loading_background");
        piVar4 = (int *)(**(code **)(*piVar4 + 0x28))("\" mesh, loading default \"");
        piVar4 = (int *)(**(code **)(*piVar4 + 0x28))("load_screen_2");
        (**(code **)(*piVar4 + 0x28))("\" mesh!\n");
      }
      iVar2 = FUN_0041c2b0();
      DAT_02dabd09 = '\x01';
    }
  }
  else {
    iVar2 = FUN_00555be0(iVar2);
  }
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x90))(0,iVar2);
  }
  if (*(int *)(*(int *)(param_1 + 0x13c) + 0x1c0) != 0) {
    local_270 = (float *)0x0;
    FUN_00421300(&local_270,local_248 + -0xc);
  }
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  return;
}

