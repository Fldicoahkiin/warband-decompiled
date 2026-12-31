// FUN_0053ddd0  Windows 0x53ddd0

void __thiscall FUN_0053ddd0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  piVar8 = (int *)(param_1 + 0xc);
  piVar10 = piVar8;
  piVar11 = (int *)(param_1 + 0x40c);
  for (iVar9 = 0x100; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar11 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar11 = piVar11 + 1;
  }
  bVar6 = false;
  FUN_0053db10();
  FUN_0053dbb0();
  if ((*(int *)(param_1 + 0xc64) != 0) && (cVar7 = FUN_0040f1f0(), cVar7 != '\0')) {
    FUN_0041e760();
  }
  if (*(int *)(param_1 + 0xc44) < 8) {
    *(int *)(param_1 + 0xc44) = *(int *)(param_1 + 0xc44) + 1;
    *(float *)(param_1 + 0xc0c) = *(float *)(param_1 + 0xc0c) * 0.5;
    *(float *)(param_1 + 0xc10) = *(float *)(param_1 + 0xc10) * 0.5;
  }
  if ((*(int *)(param_1 + 0xc14) != 0) || (*(int *)(param_1 + 0xc18) != 0)) {
    param_2 = 1.0 - param_2 * 50.0;
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    fVar4 = param_2 * *(float *)(param_1 + 0xc0c) + (float)*(int *)(param_1 + 0xc14) +
            (float)*(int *)(param_1 + 0xc58);
    *(float *)(param_1 + 0xc0c) = fVar4;
    fVar5 = *(float *)(param_1 + 0xc10) * param_2 + (float)*(int *)(param_1 + 0xc18) +
            (float)*(int *)(param_1 + 0xc5c);
    *(float *)(param_1 + 0xc10) = fVar5;
    fVar1 = -fVar5;
    if (fVar1 < *(float *)(param_1 + 0xc10)) {
      fVar1 = *(float *)(param_1 + 0xc10);
    }
    fVar2 = -fVar4;
    if (fVar2 < *(float *)(param_1 + 0xc0c)) {
      fVar2 = *(float *)(param_1 + 0xc0c);
    }
    if (fVar1 < fVar2) {
      fVar1 = fVar2;
    }
    if (30.0 < fVar1) {
      *(float *)(param_1 + 0xc0c) = fVar4 * (30.0 / fVar1);
      *(float *)(param_1 + 0xc10) = fVar5 * (30.0 / fVar1);
    }
    *(undefined4 *)(param_1 + 0xc44) = 0;
  }
  iVar9 = 0x40;
  do {
    if (piVar8[0x100] != *piVar8) {
      bVar6 = true;
    }
    if (piVar8[0x101] != piVar8[1]) {
      bVar6 = true;
    }
    if (piVar8[0x102] != piVar8[2]) {
      bVar6 = true;
    }
    if (piVar8[0x103] != piVar8[3]) {
      bVar6 = true;
    }
    piVar8 = piVar8 + 4;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  if (bVar6) {
    uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0xc20) * 2];
    iVar9 = (&DAT_008b84cc)[*(int *)(param_1 + 0xc20) * 2];
    *(uint *)(param_1 + 0xc28) = uVar3 + 80000;
    *(uint *)(param_1 + 0xc2c) = iVar9 + (uint)(0xfffec77f < uVar3);
  }
  *(undefined1 *)(param_1 + 0xc40) = 0;
  if (0.0 < (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xc20) * 2] -
                                      *(int *)(param_1 + 0xc2c)) -
                                      (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc20) * 2] <
                                            *(uint *)(param_1 + 0xc28)),
                                      (&DAT_008b84c8)[*(int *)(param_1 + 0xc20) * 2] -
                                      *(uint *)(param_1 + 0xc28)) / (float10)100000.0)) {
    *(undefined1 *)(param_1 + 0xc40) = 1;
    uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0xc20) * 2];
    iVar9 = (&DAT_008b84cc)[*(int *)(param_1 + 0xc20) * 2];
    *(uint *)(param_1 + 0xc28) = uVar3 + 15000;
    *(uint *)(param_1 + 0xc2c) = iVar9 + (uint)(0xffffc567 < uVar3);
  }
  return;
}

