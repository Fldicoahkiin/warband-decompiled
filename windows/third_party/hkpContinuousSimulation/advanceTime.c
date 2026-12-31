// hkpContinuousSimulation::advanceTime()  Windows 0x71f590

undefined4 __fastcall FUN_0071f590(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  LPVOID pvVar6;
  
  uVar5 = FUN_0071e850();
  fVar1 = (float)param_1[5];
  fVar2 = (float)param_1[8];
  if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
    if ((param_1[0x10] & 0x7fffffffU) != 0) {
      (**(code **)(*param_1 + 0x40))(*(undefined4 *)(param_1[3] + 0x74),param_1 + 0xf);
    }
    if (*(int *)(param_1[3] + 0x15c) != 0) {
      pvVar6 = TlsGetValue(DAT_02dad244);
      puVar3 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar3 = "TtPostSimCb";
        uVar4 = rdtsc();
        puVar3[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
      }
      FUN_006d05f0(param_1[3]);
      pvVar6 = TlsGetValue(DAT_02dad244);
      puVar3 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar3 = &DAT_0083b1d0;
        uVar4 = rdtsc();
        puVar3[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
      }
    }
  }
  return uVar5;
}

