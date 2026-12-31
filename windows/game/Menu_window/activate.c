// Menu_window::activate()  Windows 0x5efc80

/* WARNING: Removing unreachable block (ram,0x005efd0a) */
/* WARNING: Removing unreachable block (ram,0x005efd10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005efc80(int *param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 unaff_EBX;
  int *piVar11;
  double dVar12;
  int *piStack_3d0;
  float *pfStack_3cc;
  undefined4 uStack_3c8;
  undefined1 *puStack_3c4;
  undefined4 **ppuStack_3c0;
  int *piStack_3bc;
  float fStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a0;
  undefined4 uVar13;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 *local_36c;
  undefined1 auStack_2f8 [8];
  undefined1 auStack_2f0 [24];
  undefined4 local_2d8 [23];
  undefined1 auStack_27c [16];
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [144];
  undefined1 auStack_1d8 [144];
  undefined1 auStack_148 [144];
  undefined1 auStack_b8 [180];
  
  _uStack_3a0 = (double)CONCAT44(unaff_EBX,auStack_b8 + 0xb4);
  local_390 = 0;
  puStack_3ac = (undefined4 *)0x5efca4;
  FUN_0045c160();
  puStack_3ac = (undefined4 *)0x0;
  puStack_3b0 = (undefined4 *)0x5efcb0;
  FUN_00450ca0();
  iVar4 = DAT_008b82a0;
  uStack_38c = (float)CONCAT13(1,(undefined3)uStack_38c);
  puStack_3ac = (undefined4 *)0x5efce2;
  uVar3 = __allshr();
  if (*(int *)(iVar4 + 0x7a8) != *(int *)(iVar4 + 0x7ac)) {
    *(int *)(iVar4 + 0x7ac) = *(int *)(iVar4 + 0x7a8);
    iVar4 = DAT_008b82a0;
  }
  *(undefined4 *)(iVar4 + 0x700) = 0;
  puStack_3ac = (undefined4 *)(*(int *)(DAT_008b82a0 + 0x1436c) * 0x260 + 0x128 + DAT_008b8528);
  puStack_3b0 = (undefined4 *)0x5efd60;
  local_36c = (undefined4 *)(uVar3 | 0xff000000);
  FUN_00452fb0();
  *(undefined4 *)(DAT_008b82a0 + 0x195d0) = 0xffffffff;
  puStack_3ac = (undefined4 *)0x8;
  puStack_3b0 = (undefined4 *)0x5efd94;
  FUN_0051a7d0();
  if (DAT_008b82a0 != 0) {
    if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
       (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) != 0)) {
      uStack_38c = (float)((uint)uStack_38c & 0xffffff);
    }
    piVar11 = param_1 + 0x5e;
    *piVar11 = 0;
    param_1[0x5f] = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    param_1[0x6a] = 0;
    param_1[0x6b] = 0;
    param_1[0x6c] = 0;
    puStack_3ac = (undefined4 *)&DAT_0081f0b0;
    param_1[0x6d] = 0;
    puStack_3b0 = (undefined4 *)0x5efe0d;
    FUN_00452e60();
    puStack_3b0 = local_2d8;
    puStack_3ac = (undefined4 *)0x0;
    puStack_3b4 = (undefined4 *)0x5efe1c;
    iVar4 = FUN_005beb10();
    param_1[0x4f] = iVar4;
    puStack_3ac = (undefined4 *)0x5efe31;
    FUN_00452ed0();
    puStack_3ac = (undefined4 *)0x2d0;
    *(undefined4 *)(DAT_008b82a0 + 0x704) = 0xffffffff;
    puStack_3b0 = (undefined4 *)0x5efe47;
    iVar4 = FUN_00624936();
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      puStack_3ac = (undefined4 *)0x5efe55;
      iVar4 = FUN_004593b0();
    }
    puStack_3ac = &local_398;
    local_398 = 0x3dcccccd;
    local_394 = 0x3dcccccd;
    param_1[0x83] = iVar4;
    puStack_3b0 = (undefined4 *)0x5efe79;
    FUN_00456bf0();
    local_398 = 0x3727c5ac;
    local_394 = 0x3727c5ac;
    puStack_3ac = &local_398;
    puStack_3b0 = (undefined4 *)0x5efe99;
    (**(code **)(*(int *)param_1[0x83] + 0x74))();
    puStack_3b0 = (undefined4 *)0x5efea9;
    (**(code **)(*(int *)param_1[0x83] + 0xd8))();
    puStack_3b0 = (undefined4 *)param_1[0x83];
    puStack_3b4 = (undefined4 *)0x5efec0;
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))();
    if (local_394._3_1_ != '\0') {
      puStack_3b4 = (undefined4 *)&DAT_007c34bc;
      fStack_3b8 = 8.72397e-39;
      cVar2 = FUN_00453120();
      if (cVar2 != '\0') {
        puStack_3b4 = (undefined4 *)(DAT_008b82a0 + 0x19540);
        fStack_3b8 = 8.72401e-39;
        iVar4 = FUN_0043d1e0();
        if (iVar4 != 0) {
          puStack_3b4 = (undefined4 *)0x5eff0d;
          puVar5 = (undefined4 *)FUN_0041c2b0();
          if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x1436c) * 0x260 + 0x120 + DAT_008b8528) & 0x1000)
              != 0) {
            fVar1 = _DAT_0086cd88 / _DAT_0086cd8c;
            uVar13 = (undefined4)((ulonglong)_uStack_3a0 >> 0x20);
            _uStack_3a0 = (double)CONCAT44(uVar13,fVar1);
            if (1.35 < fVar1) {
              uStack_388 = 0x3f800000;
              piStack_3bc = &uStack_38c;
              uStack_384 = 0x3f800000;
              uStack_38c = 1.33 / fVar1;
              _uStack_3a0 = (double)uStack_38c;
              puStack_3b4 = (undefined4 *)0x3f800000;
              fStack_3b8 = 0.0;
              ppuStack_3c0 = (undefined4 **)0x5eff8b;
              FUN_00444180();
              uStack_388 = 0;
              puStack_3b4 = &uStack_38c;
              uStack_384 = 0;
              uStack_38c = 1.0 - (float)_uStack_3a0;
              fStack_3b8 = 8.724253e-39;
              FUN_004444d0();
            }
          }
          fStack_3b8 = 5.60519e-45;
          piStack_3bc = (int *)0x5effc2;
          puStack_3b4 = puVar5;
          (**(code **)(*(int *)param_1[0x4f] + 0x94))();
        }
      }
      fStack_3b8 = (float)(DAT_008b82a0 + 0x195d0);
      if (-1 < *(int *)(DAT_008b82a0 + 0x195d0)) {
        puStack_3b4 = (undefined4 *)(DAT_008b82a0 + 0x195d4);
        piStack_3bc = (int *)0x5effed;
        puVar5 = (undefined4 *)FUN_00555dc0();
        if (*(float *)(DAT_008b82a0 + 0x195e0) != 1.0) {
          puStack_3b4 = *(undefined4 **)(DAT_008b82a0 + 0x195e0);
          fStack_3b8 = 8.724402e-39;
          FUN_004dbfc0();
        }
        fStack_3b8 = 0.0;
        piStack_3bc = (int *)0x5f0028;
        puStack_3b4 = puVar5;
        (**(code **)(*(int *)param_1[0x83] + 0x94))();
        piStack_3bc = (int *)((int)register0x00000010 + -0x3a8);
        ppuStack_3c0 = (undefined4 **)0x5f0051;
        FUN_00456bf0();
        piStack_3bc = (int *)0x5f0061;
        (**(code **)(*(int *)param_1[0x83] + 0xdc))();
      }
    }
    uVar13 = (undefined4)((ulonglong)_uStack_3a0 >> 0x20);
    _uStack_3a0 = (double)CONCAT44(uVar13,0xffffffff);
    puStack_3b4 = &uStack_3a0;
    fStack_3b8 = 8.724549e-39;
    (**(code **)(*(int *)param_1[0x4f] + 0xbc))();
    fStack_3b8 = 1.00893e-42;
    param_1[0x6e] = 0;
    piStack_3bc = (int *)0x5f0092;
    iVar4 = FUN_00624936();
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      fStack_3b8 = 8.724596e-39;
      iVar4 = FUN_004593b0();
    }
    fStack_3b8 = (float)((int)register0x00000010 + -0x3a4);
    _uStack_3a0 = (double)((ulonglong)_uStack_3a0 & 0xffffffff00000000);
    param_1[0x7f] = iVar4;
    piStack_3bc = (int *)0x5f00c0;
    FUN_00456bf0();
    fStack_3b8 = (float)((int)register0x00000010 + -0x3a4);
    piStack_3bc = (int *)0x5f00dd;
    (**(code **)(*(int *)param_1[0x7f] + 0x84))();
    piStack_3bc = (int *)((int)register0x00000010 + -0x3a8);
    ppuStack_3c0 = (undefined4 **)0x5f00ff;
    (**(code **)(*(int *)param_1[0x7f] + 0x74))();
    ppuStack_3c0 = &puStack_3ac;
    puStack_3c4 = (undefined1 *)0x5f0118;
    puStack_3ac = (undefined4 *)(uVar3 | 0xff000000);
    (**(code **)(*(int *)param_1[0x7f] + 0xbc))();
    puStack_3c4 = &DAT_007c0dd8;
    uStack_3c8 = (undefined4 **)0x5f0129;
    FUN_00452e60();
    puStack_3c4 = auStack_2f0;
    uStack_3c8 = &puStack_3b0;
    pfStack_3cc = (float *)0x5f0146;
    (**(code **)(*(int *)param_1[0x7f] + 200))();
    pfStack_3cc = (float *)0x5f0152;
    FUN_00452ed0();
    pfStack_3cc = (float *)0x648;
    piStack_3d0 = (int *)0x5f015c;
    iVar4 = FUN_00624936();
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      pfStack_3cc = (float *)0x5f016a;
      iVar4 = FUN_0045a140();
    }
    pfStack_3cc = (float *)0x7c57f8;
    piStack_3d0 = (int *)0x5f017e;
    FUN_00452e60();
    pfStack_3cc = (float *)0x7c57e4;
    piStack_3d0 = (int *)0x5f018f;
    FUN_00452e60();
    pfStack_3cc = (float *)0x7c57d0;
    piStack_3d0 = (int *)0x5f01a0;
    FUN_00452e60();
    pfStack_3cc = (float *)0x7c57bc;
    piStack_3d0 = (int *)0x5f01b1;
    FUN_00452e60();
    pfStack_3cc = (float *)0x7c57a8;
    piStack_3d0 = (int *)0x5f01c2;
    FUN_00452e60();
    pfStack_3cc = (float *)0x7c5794;
    piStack_3d0 = (int *)0x5f01d3;
    FUN_00452e60();
    pfStack_3cc = (float *)auStack_2f8;
    *(undefined4 *)(iVar4 + 0x2d0) = 0x3e96a162;
    piStack_3d0 = (int *)0x5f01f2;
    FUN_00452fb0();
    pfStack_3cc = (float *)auStack_148;
    piStack_3d0 = (int *)0x5f0205;
    FUN_00452fb0();
    pfStack_3cc = (float *)auStack_1d8;
    piStack_3d0 = (int *)0x5f0218;
    FUN_00452fb0();
    pfStack_3cc = (float *)auStack_b8;
    piStack_3d0 = (int *)0x5f022b;
    FUN_00452fb0();
    pfStack_3cc = (float *)auStack_268;
    piStack_3d0 = (int *)0x5f023e;
    FUN_00452fb0();
    pfStack_3cc = (float *)&uStack_388;
    piStack_3d0 = (int *)0x5f024e;
    FUN_00452fb0();
    pfStack_3cc = (float *)0x5f025a;
    FUN_00452ed0();
    pfStack_3cc = (float *)0x5f0266;
    FUN_00452ed0();
    pfStack_3cc = (float *)0x5f0272;
    FUN_00452ed0();
    pfStack_3cc = (float *)0x5f027e;
    FUN_00452ed0();
    pfStack_3cc = (float *)0x5f028a;
    FUN_00452ed0();
    pfStack_3cc = (float *)0x5f0293;
    FUN_00452ed0();
    pfStack_3cc = &fStack_3b8;
    fStack_3b8 = 0.0;
    puStack_3b4 = (undefined4 *)0x0;
    *(undefined4 *)(iVar4 + 0x634) = 1;
    piStack_3d0 = (int *)0x5f02b3;
    FUN_00456bf0();
    piStack_3d0 = (int *)0x5f02c4;
    pfStack_3cc = (float *)iVar4;
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))();
    piStack_3d0 = (int *)0x778;
    iVar6 = FUN_00624936();
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      piStack_3d0 = (int *)0x812d04;
      FUN_00452e60();
      piStack_3d0 = &uStack_38c;
      puStack_3b4 = (undefined4 *)0x3;
      piStack_3d0 = (int *)FUN_004544a0(auStack_26c);
      iVar6 = FUN_004646c0();
    }
    param_1[0x80] = iVar6;
    if (((uint)puStack_3b4 & 2) != 0) {
      puStack_3b4 = (undefined4 *)((uint)puStack_3b4 & 0xfffffffd);
      piStack_3d0 = (int *)0x5f0335;
      FUN_00452ed0();
    }
    if (((uint)puStack_3b4 & 1) != 0) {
      puStack_3b4 = (undefined4 *)((uint)puStack_3b4 & 0xfffffffe);
      piStack_3d0 = (int *)0x5f034a;
      FUN_00452ed0();
    }
    piStack_3d0 = (int *)0x378;
    *(int *)(param_1[0x80] + 0x754) = iVar4;
    piVar7 = (int *)FUN_00624936();
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piStack_3d0 = (int *)0x81f094;
      FUN_00452e60();
      piStack_3d0 = &uStack_38c;
      puStack_3b4 = (undefined4 *)((uint)puStack_3b4 | 0xc);
      piStack_3bc = (int *)FUN_004544a0(auStack_26c);
      piStack_3d0 = (int *)0x5f03af;
      FUN_004593b0();
      *piVar7 = (int)rglContainer_widget::vftable;
      piStack_3d0 = (int *)0x5f03c3;
      FUN_00452e40();
      piVar7[0xd9] = 0;
      piVar7[0xda] = 0;
      piVar7[0xdb] = 0;
      piStack_3d0 = piStack_3bc;
      FUN_00452fb0();
      piVar7[0xdc] = 0;
    }
    if (((uint)puStack_3b4 & 8) != 0) {
      puStack_3b4 = (undefined4 *)((uint)puStack_3b4 & 0xfffffff7);
      piStack_3d0 = (int *)0x5f0407;
      FUN_00452ed0();
    }
    if (((uint)puStack_3b4 & 4) != 0) {
      puStack_3b4 = (undefined4 *)((uint)puStack_3b4 & 0xfffffffb);
      piStack_3d0 = (int *)0x5f041c;
      FUN_00452ed0();
    }
    piStack_3bc = (int *)0x0;
    fStack_3b8 = 0.0;
    piVar7[0x69] = 0;
    piVar7[0x6a] = 0;
    if ((int *)piVar7[0xaa] == (int *)0x0) {
      piVar7[0x67] = 0;
      piVar7[0x68] = 0;
    }
    else {
      piStack_3d0 = piVar7;
      (**(code **)(*(int *)piVar7[0xaa] + 0x6c))();
    }
    piStack_3d0 = (int *)0x5f0464;
    (**(code **)(*piVar7 + 0x70))();
    piStack_3d0 = (int *)(param_1[0x7f] + 0x1ac);
    (**(code **)(*piVar7 + 0x74))();
    (**(code **)(*piVar7 + 0xf0))(param_1[0x7f]);
    *(int **)(param_1[0x80] + 0x760) = piVar7;
    (**(code **)(*(int *)param_1[0x80] + 0xf0))(piVar7);
    piVar7 = (int *)param_1[0x80];
    uStack_3c8 = (undefined4 **)0x0;
    puStack_3c4 = (undefined1 *)0x0;
    piVar7[0x69] = 0;
    piVar7[0x6a] = 0;
    if ((int *)piVar7[0xaa] == (int *)0x0) {
      piVar7[0x67] = 0;
      piVar7[0x68] = 0;
    }
    else {
      (**(code **)(*(int *)piVar7[0xaa] + 0x6c))(piVar7);
    }
    (**(code **)(*piVar7 + 0x70))();
    piVar7 = (int *)param_1[0x80];
    uStack_3c8 = (undefined4 **)0x3c23d70a;
    puStack_3c4 = (undefined1 *)0x3ec28f5c;
    piVar7[0x69] = 0x3c23d70a;
    piVar7[0x6a] = 0x3ec28f5c;
    if ((int *)piVar7[0xaa] == (int *)0x0) {
      piVar7[0x67] = 0x3c23d70a;
      piVar7[0x68] = 0x3ec28f5c;
    }
    else {
      (**(code **)(*(int *)piVar7[0xaa] + 0x6c))(piVar7);
    }
    (**(code **)(*piVar7 + 0x70))();
    FUN_00464940();
    FUN_00452e60("game_menu_width");
    fStack_3b8 = 0.0;
    iVar4 = FUN_00456e80(&local_398);
    if (-1 < iVar4) {
      pcVar8 = (char *)FUN_00452f30();
      dVar12 = _atof(pcVar8);
      fStack_3b8 = (float)dVar12;
    }
    FUN_00452ed0();
    FUN_00452e60("game_menu_top_width");
    puStack_3b4 = (undefined4 *)0x0;
    iVar4 = FUN_00456e80(&local_398);
    if (-1 < iVar4) {
      pcVar8 = (char *)FUN_00452f30();
      dVar12 = _atof(pcVar8);
      puStack_3b4 = (undefined4 *)(float)dVar12;
    }
    uStack_3c8 = (undefined4 **)puStack_3b4;
    FUN_00452ed0();
    if ((float)puStack_3b4 == 0.0) {
      uStack_3c8 = (undefined4 **)0x3f266666;
    }
    puStack_3c4 = (undefined1 *)0x3e9eb852;
    FUN_00546e00(&uStack_3c8);
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))(param_1[0x80]);
    piVar7 = (int *)FUN_00624936(0x378);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      FUN_00452e60("_buttons");
      puStack_3c4 = (undefined1 *)((uint)puStack_3c4 | 0x30);
      pfStack_3cc = (float *)FUN_004544a0(auStack_27c,(int)register0x00000010 + -0x39c);
      FUN_004593b0();
      *piVar7 = (int)rglContainer_widget::vftable;
      FUN_00452e40();
      piVar7[0xd9] = 0;
      piVar7[0xda] = 0;
      piVar7[0xdb] = 0;
      FUN_00452fb0(pfStack_3cc);
      piVar7[0xdc] = 0;
    }
    if (((uint)puStack_3c4 & 0x20) != 0) {
      puStack_3c4 = (undefined1 *)((uint)puStack_3c4 & 0xffffffdf);
      FUN_00452ed0();
    }
    if (((uint)puStack_3c4 & 0x10) != 0) {
      FUN_00452ed0();
    }
    pfStack_3cc = (float *)0x0;
    uStack_3c8 = (undefined4 **)0x0;
    piVar7[0x69] = 0;
    piVar7[0x6a] = 0;
    if ((int *)piVar7[0xaa] == (int *)0x0) {
      piVar7[0x67] = 0;
      piVar7[0x68] = 0;
    }
    else {
      (**(code **)(*(int *)piVar7[0xaa] + 0x6c))(piVar7);
    }
    (**(code **)(*piVar7 + 0x70))();
    pfStack_3cc = (float *)0x3f8ccccd;
    puStack_3b4 = (undefined4 *)0x3eb851ec;
    fStack_3b8 = (float)pfStack_3cc;
    (**(code **)(*piVar7 + 0x74))(&fStack_3b8);
    piStack_3bc = (int *)((float)puStack_3ac + 0.05);
    uVar9 = FUN_00580670(param_1[0x4f],piStack_3bc,0x3ca3d70a,0x3c23d70a,0x3eb851ec);
    pfStack_3cc = (float *)0x3eb851ec;
    piStack_3bc = (int *)0x3c23d70a;
    fStack_3b8 = 0.02;
    iVar4 = FUN_005dd2e0(piVar7,&piStack_3bc,&piStack_3d0,uVar9);
    param_1[0x81] = iVar4;
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))(iVar4);
    puStack_3c4 = (undefined1 *)((float)puStack_3b0 - 0.01);
    iVar4 = 0x10;
    do {
      piVar10 = (int *)FUN_00624936(0x2e0);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        FUN_004593b0();
        piVar10[0xb4] = 0;
        *(undefined1 *)((int)piVar10 + 0x1f2) = 0;
        *piVar10 = (int)rglSimple_button::vftable;
        *(undefined1 *)(piVar10 + 0xb6) = 0;
        piVar10[0xb7] = 0;
      }
      *piVar11 = (int)piVar10;
      ppuStack_3c0 = (undefined4 **)0xff55ff50;
      (**(code **)(*piVar10 + 0xc0))(&ppuStack_3c0);
      puStack_3b4 = uStack_3c8;
      puStack_3b0 = (undefined4 *)0x3d23d70a;
      (**(code **)(*(int *)*piVar11 + 0x74))(&puStack_3b4);
      uStack_3c8 = (undefined4 **)puStack_3b0;
      (**(code **)(*(int *)*piVar11 + 0xbc))(&uStack_3c8);
      (**(code **)(*(int *)*piVar11 + 0xd8))();
      (**(code **)(*piVar7 + 0xf0))(*piVar11);
      piVar11 = piVar11 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (uStack_3c8._3_1_ != '\0') {
      (**(code **)(*param_1 + 0x2c))();
      FUN_005c3ed0(param_1[0x4f],*(undefined4 *)(DAT_008b82a0 + 0x704),0);
      if ((param_1[0x54] < 0) || (*(int *)(param_1[0x4f] + 0x1c0) == 0)) {
        FUN_00452e60("meeting_window");
        iVar4 = *(int *)param_1[0x4f];
        FUN_0043d1e0((int)register0x00000010 + -0x3a4);
        uVar9 = FUN_0041c2b0();
        (**(code **)(iVar4 + 0x90))(0,uVar9);
        FUN_00452ed0();
      }
    }
  }
  return;
}

