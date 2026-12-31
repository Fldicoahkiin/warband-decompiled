// hkCpuBuildAccumulatorsJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dd460

void FUN_006dd460(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtIntegrate";
    puVar1[3] = "StBuildAccumulators";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  FUN_006d9f90(param_1 + 0xc0,*(int *)(param_3 + 0x20) + (uint)*(ushort *)(param_3 + 0x24) * 4,
               *(undefined2 *)(param_3 + 0x26),0xe0,
               (*(ushort *)(param_3 + 0x24) + 1) * 0x80 + *(int *)(*(int *)(param_3 + 0x18) + 0x30))
  ;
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

