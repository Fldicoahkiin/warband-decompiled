// Notes_window::check(float)  macOS 0x1009608a6

void FUN_1009608a6(long param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined1 local_31;
  
  if (DAT_10383f008 != 0) {
    if ((0.7 <= DAT_10383a180) ||
       (fVar2 = *(float *)(*(long *)(param_1 + 0x188) + 0x1b8),
       pfVar1 = (float *)(*(long *)(param_1 + 0x198) + 0x1b8), fVar2 < *pfVar1 || fVar2 == *pfVar1))
    {
      FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_1 + 400) + 0x820));
      lVar6 = *(long *)(param_1 + 400);
    }
    else {
      FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_1 + 0x198) + 0x820));
      lVar6 = *(long *)(param_1 + 0x198);
    }
    (**(code **)(**(long **)(lVar6 + 0x820) + 0xc0))(*(long **)(lVar6 + 0x820),0x10000);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1e0) + 0xb8))(*(long **)(param_1 + 0x1e0),0x10000);
  if (cVar5 != '\0') {
    puVar7 = *(undefined4 **)(param_1 + 0x218);
    puVar9 = *(undefined4 **)(param_1 + 0x220);
    if (puVar7 == puVar9) {
      FUN_1008e56ae(param_1 + 0x210,param_1 + 0x238);
      puVar7 = *(undefined4 **)(param_1 + 0x218);
      puVar9 = *(undefined4 **)(param_1 + 0x220);
    }
    else {
      *puVar7 = *(undefined4 *)(param_1 + 0x238);
      puVar7 = puVar7 + 1;
      *(undefined4 **)(param_1 + 0x218) = puVar7;
    }
    if (puVar7 == puVar9) {
      FUN_1008e56ae(param_1 + 0x210,param_1 + 0x23c);
    }
    else {
      *puVar7 = *(undefined4 *)(param_1 + 0x23c);
      *(undefined4 **)(param_1 + 0x218) = puVar7 + 1;
    }
    FUN_100921250(param_1 + 0x1f8,
                  (*(long *)(param_1 + 0x200) - *(long *)(param_1 + 0x1f8) >> 2) + -2);
    if (*(int *)(param_1 + 0x238) == *(int *)(param_1 + 0x228)) {
      lVar6 = *(long *)(*(long *)(param_1 + 400) + 0x820);
      *(float *)(param_1 + 0x240) =
           (*(float *)(lVar6 + 0x1b4 + (ulong)*(uint *)(lVar6 + 0x6a8) * 4) -
           *(float *)(lVar6 + 0x6ac)) *
           ((*(float *)(lVar6 + 0x304) - *(float *)(lVar6 + 0x308)) /
           (*(float *)(lVar6 + 0x30c) - *(float *)(lVar6 + 0x308)));
    }
    FUN_10096108a(param_1,*(int *)(param_1 + 0x228),*(undefined4 *)(param_1 + 0x22c));
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1e8) + 0xb8))(*(long **)(param_1 + 0x1e8),0x10000);
  if (cVar5 != '\0') {
    puVar7 = *(undefined4 **)(param_1 + 0x200);
    puVar9 = *(undefined4 **)(param_1 + 0x208);
    if (puVar7 == puVar9) {
      FUN_1008e56ae(param_1 + 0x1f8,param_1 + 0x238);
      puVar7 = *(undefined4 **)(param_1 + 0x200);
      puVar9 = *(undefined4 **)(param_1 + 0x208);
    }
    else {
      *puVar7 = *(undefined4 *)(param_1 + 0x238);
      puVar7 = puVar7 + 1;
      *(undefined4 **)(param_1 + 0x200) = puVar7;
    }
    if (puVar7 == puVar9) {
      FUN_1008e56ae(param_1 + 0x1f8,param_1 + 0x23c);
    }
    else {
      *puVar7 = *(undefined4 *)(param_1 + 0x23c);
      *(undefined4 **)(param_1 + 0x200) = puVar7 + 1;
    }
    FUN_100921250(param_1 + 0x210,
                  (*(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 2) + -2);
    if (*(int *)(param_1 + 0x238) == *(int *)(param_1 + 0x230)) {
      lVar6 = *(long *)(*(long *)(param_1 + 400) + 0x820);
      *(float *)(param_1 + 0x240) =
           (*(float *)(lVar6 + 0x1b4 + (ulong)*(uint *)(lVar6 + 0x6a8) * 4) -
           *(float *)(lVar6 + 0x6ac)) *
           ((*(float *)(lVar6 + 0x304) - *(float *)(lVar6 + 0x308)) /
           (*(float *)(lVar6 + 0x30c) - *(float *)(lVar6 + 0x308)));
    }
    FUN_10096108a(param_1,*(int *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x234));
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x168) + 0xb8))(*(long **)(param_1 + 0x168),0x10000);
  if (cVar5 != '\0') {
    lVar6 = *(long *)(param_1 + 0x168);
    iVar11 = *(int *)(*(long *)(lVar6 + 0x348) + (long)*(int *)(lVar6 + 0x394) * 4);
    iVar3 = *(int *)(*(long *)(lVar6 + 0x360) + (long)*(int *)(lVar6 + 0x394) * 4);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
    iVar4 = *(int *)(param_1 + 0x238);
    if ((-1 < iVar4) && ((iVar4 != iVar11 || (*(int *)(param_1 + 0x23c) != iVar3)))) {
      piVar8 = *(int **)(param_1 + 0x200);
      piVar10 = *(int **)(param_1 + 0x208);
      if (piVar8 == piVar10) {
        FUN_1008e56ae(param_1 + 0x1f8,param_1 + 0x238);
        piVar8 = *(int **)(param_1 + 0x200);
        piVar10 = *(int **)(param_1 + 0x208);
      }
      else {
        *piVar8 = iVar4;
        piVar8 = piVar8 + 1;
        *(int **)(param_1 + 0x200) = piVar8;
      }
      if (piVar8 == piVar10) {
        FUN_1008e56ae(param_1 + 0x1f8,param_1 + 0x23c);
      }
      else {
        *piVar8 = *(int *)(param_1 + 0x23c);
        *(int **)(param_1 + 0x200) = piVar8 + 1;
      }
    }
    lVar6 = *(long *)(*(long *)(param_1 + 400) + 0x820);
    *(float *)(param_1 + 0x240) =
         (*(float *)(lVar6 + 0x1b4 + (ulong)*(uint *)(lVar6 + 0x6a8) * 4) -
         *(float *)(lVar6 + 0x6ac)) *
         ((*(float *)(lVar6 + 0x304) - *(float *)(lVar6 + 0x308)) /
         (*(float *)(lVar6 + 0x30c) - *(float *)(lVar6 + 0x308)));
    FUN_10096108a(param_1,iVar11,iVar3);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x178) + 0xb8))(*(long **)(param_1 + 0x178),0x10000);
  if (cVar5 != '\0') {
    lVar6 = *(long *)(param_1 + 0x178);
    iVar11 = *(int *)(*(long *)(lVar6 + 0x348) + (long)*(int *)(lVar6 + 0x394) * 4);
    iVar3 = *(int *)(*(long *)(lVar6 + 0x360) + (long)*(int *)(lVar6 + 0x394) * 4);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
    iVar4 = *(int *)(param_1 + 0x238);
    if ((-1 < iVar4) && ((iVar4 != iVar11 || (*(int *)(param_1 + 0x23c) != iVar3)))) {
      piVar8 = *(int **)(param_1 + 0x200);
      piVar10 = *(int **)(param_1 + 0x208);
      if (piVar8 == piVar10) {
        FUN_1008e56ae(param_1 + 0x1f8,(int *)(param_1 + 0x238));
        piVar8 = *(int **)(param_1 + 0x200);
        piVar10 = *(int **)(param_1 + 0x208);
      }
      else {
        *piVar8 = iVar4;
        piVar8 = piVar8 + 1;
        *(int **)(param_1 + 0x200) = piVar8;
      }
      if (piVar8 == piVar10) {
        FUN_1008e56ae(param_1 + 0x1f8,param_1 + 0x23c);
      }
      else {
        *piVar8 = *(int *)(param_1 + 0x23c);
        *(int **)(param_1 + 0x200) = piVar8 + 1;
      }
    }
    if (*(int *)(param_1 + 0x238) == iVar11) {
      lVar6 = *(long *)(*(long *)(param_1 + 400) + 0x820);
      *(float *)(param_1 + 0x240) =
           (*(float *)(lVar6 + 0x1b4 + (ulong)*(uint *)(lVar6 + 0x6a8) * 4) -
           *(float *)(lVar6 + 0x6ac)) *
           ((*(float *)(lVar6 + 0x304) - *(float *)(lVar6 + 0x308)) /
           (*(float *)(lVar6 + 0x30c) - *(float *)(lVar6 + 0x308)));
    }
    FUN_10096108a(param_1,iVar11,iVar3);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1b0) + 0xb8))(*(long **)(param_1 + 0x1b0),0x10000);
  if (cVar5 != '\0') {
    *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
    FUN_10096108a(param_1,1,0);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1c8) + 0xb8))(*(long **)(param_1 + 0x1c8),0x10000);
  if (cVar5 != '\0') {
    *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
    FUN_10096108a(param_1,2,0);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1d0) + 0xb8))(*(long **)(param_1 + 0x1d0),0x10000);
  if (cVar5 != '\0') {
    *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
    FUN_10096108a(param_1,3,0);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1b8) + 0xb8))(*(long **)(param_1 + 0x1b8),0x10000);
  if (cVar5 != '\0') {
    *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
    FUN_10096108a(param_1,4,0);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1c0) + 0xb8))(*(long **)(param_1 + 0x1c0),0x10000);
  if (cVar5 != '\0') {
    *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x210);
    FUN_10096108a(param_1,5,0);
  }
  cVar5 = (**(code **)(**(long **)(param_1 + 0x1a0) + 0xb8))(*(long **)(param_1 + 0x1a0),0x10000);
  lVar6 = DAT_101846bb8;
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(**(long **)(param_1 + 0x1f0) + 0xb8))(*(long **)(param_1 + 0x1f0),0x10000);
    lVar6 = DAT_1018450c0;
    if (cVar5 != '\0') {
      *(undefined1 *)(DAT_1018450c0 + 0x748) = 1;
      *(undefined4 *)(lVar6 + 0x744) = *(undefined4 *)(param_1 + 0x23c);
      iVar11 = *(int *)(param_1 + 0x1c);
      goto LAB_100960fdf;
    }
    cVar5 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0xb8))(*(long **)(param_1 + 0x1a8),0x10000);
    lVar6 = DAT_101846bb8;
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0xb8))
                        (*(long **)(param_1 + 0x1d8),0x10000);
      if ((cVar5 != '\0') || ((DAT_1014a42dc == 0 && (DAT_1014a46dc != 0)))) {
        iVar11 = *(int *)(param_1 + 0x1c);
        if (iVar11 != 100) goto LAB_100960fdf;
        FUN_100939e46(&local_31);
      }
      return;
    }
    *(undefined4 *)(DAT_101846bb8 + 0x1c) = *(undefined4 *)(DAT_101846bc0 + 0x1c);
    *(undefined4 *)(lVar6 + 8) = 0;
  }
  else {
    *(undefined4 *)(DAT_101846bb8 + 0x1c) = *(undefined4 *)(DAT_101846bc0 + 0x1c);
    *(undefined4 *)(lVar6 + 8) = 1;
  }
  iVar11 = 0x14;
LAB_100960fdf:
  FUN_1009249b0(&DAT_101846b18,iVar11);
  return;
}

