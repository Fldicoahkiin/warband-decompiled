// rglTable_widget::create_table()  Windows 0x465670

void __fastcall FUN_00465670(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  float fVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  char **ppcVar14;
  float *pfStack_44c;
  char *pcStack_448;
  undefined4 *puStack_444;
  float *pfStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_430;
  float local_424;
  float local_420;
  float local_41c;
  float fStack_418;
  float fStack_414;
  float fStack_410;
  undefined1 auStack_404 [24];
  undefined1 auStack_3ec [8];
  char acStack_3e4 [8];
  float fStack_3dc;
  float local_3d8 [25];
  undefined4 auStack_374 [12];
  float fStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  float fStack_338;
  undefined1 auStack_31c [8];
  float afStack_314 [2];
  undefined4 auStack_30c [36];
  undefined1 auStack_27c [4];
  undefined1 local_278 [140];
  char acStack_1ec [104];
  undefined1 auStack_184 [88];
  float afStack_12c [36];
  undefined1 auStack_9c [152];
  
  uStack_430 = auStack_9c + 0x98;
  fVar10 = 0.0;
  uStack_43c = (char *)0x778;
  local_424 = 0.0;
  pfStack_440 = (float *)0x465692;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    uStack_43c = "_board";
    pfStack_440 = (float *)0x4656ac;
    FUN_00452e60();
    uStack_43c = local_278;
    pfStack_440 = local_3d8;
    local_424 = 4.2039e-45;
    puStack_444 = (undefined4 *)0x4656cc;
    uStack_43c = (char *)FUN_004544a0();
    pfStack_440 = (float *)0x4656d4;
    iVar6 = FUN_004646c0();
    fVar10 = local_424;
  }
  param_1[0xde] = iVar6;
  if (((uint)fVar10 & 2) != 0) {
    fVar10 = (float)((uint)fVar10 & 0xfffffffd);
    uStack_43c = (char *)0x4656f7;
    local_424 = fVar10;
    FUN_00452ed0();
  }
  if (((uint)fVar10 & 1) != 0) {
    local_424 = (float)((uint)fVar10 & 0xfffffffe);
    uStack_43c = (char *)0x46570f;
    FUN_00452ed0();
  }
  local_420 = (float)param_1[0x58b];
  pfVar1 = (float *)(param_1 + 0x58b);
  local_41c = *pfVar1;
  uStack_43c = (char *)&local_420;
  pfStack_440 = (float *)0x465735;
  FUN_00456bf0();
  local_41c = *pfVar1 + *pfVar1;
  uStack_43c = (char *)&local_420;
  local_420 = ((float)param_1[0x6b] - (float)param_1[0x58a]) - local_41c;
  local_41c = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.7) - local_41c;
  pfStack_440 = (float *)0x465777;
  (**(code **)(*(int *)param_1[0xde] + 0x74))();
  pfStack_440 = (float *)0x648;
  puStack_444 = (undefined4 *)0x465781;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    pfStack_440 = (float *)0x46578f;
    uVar7 = FUN_0045a140();
  }
  *(undefined4 *)(param_1[0xde] + 0x754) = uVar7;
  pfStack_440 = (float *)0x7c57f8;
  puStack_444 = (undefined4 *)0x4657ad;
  FUN_00452e60();
  pfStack_440 = (float *)0x7c57e4;
  puStack_444 = (undefined4 *)0x4657be;
  FUN_00452e60();
  pfStack_440 = (float *)0x7c57d0;
  puStack_444 = (undefined4 *)0x4657cf;
  FUN_00452e60();
  pfStack_440 = (float *)0x7c57bc;
  puStack_444 = (undefined4 *)0x4657e0;
  FUN_00452e60();
  pfStack_440 = (float *)0x7c57a8;
  puStack_444 = (undefined4 *)0x4657f1;
  FUN_00452e60();
  pfStack_440 = (float *)0x7c5794;
  puStack_444 = (undefined4 *)0x465802;
  FUN_00452e60();
  pfStack_440 = &fStack_3dc;
  fStack_418 = 0.22;
  puStack_444 = auStack_30c;
  pcStack_448 = acStack_1ec;
  pfStack_44c = afStack_12c;
  FUN_00456f50(&fStack_418,auStack_27c,auStack_9c);
  pfStack_440 = (float *)0x46585b;
  FUN_00452ed0();
  pfStack_440 = (float *)0x465867;
  FUN_00452ed0();
  pfStack_440 = (float *)0x465873;
  FUN_00452ed0();
  pfStack_440 = (float *)0x46587f;
  FUN_00452ed0();
  pfStack_440 = (float *)0x46588b;
  FUN_00452ed0();
  pfStack_440 = (float *)0x465894;
  FUN_00452ed0();
  *(undefined4 *)(*(int *)(param_1[0xde] + 0x754) + 0x634) = 1;
  pfStack_440 = &local_424;
  local_424 = ((float)param_1[0x6b] - (float)param_1[0x58a] * 0.9) - *pfVar1;
  local_420 = *pfVar1;
  puStack_444 = (undefined4 *)0x4658e0;
  FUN_00456bf0();
  local_424 = (float)param_1[0x58a] * 0.8;
  local_420 = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.7) - (*pfVar1 + *pfVar1);
  pfStack_440 = &local_424;
  puStack_444 = (undefined4 *)0x465926;
  (**(code **)(**(int **)(param_1[0xde] + 0x754) + 0x74))();
  puStack_444 = *(undefined4 **)(param_1[0xde] + 0x754);
  pcStack_448 = (char *)0x465940;
  (**(code **)(*param_1 + 0xf0))();
  fStack_418 = (float)(param_1[0x586] - param_1[0x585] >> 2);
  fVar10 = (float)(int)fStack_418;
  if ((int)fStack_418 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  pcStack_448 = (char *)0x378;
  local_420 = fVar10 * (float)param_1[0xa5] * 1.1;
  pfStack_44c = (float *)0x46597b;
  iVar6 = FUN_00624936();
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    pcStack_448 = "_table";
    pfStack_44c = (float *)0x465992;
    FUN_00452e60();
    pcStack_448 = acStack_3e4;
    pfStack_44c = afStack_314;
    uStack_430 = (undefined1 *)((uint)(auStack_9c + 0x98) | 0xc);
    pcStack_448 = (char *)FUN_004544a0();
    pfStack_44c = (float *)0x4659bd;
    uVar7 = FUN_0045cb90();
  }
  *(undefined4 *)(param_1[0xde] + 0x760) = uVar7;
  if (((uint)uStack_430 & 8) != 0) {
    uStack_430 = (undefined1 *)((uint)uStack_430 & 0xfffffff7);
    pcStack_448 = (char *)0x4659e5;
    FUN_00452ed0();
  }
  if (((uint)uStack_430 & 4) != 0) {
    pcStack_448 = (char *)0x4659f5;
    FUN_00452ed0();
  }
  pcStack_448 = auStack_404 + -0x28;
  pfStack_44c = (float *)0x465a15;
  FUN_00456bf0();
  pcStack_448 = auStack_404 + -0x28;
  pfStack_44c = (float *)0x465a41;
  (**(code **)(**(int **)(param_1[0xde] + 0x760) + 0x74))();
  uVar11 = 0;
  if (param_1[0x586] - param_1[0x585] >> 2 != 0) {
    fStack_414 = 0.0;
    do {
      local_41c = (float)(((param_1[0x586] - param_1[0x585] >> 2) - uVar11) + -1);
      fVar10 = (float)(int)local_41c;
      if ((int)local_41c < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      fVar2 = (float)param_1[0xa5];
      pfVar4 = *(float **)(param_1[0x585] + uVar11 * 4);
      fVar3 = (float)param_1[0xa5];
      pfVar4[0x69] = fStack_414;
      fStack_410 = fVar3 * 0.3 + fVar10 * fVar2 * 1.1;
      pfVar4[0x6a] = fStack_410;
      if ((int *)pfVar4[0xaa] == (int *)0x0) {
        pfVar4[0x67] = fStack_414;
        pfVar4[0x68] = fStack_410;
      }
      else {
        pfStack_44c = pfVar4;
        (**(code **)(*(int *)pfVar4[0xaa] + 0x6c))();
      }
      pfStack_44c = (float *)0x465ae8;
      (**(code **)((int)*pfVar4 + 0x70))();
      pfStack_44c = *(float **)(param_1[0x585] + uVar11 * 4);
      (**(code **)(**(int **)(param_1[0xde] + 0x760) + 0xf0))();
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(param_1[0x586] - param_1[0x585] >> 2));
  }
  pfStack_44c = (float *)((int *)param_1[0xde])[0x1d8];
  (**(code **)(*(int *)param_1[0xde] + 0xf0))();
  FUN_00452e60("mp_frame_a_v");
  FUN_00452e60("mp_frame_a_h");
  (**(code **)(*param_1 + 0xa4))
            (auStack_404 + -0x28,auStack_3ec,auStack_31c,auStack_404 + -0x30,param_1 + 0x6b,pfVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("white_plane");
  FUN_0043d1e0(auStack_404);
  puStack_444 = (undefined4 *)FUN_0041c2b0();
  FUN_00452ed0();
  pfStack_44c = (float *)((float)param_1[0x6b] - *pfVar1);
  pcStack_448 = (char *)((float)param_1[0x6c] - *pfVar1);
  fVar10 = *pfVar1;
  FUN_00421300(auStack_404 + -0x34,&pfStack_44c);
  FUN_0045e470(0x66000000);
  local_41c = 0.0;
  fStack_418 = 0.0;
  fStack_414 = 0.0;
  puVar8 = (undefined4 *)FUN_00414630(auStack_184);
  puVar5 = puStack_444;
  puVar12 = auStack_374;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  fStack_344 = local_41c;
  fStack_340 = fStack_418;
  uStack_33c = fStack_414;
  fStack_338 = fStack_410;
  FUN_0045dce0(puStack_444,auStack_374,0xffffffff,0xffffffff,0);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  if ((undefined4 *)param_1[0x79] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x79])(1);
    param_1[0x79] = 0;
  }
  iVar6 = FUN_00624936(0x378);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_0041c030();
  }
  iVar6 = 9;
  (**(code **)(*param_1 + 0x94))(9,uVar7);
  pfStack_44c = (float *)0x0;
  if (0 < param_1[0xdf]) {
    piVar13 = param_1 + 0x58c;
    do {
      piVar9 = (int *)FUN_00624936(0x2e0);
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        FUN_004593b0();
        piVar9[0xb4] = 0;
        *(undefined1 *)((int)piVar9 + 0x1f2) = 0;
        *piVar9 = (int)rglSimple_button::vftable;
        *(undefined1 *)(piVar9 + 0xb6) = 0;
        piVar9[0xb7] = 0;
      }
      uStack_430 = (undefined1 *)0x0;
      if (0 < (int)pfStack_44c) {
        uStack_430 = (undefined1 *)((float)piVar13[-0x19] * *(float *)(param_1[0xde] + 0x1ac));
      }
      fVar2 = *pfVar1;
      fVar3 = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.2) - *pfVar1;
      piVar9[0x69] = (int)((float)uStack_430 + fVar2);
      piVar9[0x6a] = (int)fVar3;
      if ((int *)piVar9[0xaa] == (int *)0x0) {
        piVar9[0x67] = (int)((float)uStack_430 + fVar2);
        piVar9[0x68] = (int)fVar3;
      }
      else {
        (**(code **)(*(int *)piVar9[0xaa] + 0x6c))(piVar9);
      }
      (**(code **)(*piVar9 + 0x70))();
      puStack_444 = (undefined4 *)0x1010;
      (**(code **)(*piVar9 + 0x84))(&puStack_444);
      ppcVar14 = &pcStack_448;
      pcStack_448 = (char *)0xff55ff50;
      (**(code **)(*piVar9 + 0xc0))(ppcVar14);
      local_41c = *(float *)(param_1[0xde] + 0x1ac) * (float)piVar13[-0x18] - fVar10;
      fStack_418 = (float)param_1[0xa5] * 1.3;
      (**(code **)(*piVar9 + 0x74))(&local_41c);
      fVar10 = 0.0;
      (**(code **)(*piVar9 + 0x80))(auStack_404 + -0x34);
      (**(code **)(*piVar9 + 0x7c))(param_1 + 0xa4);
      if (*(int *)(iVar6 + 0x90c) < 1) {
        (**(code **)(*piVar9 + 200))(auStack_404 + -0x34,iVar6);
      }
      else {
        FUN_0043d1e0(iVar6 + 0x900);
        uVar7 = FUN_0041c2b0();
        (**(code **)(*piVar9 + 0x90))(0,uVar7);
        (**(code **)(*piVar9 + 0x14))(ppcVar14);
      }
      *piVar13 = (int)piVar9;
      (**(code **)(*param_1 + 0xf0))(piVar9);
      pfVar4 = pfStack_44c;
      if (*(char *)((int)(pfStack_44c + 0x570) + (int)param_1) == '\0') {
        (**(code **)(*(int *)*piVar13 + 0xd8))();
      }
      else {
        pfStack_44c = (float *)((float)param_1[0x6c] - *pfVar1);
        puStack_444 = (undefined4 *)0xff000000;
        fVar10 = *(float *)(param_1[0xde] + 0x1ac) * (float)piVar13[-0x18] + *pfVar1;
        pfStack_440 = (float *)0x1;
        FUN_004214b0(&pfStack_440,param_1 + 0x67,auStack_404 + -0x34,pfVar1,&pfStack_44c,
                     &puStack_444);
        *(undefined1 *)((int)param_1 + 0x1f1) = 1;
      }
      pfStack_44c = (float *)((int)pfVar4 + 1);
      piVar13 = piVar13 + 1;
    } while ((int)pfStack_44c < param_1[0xdf]);
  }
  pfStack_440 = (float *)0xff000000;
  pfStack_44c = (float *)0x0;
  puStack_444 = (undefined4 *)(((float)param_1[0x6c] - (float)param_1[0xa5] * 1.6) - *pfVar1);
  FUN_004214b0(&pfStack_44c,param_1 + 0x67,&puStack_444,pfVar1,auStack_404 + -0x34,&pfStack_440);
  piVar13 = (int *)param_1[0xde];
  *(undefined1 *)((int)param_1 + 0x1f1) = 1;
  pfStack_440 = (float *)((float)piVar13[0x6c] - (float)pcStack_448);
  pfStack_44c = (float *)0x0;
  if (0.0 < (float)pfStack_440) {
    pfStack_44c = pfStack_440;
  }
  iVar6 = piVar13[0x69];
  fVar10 = (float)piVar13[0x6a];
  piVar13[0x69] = iVar6;
  piVar13[0x6a] = (int)(fVar10 + (float)pfStack_44c);
  if ((int *)piVar13[0xaa] == (int *)0x0) {
    piVar13[0x67] = iVar6;
    piVar13[0x68] = (int)(fVar10 + (float)pfStack_44c);
  }
  else {
    (**(code **)(*(int *)piVar13[0xaa] + 0x6c))(piVar13);
  }
  (**(code **)(*piVar13 + 0x70))();
  piVar13 = (int *)param_1[0xde];
  if ((float)piVar13[0x6c] <= (float)pcStack_448) {
    pcStack_448 = (char *)piVar13[0x6c];
  }
  (**(code **)(*piVar13 + 0x74))(auStack_404 + -0x28);
  FUN_00456fd0();
  (**(code **)(*param_1 + 0xf0))(param_1[0xde]);
  return;
}

