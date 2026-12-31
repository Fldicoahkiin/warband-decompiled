// FUN_006d0ea0  Windows 0x6d0ea0

void __thiscall FUN_006d0ea0(int param_1,int *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 auStack_5c [2];
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined1 uStack_43;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  FUN_0077c280(param_3,*(undefined4 *)(param_1 + 0x10));
  puVar4 = (undefined4 *)*param_2;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0075c090();
    pvVar2 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar2 + 100) < *(int *)((int)pvVar2 + 0x34)) {
      *(int *)((int)pvVar2 + 100) = *(int *)((int)pvVar2 + 100) + 1;
      *puVar4 = *(undefined4 *)((int)pvVar2 + 0x60);
      *(undefined4 **)((int)pvVar2 + 0x60) = puVar4;
    }
    else {
      FUN_00645620(5,puVar4,0x14);
    }
  }
  uVar3 = FUN_0077c330();
  FUN_0075bff0();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x54) + 0x40))(local_30,local_20);
  uStack_43 = 0;
  uStack_48 = uVar3;
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar4 = *(undefined4 **)((int)pvVar2 + 0x60);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_00645580(5,0x14);
  }
  else {
    *(int *)((int)pvVar2 + 100) = *(int *)((int)pvVar2 + 100) + -1;
    *(undefined4 *)((int)pvVar2 + 0x60) = *puVar4;
  }
  if (puVar4 == (undefined4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0075c1a0(&uStack_48);
  }
  *param_2 = iVar5;
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = "TtbuildTreeSingleThreaded";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  FUN_007605b0(auStack_5c,uVar3);
  FUN_00760520(auStack_54,0,uVar3,auStack_5c[0]);
  FUN_00760650(auStack_5c,*param_2);
  FUN_00760600(auStack_5c,uVar3);
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  return;
}

