// rglScrollable_widget::tick(float)  Windows 0x464c60

void __fastcall FUN_00464c60(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float10 fVar13;
  int iStack_6c;
  undefined8 uStack_4c;
  
  (**(code **)(*param_1 + 0xc))();
  param_1[0x1d9] = *(int *)(param_1[0x1d8] + 0x1b4);
  param_1[0x1da] = *(int *)(param_1[0x1d8] + 0x1b8);
  piVar10 = param_1 + 0x1d4;
  iStack_6c = 2;
  do {
    if (((int *)*piVar10 != (int *)0x0) && (piVar10[2] != 0)) {
      fVar12 = (float10)(**(code **)(*(int *)*piVar10 + 0x4c))();
      pfVar1 = (float *)(param_1[0x1d8] + (-0x59c - (int)param_1) + (int)piVar10);
      piVar10[5] = (int)(((*(float *)(param_1[0x1d8] + (-0x5a4 - (int)param_1) + (int)piVar10) -
                          *pfVar1) - (float)piVar10[-0x169]) * (float)fVar12 + *pfVar1);
    }
    piVar10 = piVar10 + 1;
    iStack_6c = iStack_6c + -1;
  } while (iStack_6c != 0);
  (**(code **)(*param_1 + 0x6c))(param_1[0x1d8]);
  uStack_4c = CONCAT44(((&DAT_008b84cc)[param_1[6] * 2] - param_1[9]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[6] * 2] < (uint)param_1[8]),
                       (&DAT_008b84c8)[param_1[6] * 2] - param_1[8]);
  fVar12 = (float10)uStack_4c;
  fVar13 = (float10)100000.0;
  uStack_4c = CONCAT44(((&DAT_008b84cc)[param_1[10] * 2] - param_1[0xd]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[10] * 2] < (uint)param_1[0xc]),
                       (&DAT_008b84c8)[param_1[10] * 2] - param_1[0xc]);
  fVar2 = (float)(fVar12 / fVar13);
  fVar12 = (float10)uStack_4c;
  uStack_4c = CONCAT44(((&DAT_008b84cc)[param_1[0x16] * 2] - param_1[0x19]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[0x16] * 2] < (uint)param_1[0x18]),
                       (&DAT_008b84c8)[param_1[0x16] * 2] - param_1[0x18]);
  fVar3 = (float)(fVar12 / fVar13);
  fVar12 = (float10)uStack_4c;
  uStack_4c = CONCAT44(((&DAT_008b84cc)[param_1[0x1a] * 2] - param_1[0x1d]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[0x1a] * 2] < (uint)param_1[0x1c]),
                       (&DAT_008b84c8)[param_1[0x1a] * 2] - param_1[0x1c]);
  fVar4 = (float)(fVar12 / fVar13);
  fVar5 = (float)((float10)uStack_4c / fVar13);
  if ((float)param_1[0x22] <= fVar4) {
    if ((char)param_1[0x35] != '\0') {
      *(undefined1 *)(param_1 + 0x35) = 0;
      FUN_00464c00();
    }
  }
  else {
    fVar6 = (float)param_1[0x22];
    fVar7 = (float)param_1[0x22];
    fVar8 = (float)param_1[0x26];
    fVar9 = (float)param_1[0x2e];
    (**(code **)(*(int *)**(undefined4 **)(param_1[0x1d8] + 0x364) + 0x7c))();
    param_1[0x66] = (int)((1.0 / fVar6) * ((fVar7 - fVar4) * fVar9 + fVar8 * fVar4));
    param_1[0x65] = (int)(1.0 / fVar6);
    FUN_00464940();
  }
  if ((float)param_1[0x1e] <= fVar2) {
    if ((char)param_1[0x34] != '\0') {
      *(undefined1 *)(param_1 + 0x34) = 0;
      goto LAB_0046507d;
    }
  }
  else {
    fVar4 = (float)param_1[0x1e] - fVar2;
    fVar6 = 1.0 / (float)param_1[0x1e];
    FUN_00626f90((double)(((float)*(byte *)(param_1 + 0x28) * fVar2 +
                          (float)*(byte *)(param_1 + 0x30) * fVar4) * fVar6));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc1) * fVar4 +
                          (float)*(byte *)((int)param_1 + 0xa1) * fVar2) * fVar6));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc2) * fVar4 +
                          (float)*(byte *)((int)param_1 + 0xa2) * fVar2) * fVar6));
    FUN_00624870();
LAB_0046507d:
    FUN_00464810();
  }
  if ((float)param_1[0x1f] <= fVar3) {
    if (*(char *)((int)param_1 + 0xd1) == '\0') goto LAB_0046512f;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
  }
  else {
    FUN_00626f90((double)((1.0 / (float)param_1[0x1f]) *
                         ((float)*(byte *)((int)param_1 + 199) * ((float)param_1[0x1f] - fVar3) +
                         (float)*(byte *)((int)param_1 + 0xa7) * fVar3)));
    FUN_00624870();
  }
  FUN_00464880();
LAB_0046512f:
  if ((float)param_1[0x23] <= fVar5) {
    if (*(char *)((int)param_1 + 0xd5) != '\0') {
      FUN_00456bf0();
      FUN_00464940();
      *(undefined1 *)((int)param_1 + 0xd5) = 0;
    }
  }
  else {
    fVar2 = (1.0 / (float)param_1[0x23]) *
            (((float)param_1[0x23] - fVar5) * (float)param_1[0x2c] + (float)param_1[0x24] * fVar5);
    param_1[0x69] = (int)fVar2;
    fVar3 = (1.0 / (float)param_1[0x23]) *
            (((float)param_1[0x23] - fVar5) * (float)param_1[0x2d] + fVar5 * (float)param_1[0x25]);
    param_1[0x6a] = (int)fVar3;
    if ((int *)param_1[0xaa] == (int *)0x0) {
      param_1[0x67] = (int)fVar2;
      param_1[0x68] = (int)fVar3;
    }
    else {
      (**(code **)(*(int *)param_1[0xaa] + 0x6c))();
    }
    (**(code **)(*param_1 + 0x70))();
    FUN_00464940();
  }
  if ((*(byte *)(param_1 + 0x6f) & 1) == 0) {
    (**(code **)(*param_1 + 0xc))();
    puVar11 = (undefined4 *)param_1[0xd9];
    if (puVar11 != (undefined4 *)param_1[0xda]) {
      do {
        (**(code **)(*(int *)*puVar11 + 0x1c))();
        puVar11 = puVar11 + 1;
      } while (puVar11 != (undefined4 *)param_1[0xda]);
    }
  }
  return;
}

