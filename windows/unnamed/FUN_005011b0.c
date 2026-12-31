// FUN_005011b0  Windows 0x5011b0

void __fastcall FUN_005011b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  float fStack_8;
  
  local_20 = (int *)(&DAT_00fb4d28 + param_1);
  iVar7 = 5;
  piVar5 = local_20;
  do {
    iVar8 = 5;
    do {
      *piVar5 = 0;
      piVar5[0x1a] = 0;
      piVar4 = piVar5 + 0x33;
      iVar6 = 0xf;
      do {
        *piVar4 = 0;
        piVar4 = piVar4 + 0x19;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = *(int *)(param_1 + 0x9f8);
  *(int *)(&DAT_00fb4d20 + param_1) = iVar7 / *(int *)(&DAT_00f9310c + param_1);
  if (*(int *)(&DAT_00f9310c + param_1) / 2 < iVar7 % *(int *)(&DAT_00f9310c + param_1)) {
    *(int *)(&DAT_00fb4d20 + param_1) = *(int *)(&DAT_00fb4d20 + param_1) + 1;
  }
  iVar7 = *(int *)(&DAT_00fb4d20 + param_1);
  if (iVar7 < 1) {
    iVar7 = 1;
  }
  else if (4 < iVar7) {
    iVar7 = 4;
  }
  iVar8 = *(int *)(param_1 + 0x9fc);
  *(int *)(&DAT_00fb4d20 + param_1) = iVar7;
  *(int *)(&DAT_00fb4d24 + param_1) = iVar8 / *(int *)(&DAT_00f9310c + param_1);
  if (*(int *)(&DAT_00f9310c + param_1) / 2 < iVar8 % *(int *)(&DAT_00f9310c + param_1)) {
    *(int *)(&DAT_00fb4d24 + param_1) = *(int *)(&DAT_00fb4d24 + param_1) + 1;
  }
  iVar7 = *(int *)(&DAT_00fb4d24 + param_1);
  if (iVar7 < 1) {
    iVar7 = 1;
  }
  else if (4 < iVar7) {
    iVar7 = 4;
  }
  *(int *)(&DAT_00fb4d24 + param_1) = iVar7;
  local_14 = 0;
  if (0 < iVar7) {
    iVar7 = *(int *)(&DAT_00fb4d20 + param_1);
    do {
      local_18 = 0;
      if (0 < iVar7) {
        piVar5 = local_20;
        local_24 = local_14;
        do {
          iVar7 = FUN_0044b400(9);
          *piVar5 = iVar7;
          iVar7 = *(int *)(&DAT_00f9310c + param_1);
          iVar8 = iVar7;
          if (local_18 == *(int *)(&DAT_00fb4d20 + param_1) + -1) {
            iVar8 = *(int *)(param_1 + 0x9f8);
            if (iVar7 / 2 < iVar8 % iVar7) {
              iVar8 = iVar8 % iVar7;
            }
            else {
              iVar8 = iVar8 % iVar7 + iVar7;
            }
          }
          if (local_14 == *(int *)(&DAT_00fb4d24 + param_1) + -1) {
            if (iVar7 / 2 < *(int *)(param_1 + 0x9fc) % iVar7) {
              iVar7 = *(int *)(param_1 + 0x9fc) % iVar7;
            }
            else {
              iVar7 = *(int *)(param_1 + 0x9fc) % iVar7 + iVar7;
            }
          }
          local_1c = 0;
          (**(code **)(*(int *)*piVar5 + 0x18))(&local_1c,1);
          iVar8 = (*(int *)(&DAT_00f9310c + param_1) * local_24 + (iVar8 / 2) * 0xfb + iVar7 / 2) *
                  0x94;
          uVar2 = *(undefined4 *)(iVar8 + 0xa0c + param_1);
          local_24 = local_24 + 0xfb;
          puVar1 = (undefined4 *)(iVar8 + 0xa08 + param_1);
          uVar3 = puVar1[3];
          iVar7 = *piVar5;
          fStack_8 = *(float *)(iVar8 + 0xa10 + param_1) + 2.0;
          *(undefined4 *)(iVar7 + 0xe0) = *puVar1;
          *(undefined4 *)(iVar7 + 0xe4) = uVar2;
          *(float *)(iVar7 + 0xe8) = fStack_8;
          *(undefined4 *)(iVar7 + 0xec) = uVar3;
          iVar7 = *(int *)(&DAT_00fb4d20 + param_1);
          local_18 = local_18 + 1;
          piVar5 = piVar5 + 5;
        } while (local_18 < iVar7);
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + 1;
    } while (local_14 < *(int *)(&DAT_00fb4d24 + param_1));
  }
  return;
}

