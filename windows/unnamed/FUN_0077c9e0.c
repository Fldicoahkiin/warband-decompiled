// FUN_0077c9e0  Windows 0x77c9e0

void FUN_0077c9e0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtCpuKdTreeFastBuild";
    uVar2 = rdtsc();
    uStack_c = (undefined4)uVar2;
    puVar1[1] = uStack_c;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  uStack_8 = *(undefined4 *)(param_2 + 0x38);
  uStack_4 = *(undefined4 *)(param_2 + 0x3c);
  uStack_10 = 0;
  FUN_007602e0(&uStack_8,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
               *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x34),&uStack_10);
  **(undefined4 **)(param_2 + 0x2c) = uStack_10;
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_2,param_2,0);
  return;
}

