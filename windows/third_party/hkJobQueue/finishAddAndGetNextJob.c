// hkJobQueue::finishAddAndGetNextJob(hkJobType, hkJobQueue::JobPriority, hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus)  Windows 0x759850

int FUN_00759850(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 local_160 [348];
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar7 = "TtGetNextJob";
    uVar2 = rdtsc();
    puVar7[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
  }
  bVar3 = true;
  do {
    iVar5 = FUN_00758be0(local_160);
    iVar6 = -1;
    if (bVar3) {
      piVar1 = (int *)(iVar5 + param_1 * 4);
      *piVar1 = *piVar1 + -1;
      iVar6 = FUN_00758d70(param_3);
      piVar1 = (int *)(iVar5 + 0x38 + iVar6 * 0x14);
      iVar9 = piVar1[1];
      if (param_2 == 0) {
        if (iVar9 <= piVar1[4]) {
          if (iVar9 == 0) {
            iVar9 = 8;
          }
          else {
            iVar9 = iVar9 * 2;
          }
          FUN_00759ed0(piVar1,iVar9);
        }
        if (piVar1[2] == 0) {
          piVar1[2] = piVar1[1];
        }
        piVar1[2] = piVar1[2] + -1;
        puVar7 = param_3;
        puVar8 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
        for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        piVar1[4] = piVar1[4] + 1;
      }
      else {
        if (iVar9 <= piVar1[4]) {
          if (iVar9 == 0) {
            iVar9 = 8;
          }
          else {
            iVar9 = iVar9 * 2;
          }
          FUN_00759ed0(piVar1,iVar9);
        }
        if (piVar1[3] == piVar1[1]) {
          piVar1[3] = 0;
        }
        puVar7 = param_3;
        puVar8 = (undefined4 *)(piVar1[3] * 0x80 + *piVar1);
        for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        piVar1[3] = piVar1[3] + 1;
        piVar1[4] = piVar1[4] + 1;
      }
      bVar3 = false;
    }
    iVar5 = FUN_0075a540(iVar6,iVar5,param_4,param_3);
  } while (iVar5 == -1);
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar7 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar7[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
  }
  return iVar5;
}

