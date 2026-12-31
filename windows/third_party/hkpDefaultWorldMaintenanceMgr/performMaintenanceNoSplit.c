// hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit(hkpWorld*, hkStepInfo&)  Windows 0x6d1fd0

void __thiscall FUN_006d1fd0(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "LtMaintenance";
    puVar3[3] = "StSplit";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 4;
  }
  FUN_006c9600(param_2);
  fVar1 = *param_3;
  fVar2 = *(float *)(param_1 + 0xc);
  if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = "StResetTime";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    FUN_006d2130(param_2,param_3);
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_007c0b54;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  return;
}

