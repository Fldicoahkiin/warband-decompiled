// hkJobQueue::finishJobAndGetNextJob(hkJobQueue::JobQueueEntry const*, hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus)  Windows 0x7596b0

int __thiscall FUN_007596b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_1fc;
  int local_1f0 [4];
  undefined4 auStack_1e0 [32];
  undefined1 local_160 [348];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = "TtGetNextJob";
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  do {
    iVar4 = FUN_00758be0(local_160);
    local_1fc = -1;
    if (param_2 != 0) {
      iVar5 = (**(code **)(param_1 + 0x2c))(param_1,iVar4,param_2,local_1f0);
      if (iVar5 == 0) {
        local_1fc = FUN_00758d70(auStack_1e0);
        piVar1 = (int *)(iVar4 + 0x38 + local_1fc * 0x14);
        iVar5 = piVar1[1];
        if (local_1f0[0] == 0) {
          if (iVar5 <= piVar1[4]) {
            if (iVar5 == 0) {
              iVar5 = 8;
            }
            else {
              iVar5 = iVar5 * 2;
            }
            FUN_00759ed0(piVar1,iVar5);
          }
          if (piVar1[2] == 0) {
            piVar1[2] = piVar1[1];
          }
          piVar1[2] = piVar1[2] + -1;
          puVar6 = auStack_1e0;
          puVar7 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
          for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          piVar1[4] = piVar1[4] + 1;
        }
        else {
          if (iVar5 <= piVar1[4]) {
            if (iVar5 == 0) {
              iVar5 = 8;
            }
            else {
              iVar5 = iVar5 * 2;
            }
            FUN_00759ed0(piVar1,iVar5);
          }
          if (piVar1[3] == piVar1[1]) {
            piVar1[3] = 0;
          }
          puVar6 = auStack_1e0;
          puVar7 = (undefined4 *)(piVar1[3] * 0x80 + *piVar1);
          for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          piVar1[3] = piVar1[3] + 1;
          piVar1[4] = piVar1[4] + 1;
        }
      }
      piVar1 = (int *)(iVar4 + (uint)*(byte *)(param_2 + 1) * 4);
      *piVar1 = *piVar1 + -1;
      param_2 = 0;
    }
    iVar4 = FUN_0075a540(local_1fc,iVar4,param_4,param_3);
  } while (iVar4 == -1);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  return iVar4;
}

