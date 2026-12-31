// hkpMoppDefaultAssembler::findPlanes(hkpMoppTreeInternalNode const*, hkpMoppAssemblerNodeInfo const&, int&, int&)  Windows 0x72bad0

void __thiscall FUN_0072bad0(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float local_20;
  float fStack_1c;
  
  pfVar2 = *(float **)(param_2 + 0x60);
  iVar10 = 0;
  iVar12 = 0;
  iVar11 = 0;
  if ((*pfVar2 != 0.0) && (iVar10 = 1, *pfVar2 < 0.0)) {
    iVar12 = 1;
  }
  if (pfVar2[1] != 0.0) {
    iVar10 = iVar10 + 1;
    iVar11 = 1;
    if (pfVar2[1] < 0.0) {
      iVar12 = iVar12 + 1;
    }
  }
  if (pfVar2[2] != 0.0) {
    iVar10 = iVar10 + 1;
    iVar11 = 2;
    if (pfVar2[2] < 0.0) {
      iVar12 = iVar12 + 1;
    }
  }
  fVar1 = *(float *)(param_2 + 0x68);
  if (iVar10 == 1) {
    fVar13 = (float10)FUN_007566b0((*(float *)(param_2 + 100) -
                                   *(float *)(param_1 + 0x30 + iVar11 * 4)) *
                                   *(float *)(param_1 + 0x3c));
    iVar12 = FUN_00756820((float)fVar13);
    fVar13 = (float10)FUN_007566b0((fVar1 - *(float *)(param_1 + 0x30 + iVar11 * 4)) *
                                   *(float *)(param_1 + 0x3c));
    iVar8 = FUN_00756820((float)fVar13);
    iVar10 = *(int *)(param_3 + 0x28 + iVar11 * 4);
    bVar9 = (byte)*(undefined4 *)(param_3 + 0x24);
    iVar11 = iVar12 - iVar10 >> (bVar9 & 0x1f);
    iVar10 = (iVar8 - iVar10 >> (bVar9 & 0x1f)) + 1;
    if (iVar11 < 1) {
      iVar11 = 0;
    }
    else if (0xfe < iVar11) {
      iVar11 = 0xff;
    }
    if (iVar10 < 1) {
      iVar10 = 0;
    }
    else if (0xfe < iVar10) {
      iVar10 = 0xff;
    }
    *param_5 = iVar11;
    *param_4 = iVar10;
    if (*param_5 < 0) {
      *param_5 = 0;
      return;
    }
    return;
  }
  fVar4 = 1.0 / *(float *)(param_1 + 0x3c);
  local_20 = (float)*(undefined8 *)(param_1 + 0x30);
  fStack_1c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20);
  fVar6 = pfVar2[2] * (fVar4 * (float)*(int *)(param_3 + 0x30) + *(float *)(param_1 + 0x38)) +
          *pfVar2 * (fVar4 * (float)*(int *)(param_3 + 0x28) + local_20) +
          pfVar2[1] * ((float)*(int *)(param_3 + 0x2c) * fVar4 + fStack_1c);
  fVar7 = (float)(1 << ((byte)*(undefined4 *)(param_3 + 0x24) & 0x1f));
  fVar4 = 1.0;
  fVar5 = 1.0;
  if (iVar10 == 2) {
    fVar4 = 1.4142135;
    fVar5 = 0.5;
  }
  else if (iVar10 == 3) {
    fVar4 = 1.7320508;
    fVar5 = 0.33333334;
  }
  fVar3 = fVar4 * ((*(float *)(param_1 + 0x3c) * (*(float *)(param_2 + 100) - fVar6)) / fVar7);
  fVar4 = fVar4 * (((fVar1 - fVar6) * *(float *)(param_1 + 0x3c)) / fVar7);
  if (iVar12 != 0) {
    fVar3 = (float)(iVar12 * 0xff) + fVar3;
    fVar4 = (float)(iVar12 * 0xff) + fVar4;
  }
  iVar10 = FUN_00756750(fVar5 * fVar3);
  iVar11 = FUN_00756750(fVar5 * fVar4);
  iVar11 = iVar11 + 1;
  if (iVar10 < 1) {
    iVar10 = 0;
  }
  else if (0xfe < iVar10) {
    iVar10 = 0xff;
  }
  if (iVar11 < 1) {
    *param_5 = iVar10;
    *param_4 = 0;
    return;
  }
  if (0xfe < iVar11) {
    iVar11 = 0xff;
  }
  *param_5 = iVar10;
  *param_4 = iVar11;
  return;
}

