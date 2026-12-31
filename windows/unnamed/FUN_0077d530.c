// FUN_0077d530  Windows 0x77d530

undefined4 FUN_0077d530(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  uint uStack_14;
  uint uStack_10;
  undefined **appuStack_c [3];
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtCpuKdTreeBuildSetup";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  uStack_18 = *(undefined4 *)(param_2 + 0x50);
  uStack_14 = *(uint *)(param_2 + 0x5c);
  uStack_10 = uStack_14 | 0x80000000;
  FUN_0077c280(&uStack_18,0);
  FUN_00760520(appuStack_c,*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c),
               *(undefined4 *)(param_2 + 0x54));
  uVar5 = FUN_007596b0(param_2,param_2,0);
  uVar3 = uStack_10;
  appuStack_c[0] = hkBaseObject::vftable;
  if (-1 < (int)uStack_10) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_18,uVar3 * 4,0x18);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return uVar5;
}

