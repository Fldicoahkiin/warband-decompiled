// Missile::update_entity_frame()  Windows 0x4e3890

void __fastcall FUN_004e3890(void *param_1)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float *pfVar12;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  float local_80 [16];
  float local_40 [16];
  
  iVar8 = DAT_008b829c;
  iVar7 = *(int *)((int)param_1 + 0x201c);
  if (iVar7 == 0) {
    return;
  }
  iVar5 = *(int *)((int)param_1 + 0x1c);
  if (iVar5 == 0) {
    FUN_004e3280(param_1,&local_98);
    FUN_0040f340(&local_98);
    uVar3 = local_90;
    uVar6 = local_94;
    fVar2 = local_98;
    local_98 = 0.0;
    local_94 = 0;
    *(float *)(iVar7 + 0x68) = fVar2;
    local_90 = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x6c) = uVar6;
    *(undefined4 *)(iVar7 + 0x70) = uVar3;
    *(undefined4 *)(iVar7 + 0x74) = local_8c;
    iVar7 = *(int *)((int)param_1 + 0x201c);
    *(undefined4 *)(iVar7 + 0x78) = 0;
    *(undefined4 *)(iVar7 + 0x7c) = 0;
    *(undefined4 *)(iVar7 + 0x80) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x84) = local_8c;
    FUN_00410c90((float *)(*(int *)((int)param_1 + 0x201c) + 0x58));
    iVar7 = *(int *)((int)param_1 + 0x201c);
    if (*(int *)(iVar7 + 0xfc) - *(int *)(iVar7 + 0xf8) >> 2 != 0) {
      local_84 = **(int **)(iVar7 + 0xf8);
      local_88 = 0;
      if (0 < *(int *)(local_84 + 0x98)) {
        piVar9 = (int *)(local_84 + 0x4c);
        do {
          if ((piVar9[1] - *piVar9 & 0xfffffffcU) != 0) {
            puVar4 = (undefined4 *)FUN_004146c0(local_80);
            local_9c = 1.5707964;
            puVar10 = (undefined4 *)(*(int *)*piVar9 + 0x218);
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar10 = puVar10 + 1;
            }
            FUN_00423dd0(&local_9c);
            fVar11 = (float10)0;
            if (fVar11 < (float10)*(float *)((int)param_1 + 0x2054)) {
              if ((DAT_00dd8048 != 1) || (*(int *)((int)param_1 + 0x1c) == 0)) {
                fVar11 = (float10)FUN_00448e90();
              }
              local_9c = 1.5 - *(float *)((int)param_1 + 0x2054) * (float)fVar11;
              FUN_00423f10((void *)(*(int *)*piVar9 + 0x218),&local_9c);
            }
          }
          local_88 = local_88 + 1;
          piVar9 = piVar9 + 4;
        } while (local_88 < *(int *)(local_84 + 0x98));
      }
    }
    iVar7 = *(int *)((int)param_1 + 0x201c);
    *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)((int)param_1 + 0x8c);
    *(undefined4 *)(iVar7 + 0x8c) = *(undefined4 *)((int)param_1 + 0x90);
    *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)((int)param_1 + 0x94);
    *(undefined4 *)(iVar7 + 0x94) = *(undefined4 *)((int)param_1 + 0x98);
    goto LAB_004e3bac;
  }
  if (*(char *)((int)param_1 + 0x18) != '\0') goto LAB_004e3ba5;
  if (iVar5 == 2) {
    puVar4 = (undefined4 *)((int)param_1 + 0x2c);
    puVar10 = (undefined4 *)(iVar7 + 0x58);
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    goto LAB_004e3bac;
  }
  if (iVar5 == 4) {
    if (*(int *)((*(uint *)((int)param_1 + 0x20) & 0xf) * 0x298 +
                 *(int *)(*(int *)(DAT_008b829c + 0xc778) +
                         (*(uint *)((int)param_1 + 0x20) >> 4) * 4) + 0x254) == 0)
    goto LAB_004e3bac;
    pfVar12 = local_80;
LAB_004e3ac9:
    puVar4 = (undefined4 *)FUN_00417920(pfVar12,(int)param_1 + 0x2c);
    puVar10 = (undefined4 *)(*(int *)((int)param_1 + 0x201c) + 0x58);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  else {
    if (iVar5 == 3) {
      uVar1 = *(uint *)((int)param_1 + 0x24);
      iVar5 = FUN_00474f50(uVar1);
      if (((iVar5 != 0) &&
          (*(int *)(*(int *)(*(int *)(iVar8 + 0x20) + (uVar1 >> 4) * 4) + 0x868 +
                   (uVar1 & 0xf) * 0x6200) != 0)) &&
         (*(int *)((int)param_1 + 0x28) <
          **(int **)(*(int *)(*(int *)(*(int *)(iVar8 + 0x20) + (uVar1 >> 4) * 4) + 0x868 +
                             (uVar1 & 0xf) * 0x6200) + 0x2d4))) {
        uVar6 = FUN_004accb0((int)param_1 + 0x28);
        FUN_00417920(local_80,uVar6);
        FUN_00410c90(local_80);
        pfVar12 = local_40;
        goto LAB_004e3ac9;
      }
    }
    else if (iVar5 != 1) goto LAB_004e3bac;
LAB_004e3ba5:
    *(undefined1 *)(iVar7 + 0x134) = 0;
  }
LAB_004e3bac:
  if ((*(int *)(*(int *)((int)param_1 + 0x201c) + 0x10c) -
       *(int *)(*(int *)((int)param_1 + 0x201c) + 0x108) >> 2 == 0) ||
     (*(int *)((int)param_1 + 0x1c) == 0)) {
    return;
  }
  FUN_004e35a0(param_1);
  return;
}

