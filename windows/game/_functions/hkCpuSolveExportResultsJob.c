// hkCpuSolveExportResultsJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dcde0

void FUN_006dcde0(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtIntegrate";
    puVar1[3] = "StSolverExport";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  iVar2 = *(int *)(param_3 + 0x20);
  thunk_FUN_007a9790(*param_1 + 0x1d0,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),
                     *(undefined4 *)(iVar2 + 8));
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}

