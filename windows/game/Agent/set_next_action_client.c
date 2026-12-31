// Agent::set_next_action_client(int const&, int const&)  Windows 0x4b4b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b4b20(void *param_1,int *param_2,float *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  float10 fVar12;
  float local_c;
  float local_8 [2];
  
  piVar4 = param_2;
  if (*(int *)((int)param_1 + 0x868) == 0) {
    return;
  }
  fVar11 = *param_3;
  uVar10 = 0;
  if ((int)fVar11 < 0) {
    if ((-(int)fVar11 & 1U) != 0) {
      uVar10 = 0x20000000;
    }
    param_3 = (float *)(uVar10 | -(int)fVar11 >> 1);
    fVar11 = -NAN;
    local_c = (float)-(int)param_3;
  }
  else {
    param_3 = *(float **)((int)fVar11 * 0x134 + 0x130 + DAT_01d9dfa0);
    iVar1 = *(int *)(*(int *)(**(int **)((int)param_1 + 0x714) + 0x90 + (int)fVar11 * 0x134) + 0x1c)
    ;
    if (**(int **)(*(int *)((int)param_1 + 0x868) + 0x2d4) !=
        (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4)) / 0x1c) {
      return;
    }
    local_c = fVar11;
  }
  uVar10 = (uint)param_3;
  if ((*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) && (DAT_00dd8048 == 1)) {
    uVar7 = *(int *)(DAT_008b829c + 0x5692c) + *(int *)(DAT_008b829c + 0x56928) & 0x800003ff;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffc00) + 1;
    }
    fVar8 = (float)(uVar7 + 0x3ff & 0x800003ff);
    if ((int)fVar8 < 0) {
      fVar8 = (float)(((int)fVar8 - 1U | 0xfffffc00) + 1);
    }
    while (fVar8 != *(float *)(DAT_008b829c + 0x56928)) {
      dVar3 = (double)*(longlong *)(DAT_008b829c + 0x50928 + (int)fVar8 * 0x18);
      dVar2 = (double)_DAT_01d9a4a8 - 50000.0;
      if ((NAN(dVar2) || NAN(dVar3)) || dVar2 < dVar3 == (dVar2 == dVar3)) break;
      fVar8 = (float)((int)fVar8 + 0x3ffU & 0x800003ff);
      if ((int)fVar8 < 0) {
        fVar8 = (float)(((int)fVar8 - 1U | 0xfffffc00) + 1);
      }
    }
    local_8[0] = (float)(*(int *)(DAT_008b829c + 0x5692c) + *(int *)(DAT_008b829c + 0x56928) &
                        0x800003ff);
    if ((int)local_8[0] < 0) {
      local_8[0] = (float)(((int)local_8[0] - 1U | 0xfffffc00) + 1);
    }
    while (fVar8 != local_8[0]) {
      iVar1 = DAT_008b829c + 0x50928 + (int)fVar8 * 0x18;
      if (((*(int *)(iVar1 + 0xc) == *param_2) && (*(float *)(iVar1 + 8) == local_c)) &&
         (*(int *)(iVar1 + 0x10) == 1)) {
        return;
      }
      fVar8 = (float)((int)fVar8 + 0x401U & 0x800003ff);
      if ((int)fVar8 < 0) {
        fVar8 = (float)(((int)fVar8 - 1U | 0xfffffc00) + 1);
      }
    }
  }
  if (*(float *)(*param_2 * 0x30 + 0x6b4 + (int)param_1) == fVar11) {
    return;
  }
  *(float *)((int)param_1 + *param_2 * 0x30 + 0x6b8) = fVar11;
  *(float **)(*param_2 * 0x30 + 0x6c8 + (int)param_1) = param_3;
  if ((*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) && (fVar11 == 1.79366e-43)) {
    param_3 = (float *)0x0;
    FUN_0049e6c0(&param_3);
    param_3 = (float *)((uint)param_3 & 0xffffff00);
  }
  else if ((((fVar11 == 2.57839e-43) || ((fVar11 == 2.5924e-43 || (fVar11 == 2.78858e-43)))) ||
           (fVar11 == 6.62814e-43)) ||
          ((((fVar11 == 6.65617e-43 || (fVar11 == 6.64215e-43)) || (fVar11 == 2.74654e-43)) ||
           (fVar11 == 6.76827e-43)))) {
    param_3 = (float *)CONCAT31(param_3._1_3_,1);
  }
  else {
    param_3 = (float *)((uint)param_3._1_3_ << 8);
  }
  if ((uVar10 & 0x200000) == 0) {
    if ((uVar10 & 0x400000) == 0) {
      *(undefined4 *)(*piVar4 * 0x30 + 0x6d8 + (int)param_1) = 0x3f800000;
      goto LAB_004b4e97;
    }
    param_2 = (int *)0x41200000;
    local_8[0] = 0.1;
    fVar12 = (float10)FUN_004a9080(0,0);
    local_c = (float)fVar12;
    fVar12 = (float10)FUN_00416670(&local_c,local_8,&param_2);
    *(float *)(*piVar4 * 0x30 + 0x6d8 + (int)param_1) = (float)fVar12;
    if ((*(int *)((int)param_1 + 0x840) != 0) ||
       (piVar5 = (int *)FUN_004a38d0(param_1,(int *)local_8,1), *piVar5 < 0)) goto LAB_004b4e97;
    param_2 = (int *)0x41200000;
    local_8[0] = 0.1;
    fVar12 = (float10)FUN_004a9080(1,0);
    local_c = (float)fVar12;
    pfVar9 = local_8;
    pfVar6 = &local_c;
  }
  else {
    param_2 = (int *)0x41200000;
    local_c = 0.1;
    fVar12 = (float10)FUN_004a9080(0,param_3);
    local_8[0] = (float)fVar12;
    pfVar9 = &local_c;
    pfVar6 = local_8;
  }
  fVar12 = (float10)FUN_00416670(pfVar6,pfVar9,&param_2);
  *(float *)(*piVar4 * 0x30 + 0x6d8 + (int)param_1) = (float)fVar12;
LAB_004b4e97:
  if ((char)param_3 != '\0') {
    *(float *)(*piVar4 * 0x30 + 0x6d8 + (int)param_1) =
         *(float *)((int)param_1 + 0x5f50) * *(float *)(*piVar4 * 0x30 + 0x6d8 + (int)param_1);
  }
  if ((*(uint *)(*piVar4 * 0x30 + 0x6c8 + (int)param_1) & 0x8000000) != 0) {
    FUN_0049fef0(piVar4,0);
  }
  if ((*piVar4 == 1) && (FUN_004a38d0(param_1,(int *)local_8,0), -1 < (int)local_8[0])) {
    if ((*(uint *)((int)param_1 + 0x6f8) & 0x10000000) == 0) {
      if (*(int *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c) != 0) {
        *(undefined4 *)(*(int *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c) + 0xe0)
             = 0xffff;
      }
    }
    else if (*(int *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c) != 0) {
      *(undefined4 *)(*(int *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c) + 0xe0) =
           0;
      return;
    }
  }
  return;
}

