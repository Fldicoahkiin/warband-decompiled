// Agent::set_action_channel(int const&, int const&)  Windows 0x4abb90

char __thiscall FUN_004abb90(void *param_1,int *param_2,float *param_3)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  int *piVar11;
  uint uVar12;
  float *pfVar13;
  float10 fVar14;
  undefined4 uVar15;
  uint local_14;
  float local_10;
  float local_c;
  int local_8 [2];
  
  local_10 = 1.0;
  fVar2 = *param_3;
  local_14 = 0;
  bVar7 = true;
  if ((int)fVar2 < 0) {
    local_14 = -(int)fVar2;
    local_c = -NAN;
    bVar7 = false;
    if ((int)fVar2 < -1) {
      bVar7 = true;
    }
  }
  else {
    local_c = fVar2;
    if ((int)fVar2 < -1) {
      return '\0';
    }
  }
  fVar2 = local_c;
  if (*(int *)(*(int *)((int)param_1 + 0x714) + 4) <= (int)local_c) {
    return '\0';
  }
  if (-1 < (int)local_c) {
    local_14 = local_14 | *(uint *)((int)local_c * 0x134 + 0x130 + DAT_01d9dfa0);
  }
  uVar12 = local_14;
  if ((local_c != *(float *)(*param_2 * 0x30 + 0x6b8 + (int)param_1)) ||
     (bVar6 = true,
     (-(uint)(local_c != -NAN) & local_14) != *(uint *)((int)param_1 + *param_2 * 0x30 + 0x6cc))) {
    bVar6 = false;
  }
  cVar8 = FUN_004a5fd0(&local_c,&local_14);
  if (cVar8 == '\0') {
    return '\0';
  }
  if (((((DAT_00a6f27c != 0) && (DAT_00dd8048 != 1)) && (*(int *)((int)param_1 + 0x5dfc) == 5)) &&
      ((*param_2 == 1 ||
       ((*(uint *)((int)fVar2 * 0x134 + 0x98 + **(int **)((int)param_1 + 0x714)) & 0x400) != 0))))
     && (((iVar3 = *(int *)((int)param_1 + 0x6e4), iVar3 == 0x1d9 ||
          ((iVar3 == 0x1da || (iVar3 == 0xc4)))) &&
         ((iVar4 = *(int *)((int)param_1 + 0x830), -1 < iVar4 &&
          (*(char *)(*(int *)((int)param_1 + iVar4 * 8 + 0x7d4) * 0xc38 + 0xbd0 + DAT_008b8554) ==
           '\t')))))) {
    if (iVar3 == 0x1d9) {
      if (0.8 < *(float *)((int)param_1 + 0x700)) goto LAB_004abd4a;
      if (*(float *)((int)param_1 + 0x700) <= 0.33) goto LAB_004abd2f;
LAB_004abd7e:
      *(uint *)((int)param_1 + iVar4 * 8 + 0x7d8) =
           *(uint *)((int)param_1 + iVar4 * 8 + 0x7d8) & 0xfffff1ff | 0x100;
    }
    else {
LAB_004abd2f:
      if ((iVar3 != 0x1da) || (*(float *)((int)param_1 + 0x700) <= 0.7)) {
        if ((iVar3 == 0xc4) && (0.5 < *(float *)((int)param_1 + 0x700))) goto LAB_004abd7e;
      }
      else {
LAB_004abd4a:
        puVar1 = (uint *)((int)param_1 + iVar4 * 8 + 0x7d8);
        *puVar1 = *puVar1 & 0xfffff2ff | 0x200;
      }
    }
  }
  if (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
    local_c = 0.0;
    if (((uVar12 & 0x20000000) != 0) && (DAT_00dd8048 == 1)) {
      local_c = 1.4013e-45;
    }
    FUN_004e7a40(*param_2,param_3,&local_c);
  }
  if ((((fVar2 == 2.57839e-43) || (fVar2 == 2.5924e-43)) || (fVar2 == 2.78858e-43)) ||
     (((fVar2 == 6.62814e-43 || (fVar2 == 6.65617e-43)) ||
      ((fVar2 == 6.64215e-43 || ((fVar2 == 2.74654e-43 || (fVar2 == 6.76827e-43)))))))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((local_14 & 0x200000) == 0) {
    if ((local_14 & 0x400000) == 0) goto LAB_004abe7d;
    fVar14 = (float10)FUN_004a9080(0,0);
    local_10 = (float)fVar14;
    if ((*(int *)((int)param_1 + 0x840) != 0) ||
       (piVar11 = (int *)FUN_004a38d0(param_1,local_8,1), *piVar11 < 0)) goto LAB_004abe7d;
    uVar15 = 1;
  }
  else {
    uVar15 = 0;
  }
  fVar14 = (float10)FUN_004a9080(uVar15,0);
  local_10 = (float)fVar14;
LAB_004abe7d:
  local_c = 10.0;
  local_8[0] = 0x3dcccccd;
  fVar14 = (float10)FUN_00416670(&local_10,local_8,&local_c);
  *(float *)(*param_2 * 0x30 + 0x6d8 + (int)param_1) = (float)fVar14;
  if (bVar5) {
    *(float *)(*param_2 * 0x30 + 0x6d8 + (int)param_1) =
         *(float *)((int)param_1 + 0x5f50) * *(float *)(*param_2 * 0x30 + 0x6d8 + (int)param_1);
  }
  if ((fVar2 == 1.97583e-43) && (uVar12 = *(uint *)((int)param_1 + 0x114), -1 < (int)uVar12)) {
    local_8[0] = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar12 >> 4) * 4) + 0x20 +
                         (uVar12 & 0xf) * 0x6200);
    FUN_004a17a0(local_8);
    *(undefined4 *)((int)param_1 + 0x70) =
         *(undefined4 *)
          (*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)((int)param_1 + 0x114) >> 4) * 4) +
           0x70 + (*(uint *)((int)param_1 + 0x114) & 0xf) * 0x6200);
  }
  if ((!bVar6) && ((DAT_00dd8048 == 2 || (DAT_00dd8048 == 3)))) {
    local_10 = *param_3;
    if ((int)local_10 < 0) {
      uVar12 = (-(int)local_10 & 0xfffU) * 2;
      if ((local_14 & 0x20000000) != 0) {
        uVar12 = uVar12 | 1;
      }
      local_10 = (float)-uVar12;
    }
    if (((local_14 & 0x1000000) == 0) && (bVar7)) {
      param_3 = (float *)CONCAT31(param_3._1_3_,1);
      local_c = 0.0;
      local_8[0] = (*param_2 != 0) + 4;
      FUN_0047a1f0(&local_c,(int)param_1 + 8,local_8,&local_10,&param_3);
    }
    else {
      local_8[0] = 0;
      param_3 = (float *)((*param_2 != 0) + 4);
      FUN_0047a3d0(local_8,(int)param_1 + 8,&param_3,&local_10);
    }
  }
  if ((local_14 & 0x8000000) != 0) {
    FUN_0049fef0(param_2,0);
  }
  if ((((*param_2 == 0) && (-1 < (int)fVar2)) &&
      ((*(uint *)((int)fVar2 * 0x134 + 0x98 + **(int **)((int)param_1 + 0x714)) & 0x400) != 0)) &&
     ((*(int *)((int)param_1 + 0x6e4) != -1 &&
      (pfVar13 = (float *)(local_14 & 0xfff),
      (float *)(*(uint *)((int)param_1 + 0x6f8) & 0xfff) < pfVar13)))) {
    param_3 = (float *)0x0;
    local_8[0] = -1;
    cVar9 = FUN_004a16a0(local_8,&param_3);
    local_8[0] = -1;
    param_3 = pfVar13;
    cVar10 = FUN_004a5fd0(local_8,&param_3);
    if (((cVar10 != '\0') && (cVar9 == '\0')) && ((DAT_00dd8048 == 2 || (DAT_00dd8048 == 3)))) {
      uVar12 = (int)pfVar13 * 2;
      if ((local_14 & 0x20000000) != 0) {
        uVar12 = uVar12 | 1;
      }
      local_c = (float)-uVar12;
      if (((local_14 & 0x1000000) == 0) && (bVar7)) {
        param_3 = (float *)CONCAT31(param_3._1_3_,1);
        local_8[0] = 5;
        local_10 = 0.0;
        FUN_0047a1f0(&local_10,(int)param_1 + 8,local_8,&local_c,&param_3);
      }
      else {
        param_3 = (float *)0x5;
        local_8[0] = 0;
        FUN_0047a3d0(local_8,(int)param_1 + 8,&param_3,&local_c);
      }
    }
  }
  if (((*param_2 == 1) && (FUN_004a38d0(param_1,local_8,0), -1 < local_8[0])) &&
     ((piVar11 = (int *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c),
      *(int *)((int)param_1 + *(int *)((int)param_1 + 0x830) * 4 + 0x74c) != 0 ||
      (DAT_00dd8048 != 1)))) {
    if ((local_14 & 0x10000000) != 0) {
      *(undefined4 *)(*piVar11 + 0xe0) = 0;
      return cVar8;
    }
    *(undefined4 *)(*piVar11 + 0xe0) = 0xffff;
  }
  return cVar8;
}

