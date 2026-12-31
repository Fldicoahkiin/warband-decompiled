// hkpSimulation::advanceTime()  Windows 0x6bab90

undefined4 __fastcall FUN_006bab90(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  float10 fVar6;
  
  fVar6 = (float10)FUN_006bab10();
  fVar1 = (float)fVar6;
  *(float *)(param_1 + 0x14) = fVar1;
  fVar2 = *(float *)(param_1 + 0x20);
  if (((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) ||
     (*(int *)(*(int *)(param_1 + 0xc) + 0x15c) == 0)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    return 0;
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "TtPostSimCb";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  FUN_006d05f0(*(undefined4 *)(param_1 + 0xc));
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}

