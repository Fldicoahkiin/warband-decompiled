// rglWidget_base::tick(float)  Windows 0x457db0

void __fastcall FUN_00457db0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  code *pcVar8;
  float10 fVar9;
  float10 fVar10;
  undefined8 uStack_48;
  
  (**(code **)(*param_1 + 0xc))();
  bVar5 = false;
  uStack_48 = CONCAT44(((&DAT_008b84cc)[param_1[6] * 2] - param_1[9]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[6] * 2] < (uint)param_1[8]),
                       (&DAT_008b84c8)[param_1[6] * 2] - param_1[8]);
  fVar9 = (float10)uStack_48;
  fVar10 = (float10)100000.0;
  uStack_48 = CONCAT44(((&DAT_008b84cc)[param_1[10] * 2] - param_1[0xd]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[10] * 2] < (uint)param_1[0xc]),
                       (&DAT_008b84c8)[param_1[10] * 2] - param_1[0xc]);
  fVar1 = (float)(fVar9 / fVar10);
  fVar9 = (float10)uStack_48;
  uStack_48 = CONCAT44(((&DAT_008b84cc)[param_1[0xe] * 2] - param_1[0x11]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[0xe] * 2] < (uint)param_1[0x10]),
                       (&DAT_008b84c8)[param_1[0xe] * 2] - param_1[0x10]);
  fVar2 = (float)(fVar9 / fVar10);
  fVar9 = (float10)uStack_48;
  uStack_48 = CONCAT44(((&DAT_008b84cc)[param_1[0x12] * 2] - param_1[0x15]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[0x12] * 2] < (uint)param_1[0x14]),
                       (&DAT_008b84c8)[param_1[0x12] * 2] - param_1[0x14]);
  fVar3 = (float)(fVar9 / fVar10);
  fVar9 = (float10)uStack_48;
  uStack_48 = CONCAT44(((&DAT_008b84cc)[param_1[0x16] * 2] - param_1[0x19]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[0x16] * 2] < (uint)param_1[0x18]),
                       (&DAT_008b84c8)[param_1[0x16] * 2] - param_1[0x18]);
  fVar4 = (float)(fVar9 / fVar10);
  fVar9 = (float10)uStack_48;
  uStack_48 = CONCAT44(((&DAT_008b84cc)[param_1[0x1a] * 2] - param_1[0x1d]) -
                       (uint)((uint)(&DAT_008b84c8)[param_1[0x1a] * 2] < (uint)param_1[0x1c]),
                       (&DAT_008b84c8)[param_1[0x1a] * 2] - param_1[0x1c]);
  fVar7 = (float)(fVar9 / fVar10);
  if ((float)param_1[0x22] <= fVar7) {
    if ((char)param_1[0x35] != '\0') {
      fVar6 = (float)param_1[0x26];
      fVar7 = (float)param_1[0x27];
      *(undefined1 *)(param_1 + 0x35) = 0;
      goto LAB_00457f84;
    }
  }
  else {
    fVar6 = (1.0 / (float)param_1[0x22]) *
            (((float)param_1[0x22] - fVar7) * (float)param_1[0x2e] + (float)param_1[0x26] * fVar7);
    fVar7 = (1.0 / (float)param_1[0x22]) *
            (((float)param_1[0x22] - fVar7) * (float)param_1[0x2f] + fVar7 * (float)param_1[0x27]);
LAB_00457f84:
    pcVar8 = *(code **)(*param_1 + 0x7c);
    param_1[0x65] = (int)fVar6;
    param_1[0x66] = (int)fVar7;
    (*pcVar8)();
    bVar5 = true;
  }
  if ((float)param_1[0x1e] <= fVar1) {
    if ((char)param_1[0x34] != '\0') {
      *(undefined1 *)(param_1 + 0x34) = 0;
      goto LAB_00458174;
    }
  }
  else {
    fVar7 = (float)param_1[0x1e] - fVar1;
    fVar6 = 1.0 / (float)param_1[0x1e];
    FUN_00626f90((double)(((float)*(byte *)(param_1 + 0x28) * fVar1 +
                          (float)*(byte *)(param_1 + 0x30) * fVar7) * fVar6));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc1) * fVar7 +
                          (float)*(byte *)((int)param_1 + 0xa1) * fVar1) * fVar6));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc2) * fVar7 +
                          (float)*(byte *)((int)param_1 + 0xa2) * fVar1) * fVar6));
    FUN_00624870();
LAB_00458174:
    (**(code **)(*param_1 + 0xbc))();
    bVar5 = true;
  }
  if ((float)param_1[0x1f] <= fVar2) {
    if (*(char *)((int)param_1 + 0xd1) != '\0') {
      pcVar8 = *(code **)(*param_1 + 0xbc);
      *(undefined1 *)((int)param_1 + 0xd1) = 0;
      goto LAB_00458274;
    }
  }
  else {
    FUN_00626f90((double)((1.0 / (float)param_1[0x1f]) *
                         ((float)*(byte *)((int)param_1 + 199) * ((float)param_1[0x1f] - fVar2) +
                         (float)*(byte *)((int)param_1 + 0xa7) * fVar2)));
    FUN_00624870();
    pcVar8 = *(code **)(*param_1 + 0xbc);
LAB_00458274:
    (*pcVar8)();
    bVar5 = true;
  }
  if ((float)param_1[0x20] <= fVar3) {
    if (*(char *)((int)param_1 + 0xd2) != '\0') {
      *(undefined1 *)((int)param_1 + 0xd2) = 0;
      goto LAB_00458439;
    }
  }
  else {
    fVar1 = (float)param_1[0x20] - fVar3;
    fVar2 = 1.0 / (float)param_1[0x20];
    FUN_00626f90((double)(((float)*(byte *)(param_1 + 0x2a) * fVar3 +
                          (float)*(byte *)(param_1 + 0x32) * fVar1) * fVar2));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc9) * fVar1 +
                          (float)*(byte *)((int)param_1 + 0xa9) * fVar3) * fVar2));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xca) * fVar1 +
                          (float)*(byte *)((int)param_1 + 0xaa) * fVar3) * fVar2));
    FUN_00624870();
LAB_00458439:
    (**(code **)(*param_1 + 0xc0))();
    bVar5 = true;
  }
  if ((float)param_1[0x21] <= fVar4) {
    if (*(char *)((int)param_1 + 0xd3) == '\0') goto LAB_00458548;
    pcVar8 = *(code **)(*param_1 + 0xc0);
    *(undefined1 *)((int)param_1 + 0xd3) = 0;
  }
  else {
    FUN_00626f90((double)((1.0 / (float)param_1[0x21]) *
                         ((float)*(byte *)((int)param_1 + 0xcf) * ((float)param_1[0x21] - fVar4) +
                         (float)*(byte *)((int)param_1 + 0xaf) * fVar4)));
    FUN_00624870();
    pcVar8 = *(code **)(*param_1 + 0xc0);
  }
  (*pcVar8)();
  bVar5 = true;
LAB_00458548:
  if ((float)param_1[0x23] <= (float)((float10)uStack_48 / fVar10)) {
    if (*(char *)((int)param_1 + 0xd5) != '\0') {
      FUN_00456bf0();
      *(undefined1 *)((int)param_1 + 0xd5) = 0;
    }
  }
  else {
    FUN_00456bf0();
  }
  if (bVar5) {
    (**(code **)(*param_1 + 0xb8))();
  }
  return;
}

