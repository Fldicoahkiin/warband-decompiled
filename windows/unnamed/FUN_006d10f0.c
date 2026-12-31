// FUN_006d10f0  Windows 0x6d10f0

void __thiscall
FUN_006d10f0(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int *param_5)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_e4 [4];
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 *local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined4 local_c4;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_78;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined1 local_5b;
  undefined1 local_50 [16];
  undefined1 local_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  puVar7 = (undefined4 *)*param_2;
  local_d8 = param_1;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0075c090();
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 100) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 100) = *(int *)((int)pvVar3 + 100) + 1;
      *puVar7 = *(undefined4 *)((int)pvVar3 + 0x60);
      *(undefined4 **)((int)pvVar3 + 0x60) = puVar7;
    }
    else {
      FUN_00645620(5,puVar7,0x14);
    }
  }
  uVar6 = param_3[1];
  local_c4 = uVar6;
  FUN_0075bff0();
  local_5b = 1;
  local_60 = uVar6;
  (**(code **)(**(int **)(param_1[4] + 0x54) + 0x40))(local_50,local_40);
  pvVar3 = TlsGetValue(DAT_02dad240);
  puVar7 = *(undefined4 **)((int)pvVar3 + 0x60);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)FUN_00645580(5,0x14);
  }
  else {
    *(int *)((int)pvVar3 + 100) = *(int *)((int)pvVar3 + 100) + -1;
    *(undefined4 *)((int)pvVar3 + 0x60) = *puVar7;
  }
  if (puVar7 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0075c1a0(auStack_68);
  }
  *param_2 = iVar4;
  FUN_007605b0(&puStack_dc,uVar6);
  TlsGetValue(DAT_02dad240);
  puVar5 = (undefined4 *)FUN_00645ab0(0x10,0x14);
  *puVar5 = 4;
  TlsGetValue(DAT_02dad240);
  uVar6 = FUN_00645ab0(0x10,0x18);
  uStack_24 = uVar6;
  TlsGetValue(DAT_02dad240);
  uStack_30 = FUN_00645ab0(0x10,0x18);
  pvVar3 = TlsGetValue(DAT_02dad240);
  puVar7 = *(undefined4 **)((int)pvVar3 + 0x40);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)FUN_00645580(1,1);
  }
  else {
    *(int *)((int)pvVar3 + 0x44) = *(int *)((int)pvVar3 + 0x44) + -1;
    *(undefined4 *)((int)pvVar3 + 0x40) = *puVar7;
  }
  if (puVar7 == (undefined4 *)0x0) {
    uStack_d0 = 0;
  }
  else {
    uStack_d0 = FUN_0075b010(0,1000);
  }
  uStack_b0 = 0;
  uStack_c7 = 3;
  uStack_c6 = 1;
  uStack_c8 = 7;
  local_c4 = 0xffff0060;
  uStack_ac = *(undefined4 *)(*(int *)(iStack_e0 + 0x10) + 0x74);
  uStack_78 = *param_3;
  uStack_b8 = uStack_d0;
  puStack_a8 = puStack_dc;
  puStack_a4 = local_d8;
  puVar7 = (undefined4 *)*param_2;
  uStack_94 = uStack_30;
  uStack_90 = puVar7[4];
  uStack_a0 = *puVar7;
  iStack_8c = puVar7[6] + puVar7[5];
  uStack_9c = puVar7[7];
  uStack_88 = puVar7[6];
  puStack_b4 = puVar5;
  uStack_98 = uVar6;
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar7 = "LtbuildTreeDistributed";
    puVar7[3] = "Stqueue";
    uVar1 = rdtsc();
    iStack_e0 = (int)uVar1;
    puVar7[1] = iStack_e0;
    *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 4;
  }
  FUN_007593a0(&uStack_c8,0);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar7 = "Ststart";
    uVar1 = rdtsc();
    iStack_e0 = (int)uVar1;
    puVar7[1] = iStack_e0;
    *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
  }
  (**(code **)(*param_5 + 0xc))(param_4,3);
  FUN_00759c30();
  pvVar3 = TlsGetValue(DAT_02dad244);
  puStack_dc = *(undefined4 **)((int)pvVar3 + 4);
  if (puStack_dc < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puStack_dc = "StwaitForCompletion";
    uVar1 = rdtsc();
    puStack_dc[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar3 + 4) = puStack_dc + 3;
  }
  (**(code **)(*param_5 + 0x10))();
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar2 = local_d8;
  puVar7 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar7 = "StwaitSemaphore";
    uVar1 = rdtsc();
    puVar7[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar3 + 4) = puVar7 + 3;
  }
  FUN_0075b040();
  pvVar3 = TlsGetValue(DAT_02dad244);
  puStack_dc = *(undefined4 **)((int)pvVar3 + 4);
  if (puStack_dc < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puStack_dc = "StfinishPpu";
    uVar1 = rdtsc();
    puStack_dc[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar3 + 4) = puStack_dc + 3;
  }
  FUN_007603c0(*param_2,uStack_d4,uStack_a0,uStack_9c);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puStack_dc = *(undefined4 **)((int)pvVar3 + 4);
  if (puStack_dc < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puStack_dc = &DAT_007c0b54;
    uVar1 = rdtsc();
    puStack_dc[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar3 + 4) = puStack_dc + 3;
  }
  FUN_00760600(auStack_e4,uStack_d4);
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(puVar5,0x10,0x14);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0075b030();
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x44) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x44) = *(int *)((int)pvVar3 + 0x44) + 1;
      *puVar2 = *(undefined4 *)((int)pvVar3 + 0x40);
      *(undefined4 **)((int)pvVar3 + 0x40) = puVar2;
    }
    else {
      FUN_00645620(1,puVar2,1);
    }
  }
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uStack_38,0x10,0x18);
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(uStack_2c,0x10,0x18);
  return;
}

