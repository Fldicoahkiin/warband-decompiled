// hkCpuIntegrateMotionJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6dcaa0

void FUN_006dcaa0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "LtIntegrate";
    puVar3[3] = "StIntegrateMotions";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 4;
  }
  uVar2 = *(undefined2 *)(param_3 + 0x34);
  iVar1 = *(int *)(*(int *)(param_3 + 0x18) + 0x50) + (uint)*(ushort *)(param_3 + 0x36) * 4;
  uVar6 = FUN_006da580(*param_1 + 0x1d0,*param_1 + 0x1c0,
                       (*(ushort *)(param_3 + 0x36) + 1) * 0x80 +
                       *(int *)(*(int *)(param_3 + 0x18) + 0x30),iVar1,uVar2,0xe0);
  *(undefined4 *)(param_3 + 0x38) = uVar6;
  FUN_006c2f40(*(undefined4 *)(*param_1 + 0x74),iVar1,uVar2);
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_007c0b54;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}

