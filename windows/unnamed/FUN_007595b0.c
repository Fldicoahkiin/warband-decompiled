// FUN_007595b0  Windows 0x7595b0

void __thiscall FUN_007595b0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_1f0 [4];
  undefined1 auStack_1e0 [128];
  undefined1 local_160 [348];
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "TtfinishJob";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  iVar5 = FUN_00758be0(local_160);
  iVar6 = (**(code **)(param_1 + 0x2c))(param_1,iVar5,param_2,local_1f0);
  if (iVar6 == 0) {
    uVar7 = FUN_00758d70(auStack_1e0);
    if (local_1f0[0] == 0) {
      FUN_0075a000(auStack_1e0);
    }
    else {
      FUN_00759fb0(auStack_1e0);
    }
    FUN_00758e70(uVar7,iVar5);
  }
  if (param_3 == 0) {
    piVar1 = (int *)(iVar5 + (uint)*(byte *)(param_2 + 1) * 4);
    *piVar1 = *piVar1 + -1;
  }
  FUN_00758c00(iVar5);
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  return;
}

