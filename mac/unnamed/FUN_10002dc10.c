// FUN_10002dc10  macOS 0x10002dc10

long FUN_10002dc10(undefined8 param_1,long param_2,float *param_3)

{
  float fVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar3 = *(long *)(param_2 + 0x98);
  fVar5 = *(float *)(lVar3 + 0x50);
  if (*(float *)(lVar3 + 0x60) <= *(float *)(lVar3 + 0x50)) {
    fVar5 = *(float *)(lVar3 + 0x60);
  }
  *param_3 = fVar5;
  fVar6 = *(float *)(lVar3 + 0x54);
  if (*(float *)(lVar3 + 100) <= *(float *)(lVar3 + 0x54)) {
    fVar6 = *(float *)(lVar3 + 100);
  }
  param_3[1] = fVar6;
  fVar7 = *(float *)(lVar3 + 0x58);
  if (*(float *)(lVar3 + 0x68) <= *(float *)(lVar3 + 0x58)) {
    fVar7 = *(float *)(lVar3 + 0x68);
  }
  param_3[2] = fVar7;
  fVar8 = *(float *)(lVar3 + 0x5c);
  if (*(float *)(lVar3 + 0x6c) <= *(float *)(lVar3 + 0x5c)) {
    fVar8 = *(float *)(lVar3 + 0x6c);
  }
  param_3[3] = fVar8;
  lVar3 = *(long *)(param_2 + 0x98);
  fVar9 = *(float *)(lVar3 + 0x50);
  if (*(float *)(lVar3 + 0x50) <= *(float *)(lVar3 + 0x60)) {
    fVar9 = *(float *)(lVar3 + 0x60);
  }
  param_3[4] = fVar9;
  fVar10 = *(float *)(lVar3 + 0x54);
  if (*(float *)(lVar3 + 0x54) <= *(float *)(lVar3 + 100)) {
    fVar10 = *(float *)(lVar3 + 100);
  }
  param_3[5] = fVar10;
  fVar11 = *(float *)(lVar3 + 0x58);
  if (*(float *)(lVar3 + 0x58) <= *(float *)(lVar3 + 0x68)) {
    fVar11 = *(float *)(lVar3 + 0x68);
  }
  param_3[6] = fVar11;
  fVar12 = *(float *)(lVar3 + 0x5c);
  if (*(float *)(lVar3 + 0x5c) <= *(float *)(lVar3 + 0x6c)) {
    fVar12 = *(float *)(lVar3 + 0x6c);
  }
  param_3[7] = fVar12;
  lVar3 = 0x14c;
  if ('\x01' < *(char *)(*(long *)(param_2 + 0x38) + 0x20)) {
    iVar4 = 1;
    do {
      lVar2 = *(long *)(param_2 + 0x98);
      fVar1 = *(float *)(lVar2 + -0xc + lVar3);
      if (fVar1 <= fVar5) {
        fVar5 = fVar1;
      }
      *param_3 = fVar5;
      fVar1 = *(float *)(lVar2 + -8 + lVar3);
      if (fVar1 <= fVar6) {
        fVar6 = fVar1;
      }
      param_3[1] = fVar6;
      fVar1 = *(float *)(lVar2 + -4 + lVar3);
      if (fVar1 <= fVar7) {
        fVar7 = fVar1;
      }
      param_3[2] = fVar7;
      if (*(float *)(lVar2 + lVar3) <= fVar8) {
        fVar8 = *(float *)(lVar2 + lVar3);
      }
      param_3[3] = fVar8;
      fVar1 = *(float *)(lVar2 + -0x1c + lVar3);
      if (fVar1 <= fVar5) {
        fVar5 = fVar1;
      }
      *param_3 = fVar5;
      fVar1 = *(float *)(lVar2 + -0x18 + lVar3);
      if (fVar1 <= fVar6) {
        fVar6 = fVar1;
      }
      param_3[1] = fVar6;
      fVar1 = *(float *)(lVar2 + -0x14 + lVar3);
      if (fVar1 <= fVar7) {
        fVar7 = fVar1;
      }
      param_3[2] = fVar7;
      fVar1 = *(float *)(lVar2 + -0x10 + lVar3);
      if (fVar1 <= fVar8) {
        fVar8 = fVar1;
      }
      param_3[3] = fVar8;
      fVar1 = *(float *)(lVar2 + -0xc + lVar3);
      if (fVar9 <= fVar1) {
        fVar9 = fVar1;
      }
      param_3[4] = fVar9;
      fVar1 = *(float *)(lVar2 + -8 + lVar3);
      if (fVar10 <= fVar1) {
        fVar10 = fVar1;
      }
      param_3[5] = fVar10;
      fVar1 = *(float *)(lVar2 + -4 + lVar3);
      if (fVar11 <= fVar1) {
        fVar11 = fVar1;
      }
      param_3[6] = fVar11;
      if (fVar12 <= *(float *)(lVar2 + lVar3)) {
        fVar12 = *(float *)(lVar2 + lVar3);
      }
      param_3[7] = fVar12;
      fVar1 = *(float *)(lVar2 + -0x1c + lVar3);
      if (fVar9 <= fVar1) {
        fVar9 = fVar1;
      }
      param_3[4] = fVar9;
      fVar1 = *(float *)(lVar2 + -0x18 + lVar3);
      if (fVar10 <= fVar1) {
        fVar10 = fVar1;
      }
      param_3[5] = fVar10;
      fVar1 = *(float *)(lVar2 + -0x14 + lVar3);
      if (fVar11 <= fVar1) {
        fVar11 = fVar1;
      }
      param_3[6] = fVar11;
      fVar1 = *(float *)(lVar2 + -0x10 + lVar3);
      if (fVar12 <= fVar1) {
        fVar12 = fVar1;
      }
      param_3[7] = fVar12;
      lVar3 = lVar3 + 0xe0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(char *)(*(long *)(param_2 + 0x38) + 0x20));
  }
  return lVar3;
}

