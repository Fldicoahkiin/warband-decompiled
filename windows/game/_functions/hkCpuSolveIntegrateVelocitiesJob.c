// hkCpuSolveIntegrateVelocitiesJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dcd20

void FUN_006dcd20(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined1 local_5;
  undefined4 local_4;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtIntegrate";
    puVar1[3] = "StIntVel";
    uVar2 = rdtsc();
    local_4 = (undefined4)uVar2;
    puVar1[1] = local_4;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  local_5 = 0;
  FUN_00792690(*param_1 + 0x1d0,*(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x20),
               *(undefined4 *)(param_3 + 0x24),&local_5);
  *(undefined1 *)(param_3 + 0x2c) = local_5;
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}

