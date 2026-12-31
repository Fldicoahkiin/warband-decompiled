// hkpSimulation::integrateInternal(hkStepInfo const&)  Windows 0x6baf60

void __thiscall FUN_006baf60(int param_1,undefined4 *param_2)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  LPVOID pvVar10;
  int iStack_7c;
  undefined1 auStack_70 [108];
  
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "LtIntegrate";
    puVar4[3] = "StInit";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 4;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar5 + 0x1c0) = *param_2;
  *(undefined4 *)(iVar5 + 0x1c4) = param_2[1];
  *(undefined4 *)(iVar5 + 0x1c8) = param_2[2];
  *(undefined4 *)(iVar5 + 0x1cc) = param_2[3];
  iVar5 = *(int *)(param_1 + 0xc);
  *(float *)(iVar5 + 0x2dc) = *(float *)(iVar5 + 0x2f0) * (float)param_2[2];
  *(float *)(iVar5 + 0x2e0) = (float)*(int *)(iVar5 + 0x2e4) * (float)param_2[3];
  iVar6 = *(int *)(param_1 + 0xc);
  fVar2 = *(float *)(iVar5 + 0x2dc);
  *(float *)(iVar5 + 0x1e0) = fVar2 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 0x1e4) = *(float *)(iVar6 + 0x14) * fVar2;
  *(float *)(iVar5 + 0x1e8) = *(float *)(iVar6 + 0x18) * fVar2;
  *(float *)(iVar5 + 0x1ec) = fVar2 * *(float *)(iVar6 + 0x1c);
  fVar2 = (float)param_2[2];
  *(float *)(iVar5 + 0x1f0) = fVar2 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 500) = *(float *)(iVar6 + 0x14) * fVar2;
  *(float *)(iVar5 + 0x1f8) = *(float *)(iVar6 + 0x18) * fVar2;
  *(float *)(iVar5 + 0x1fc) = fVar2 * *(float *)(iVar6 + 0x1c);
  FUN_007906c0();
  FUN_006c7800(*(undefined4 *)(param_1 + 0xc));
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x94);
  *piVar1 = *piVar1 + -1;
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StActions";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  FUN_006bac50();
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x94);
  *piVar1 = *piVar1 + 1;
  iVar5 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(iVar5 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar5 + 0x98) == '\0')) {
    if (*(int *)(iVar5 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar5 + 0xa0) == 1) && (*(int *)(iVar5 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar1 = *piVar1 + 1;
  iVar5 = *(int *)(param_1 + 0xc);
  *(char *)(iVar5 + 0x2f7) = *(char *)(iVar5 + 0x2f7) + '\x01';
  bVar3 = *(byte *)(iVar5 + 0x2f7);
  if ((bVar3 - 4 & 7) == 0) {
    *(byte *)(iVar5 + 0x2f5) = *(byte *)(iVar5 + 0x2f5) ^ 1;
  }
  if ((bVar3 & 7) == 0) {
    *(byte *)(iVar5 + 0x2f5) = *(byte *)(iVar5 + 0x2f5) ^ 2;
  }
  if ((bVar3 & 0xf) == 0) {
    *(undefined1 *)(iVar5 + 0x2f7) = 0;
    *(char *)(iVar5 + 0x2f6) = '\x01' - *(char *)(iVar5 + 0x2f6);
  }
  FUN_006bcc60(*(int *)(param_1 + 0xc) + 0x1d0,param_2);
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StIntegrate";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar5 + 0x2c);
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    iVar7 = *(int *)(param_1 + 0xc);
    iVar8 = *(int *)(*(int *)(iVar5 + 0x28) + iVar6 * 4);
    if (*(int *)(iVar8 + 0xc) == 0) {
      pvVar10 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar4 = "TtSingleObj";
        uVar9 = rdtsc();
        puVar4[1] = (int)uVar9;
        *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
      }
      iStack_7c = FUN_006d8790(iVar7 + 0x1d0,iVar7 + 0x1c0,iVar7 + 0x1f0,
                               *(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x4c),0xe0);
      FUN_006c2f40(*(undefined4 *)(*(int *)(iVar8 + 0x18) + 0x74),*(undefined4 *)(iVar8 + 0x48),
                   *(undefined4 *)(iVar8 + 0x4c));
      pvVar10 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar4 = &DAT_0083b1d0;
        uVar9 = rdtsc();
        puVar4[1] = (int)uVar9;
        *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
      }
    }
    else {
      iStack_7c = FUN_006d76a0(iVar7 + 0x1c0,iVar7 + 0x1d0,auStack_70,iVar8,
                               *(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x4c));
    }
    if (((5 < iStack_7c) && ((*(byte *)(iVar8 + 0x26) & 0xc) != 0)) &&
       (*(char *)(*(int *)(iVar8 + 0x18) + 0xd1) != '\0')) {
      FUN_006c6dc0(*(int *)(iVar8 + 0x18),iVar8);
    }
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x180) != 0) {
      pvVar10 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar4 = "StIslandPostIntegrateCb";
        uVar9 = rdtsc();
        puVar4[1] = (int)uVar9;
        *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
      }
      FUN_006d0810(*(undefined4 *)(param_1 + 0xc),iVar8,param_2);
    }
  }
  iVar5 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(iVar5 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar5 + 0x98) == '\0')) {
    if (*(int *)(iVar5 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar5 + 0xa0) == 1) && (*(int *)(iVar5 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x168) != 0) {
    pvVar10 = TlsGetValue(DAT_02dad244);
    puVar4 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar4 = "TtWorldPostIntegrateCb";
      uVar9 = rdtsc();
      puVar4[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
    }
    FUN_006d06b0(*(undefined4 *)(param_1 + 0xc),param_2);
    pvVar10 = TlsGetValue(DAT_02dad244);
    puVar4 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar4 = &DAT_0083b1d0;
      uVar9 = rdtsc();
      puVar4[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
    }
  }
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = &DAT_007c0b54;
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  return;
}

