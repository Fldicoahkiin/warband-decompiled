// rglTable_widget::create_table()  Windows 0x465670

void __fastcall FUN_00465670(int *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined4 uStack_44c;
  float fVar13;
  undefined4 uStack_444;
  float fVar14;
  undefined4 uStack_430;
  float local_41c;
  float fStack_418;
  int iStack_414;
  float fStack_410;
  undefined1 auStack_404 [24];
  undefined1 auStack_3ec [120];
  undefined4 auStack_374 [12];
  float fStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  float fStack_338;
  undefined1 auStack_31c [8];
  undefined1 auStack_314 [8];
  undefined1 auStack_30c [144];
  undefined1 auStack_27c [248];
  undefined4 auStack_184 [22];
  undefined1 auStack_12c [144];
  undefined1 auStack_9c [152];
  
  uStack_430 = auStack_9c + 0x98;
  iVar4 = FUN_00624936(0x778);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    FUN_00452e60();
    uStack_444 = (undefined4 *)0x4656cc;
    FUN_004544a0();
    iVar5 = FUN_004646c0();
  }
  param_1[0xde] = iVar5;
  if (iVar4 != 0) {
    FUN_00452ed0();
    FUN_00452ed0();
  }
  pfVar1 = (float *)(param_1 + 0x58b);
  local_41c = *pfVar1;
  FUN_00456bf0();
  local_41c = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.7) - (*pfVar1 + *pfVar1);
  (**(code **)(*(int *)param_1[0xde] + 0x74))();
  uStack_444 = (undefined4 *)0x465781;
  iVar4 = FUN_00624936(0x648);
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0045a140();
  }
  *(undefined4 *)(param_1[0xde] + 0x754) = uVar6;
  uStack_444 = (undefined4 *)0x4657ad;
  FUN_00452e60();
  uStack_444 = (undefined4 *)0x4657be;
  FUN_00452e60();
  uStack_444 = (undefined4 *)0x4657cf;
  FUN_00452e60();
  uStack_444 = (undefined4 *)0x4657e0;
  FUN_00452e60();
  uStack_444 = (undefined4 *)0x4657f1;
  FUN_00452e60();
  uStack_444 = (undefined4 *)0x465802;
  FUN_00452e60();
  fStack_418 = 0.22;
  uStack_444 = (undefined4 *)auStack_30c;
  uStack_44c = (int *)auStack_12c;
  FUN_00456f50(&fStack_418,auStack_27c,auStack_9c);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  *(undefined4 *)(*(int *)(param_1[0xde] + 0x754) + 0x634) = 1;
  uStack_444 = (undefined4 *)0x4658e0;
  FUN_00456bf0();
  uStack_444 = (undefined4 *)0x465926;
  (**(code **)(**(int **)(param_1[0xde] + 0x754) + 0x74))();
  uStack_444 = *(undefined4 **)(param_1[0xde] + 0x754);
  (**(code **)(*param_1 + 0xf0))();
  fStack_418 = (float)(param_1[0x586] - param_1[0x585] >> 2);
  uStack_44c = (int *)0x46597b;
  iVar4 = FUN_00624936(0x378);
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uStack_44c = (int *)0x465992;
    FUN_00452e60();
    uStack_44c = (int *)auStack_314;
    uStack_430 = (undefined1 *)((uint)(auStack_9c + 0x98) | 0xc);
    FUN_004544a0();
    uStack_44c = (int *)0x4659bd;
    uVar6 = FUN_0045cb90();
  }
  *(undefined4 *)(param_1[0xde] + 0x760) = uVar6;
  if (((uint)uStack_430 & 8) != 0) {
    uStack_430 = (undefined1 *)((uint)uStack_430 & 0xfffffff7);
    FUN_00452ed0();
  }
  if (((uint)uStack_430 & 4) != 0) {
    FUN_00452ed0();
  }
  uStack_44c = (int *)0x465a15;
  FUN_00456bf0();
  uStack_44c = (int *)0x465a41;
  (**(code **)(**(int **)(param_1[0xde] + 0x760) + 0x74))();
  uVar9 = 0;
  if (param_1[0x586] - param_1[0x585] >> 2 != 0) {
    iStack_414 = 0;
    do {
      local_41c = (float)(((param_1[0x586] - param_1[0x585] >> 2) - uVar9) + -1);
      fVar14 = (float)(int)local_41c;
      if ((int)local_41c < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      fVar13 = (float)param_1[0xa5];
      piVar11 = *(int **)(param_1[0x585] + uVar9 * 4);
      fVar2 = (float)param_1[0xa5];
      piVar11[0x69] = iStack_414;
      fStack_410 = fVar2 * 0.3 + fVar14 * fVar13 * 1.1;
      piVar11[0x6a] = (int)fStack_410;
      if ((int *)piVar11[0xaa] == (int *)0x0) {
        piVar11[0x67] = iStack_414;
        piVar11[0x68] = (int)fStack_410;
      }
      else {
        uStack_44c = piVar11;
        (**(code **)(*(int *)piVar11[0xaa] + 0x6c))();
      }
      uStack_44c = (int *)0x465ae8;
      (**(code **)(*piVar11 + 0x70))();
      uStack_44c = *(int **)(param_1[0x585] + uVar9 * 4);
      (**(code **)(**(int **)(param_1[0xde] + 0x760) + 0xf0))();
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(param_1[0x586] - param_1[0x585] >> 2));
  }
  uStack_44c = (int *)((int *)param_1[0xde])[0x1d8];
  (**(code **)(*(int *)param_1[0xde] + 0xf0))();
  FUN_00452e60("mp_frame_a_v");
  FUN_00452e60("mp_frame_a_h");
  (**(code **)(*param_1 + 0xa4))
            (auStack_404 + -0x28,auStack_3ec,auStack_31c,auStack_404 + -0x30,param_1 + 0x6b,pfVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60("white_plane");
  FUN_0043d1e0(auStack_404);
  uStack_444 = (undefined4 *)FUN_0041c2b0();
  FUN_00452ed0();
  uStack_44c = (int *)((float)param_1[0x6b] - *pfVar1);
  fVar13 = (float)param_1[0x6c] - *pfVar1;
  fVar14 = *pfVar1;
  FUN_00421300(auStack_404 + -0x34,&uStack_44c);
  FUN_0045e470(0x66000000);
  local_41c = 0.0;
  fStack_418 = 0.0;
  iStack_414 = 0;
  puVar7 = (undefined4 *)FUN_00414630(auStack_184);
  puVar3 = uStack_444;
  puVar10 = auStack_374;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  fStack_344 = local_41c;
  fStack_340 = fStack_418;
  uStack_33c = iStack_414;
  fStack_338 = fStack_410;
  FUN_0045dce0(uStack_444,auStack_374,0xffffffff,0xffffffff,0);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  if ((undefined4 *)param_1[0x79] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x79])(1);
    param_1[0x79] = 0;
  }
  iVar4 = FUN_00624936(0x378);
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0041c030();
  }
  iVar4 = 9;
  (**(code **)(*param_1 + 0x94))(9,uVar6);
  uStack_44c = (int *)0x0;
  if (0 < param_1[0xdf]) {
    piVar11 = param_1 + 0x58c;
    do {
      piVar8 = (int *)FUN_00624936(0x2e0);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        FUN_004593b0();
        piVar8[0xb4] = 0;
        *(undefined1 *)((int)piVar8 + 0x1f2) = 0;
        *piVar8 = (int)rglSimple_button::vftable;
        *(undefined1 *)(piVar8 + 0xb6) = 0;
        piVar8[0xb7] = 0;
      }
      uStack_430 = (undefined1 *)0x0;
      if (0 < (int)uStack_44c) {
        uStack_430 = (undefined1 *)((float)piVar11[-0x19] * *(float *)(param_1[0xde] + 0x1ac));
      }
      fVar13 = *pfVar1;
      fVar2 = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.2) - *pfVar1;
      piVar8[0x69] = (int)((float)uStack_430 + fVar13);
      piVar8[0x6a] = (int)fVar2;
      if ((int *)piVar8[0xaa] == (int *)0x0) {
        piVar8[0x67] = (int)((float)uStack_430 + fVar13);
        piVar8[0x68] = (int)fVar2;
      }
      else {
        (**(code **)(*(int *)piVar8[0xaa] + 0x6c))(piVar8);
      }
      (**(code **)(*piVar8 + 0x70))();
      uStack_444 = (undefined4 *)0x1010;
      (**(code **)(*piVar8 + 0x84))(&uStack_444);
      puVar12 = auStack_404 + -0x44;
      fVar13 = -2.8445122e+38;
      (**(code **)(*piVar8 + 0xc0))(puVar12);
      local_41c = *(float *)(param_1[0xde] + 0x1ac) * (float)piVar11[-0x18] - fVar14;
      fStack_418 = (float)param_1[0xa5] * 1.3;
      (**(code **)(*piVar8 + 0x74))(&local_41c);
      fVar14 = 0.0;
      (**(code **)(*piVar8 + 0x80))(auStack_404 + -0x34);
      (**(code **)(*piVar8 + 0x7c))(param_1 + 0xa4);
      if (*(int *)(iVar4 + 0x90c) < 1) {
        (**(code **)(*piVar8 + 200))(auStack_404 + -0x34,iVar4);
      }
      else {
        FUN_0043d1e0(iVar4 + 0x900);
        uVar6 = FUN_0041c2b0();
        (**(code **)(*piVar8 + 0x90))(0,uVar6);
        (**(code **)(*piVar8 + 0x14))(puVar12);
      }
      *piVar11 = (int)piVar8;
      (**(code **)(*param_1 + 0xf0))(piVar8);
      iVar5 = (int)uStack_44c;
      if (*(char *)((int)uStack_44c + 0x15c0 + (int)param_1) == '\0') {
        (**(code **)(*(int *)*piVar11 + 0xd8))();
      }
      else {
        uStack_44c = (int *)((float)param_1[0x6c] - *pfVar1);
        uStack_444 = (undefined4 *)0xff000000;
        fVar14 = *(float *)(param_1[0xde] + 0x1ac) * (float)piVar11[-0x18] + *pfVar1;
        FUN_004214b0(auStack_404 + -0x3c,param_1 + 0x67,auStack_404 + -0x34,pfVar1,&uStack_44c,
                     &uStack_444);
        *(undefined1 *)((int)param_1 + 0x1f1) = 1;
      }
      uStack_44c = (int *)(iVar5 + 1);
      piVar11 = piVar11 + 1;
    } while ((int)uStack_44c < param_1[0xdf]);
  }
  uStack_44c = (int *)0x0;
  uStack_444 = (undefined4 *)(((float)param_1[0x6c] - (float)param_1[0xa5] * 1.6) - *pfVar1);
  FUN_004214b0(&uStack_44c,param_1 + 0x67,&uStack_444,pfVar1,auStack_404 + -0x34,auStack_404 + -0x3c
              );
  piVar11 = (int *)param_1[0xde];
  *(undefined1 *)((int)param_1 + 0x1f1) = 1;
  uStack_44c = (int *)0x0;
  if (0.0 < (float)piVar11[0x6c] - fVar13) {
    uStack_44c = (int *)((float)piVar11[0x6c] - fVar13);
  }
  iVar4 = piVar11[0x69];
  fVar14 = (float)piVar11[0x6a];
  piVar11[0x69] = iVar4;
  piVar11[0x6a] = (int)(fVar14 + (float)uStack_44c);
  if ((int *)piVar11[0xaa] == (int *)0x0) {
    piVar11[0x67] = iVar4;
    piVar11[0x68] = (int)(fVar14 + (float)uStack_44c);
  }
  else {
    (**(code **)(*(int *)piVar11[0xaa] + 0x6c))(piVar11);
  }
  (**(code **)(*piVar11 + 0x70))();
  (**(code **)(*(int *)param_1[0xde] + 0x74))(auStack_404 + -0x28);
  FUN_00456fd0();
  (**(code **)(*param_1 + 0xf0))(param_1[0xde]);
  return;
}

