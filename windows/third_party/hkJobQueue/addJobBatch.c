// hkJobQueue::addJobBatch(hkArrayBase<hkJob*> const&, hkJobQueue::JobPriority)  Windows 0x759420

void FUN_00759420(int *param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_164;
  undefined1 local_160 [348];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = "TtAddJobBatch";
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  iVar4 = FUN_00758be0(local_160);
  local_164 = 0;
  if (0 < param_1[1]) {
    do {
      puVar6 = *(undefined4 **)(*param_1 + local_164 * 4);
      iVar5 = FUN_00758d70(puVar6);
      iVar8 = *(int *)(iVar4 + 0x3c + iVar5 * 0x14);
      piVar1 = (int *)(iVar4 + 0x38 + iVar5 * 0x14);
      if (param_2 == 0) {
        if (iVar8 <= piVar1[4]) {
          if (iVar8 == 0) {
            iVar8 = 8;
          }
          else {
            iVar8 = iVar8 * 2;
          }
          FUN_00759ed0(iVar8);
        }
        if (piVar1[2] == 0) {
          piVar1[2] = piVar1[1];
        }
        piVar1[2] = piVar1[2] + -1;
        puVar7 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
        for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        piVar1[4] = piVar1[4] + 1;
      }
      else {
        if (iVar8 <= piVar1[4]) {
          if (iVar8 == 0) {
            iVar8 = 8;
          }
          else {
            iVar8 = iVar8 * 2;
          }
          FUN_00759ed0(iVar8);
        }
        if (piVar1[3] == piVar1[1]) {
          piVar1[3] = 0;
        }
        puVar7 = (undefined4 *)(piVar1[3] * 0x80 + *piVar1);
        for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        piVar1[3] = piVar1[3] + 1;
        piVar1[4] = piVar1[4] + 1;
      }
      FUN_00758e70(iVar5,iVar4);
      local_164 = local_164 + 1;
    } while (local_164 < param_1[1]);
  }
  FUN_00758c00(iVar4);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  return;
}

