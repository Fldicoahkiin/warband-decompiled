// FUN_00680110  Windows 0x680110

void __thiscall FUN_00680110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_222 [18];
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcShpCollect";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  for (iVar4 = (**(code **)(*(int *)(param_1 + 0x14) + 8))(); iVar4 != -1;
      iVar4 = (**(code **)(*(int *)(param_1 + 0x14) + 0xc))(iVar4)) {
    piVar5 = (int *)(**(code **)(*(int *)(param_1 + 0x14) + 0x14))(iVar4,auStack_210);
    (**(code **)(*piVar5 + 0x24))(param_2,auStack_222 + -6,param_4);
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

