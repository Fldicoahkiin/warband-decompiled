// Menu_window::activate()  Windows 0x5efc80

/* WARNING: Removing unreachable block (ram,0x005efd0a) */
/* WARNING: Removing unreachable block (ram,0x005efd10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005efc80(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  int *piVar11;
  double dVar12;
  undefined4 uStack_3c8;
  undefined1 *puStack_3c4;
  undefined1 *puStack_3c0;
  undefined4 uStack_3bc;
  float fVar13;
  undefined4 uStack_3b0;
  undefined1 auStack_39e [2];
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  float local_36c;
  undefined4 auStack_2f8 [2];
  undefined1 auStack_2f0 [24];
  undefined1 local_2d8 [92];
  undefined1 auStack_27c [16];
  undefined1 auStack_26c [4];
  undefined4 auStack_268 [36];
  undefined4 auStack_1d8 [36];
  undefined4 auStack_148 [36];
  undefined4 auStack_b8 [45];
  
  local_390 = 0;
  FUN_0045c160(0x86c2a8);
  uStack_3b0 = (undefined1 *)0x5efcb0;
  FUN_00450ca0();
  iVar3 = DAT_008b82a0;
  uStack_38c = (float)CONCAT13(1,(undefined3)uStack_38c);
  uVar2 = __allshr();
  fVar10 = (float)(uVar2 | 0xff000000);
  if (*(int *)(iVar3 + 0x7a8) != *(int *)(iVar3 + 0x7ac)) {
    *(int *)(iVar3 + 0x7ac) = *(int *)(iVar3 + 0x7a8);
    iVar3 = DAT_008b82a0;
  }
  *(undefined4 *)(iVar3 + 0x700) = 0;
  uStack_3b0 = (undefined1 *)0x5efd60;
  local_36c = fVar10;
  FUN_00452fb0((void *)(DAT_008b82a0 + 0x19540),
               (undefined4 *)(*(int *)(DAT_008b82a0 + 0x1436c) * 0x260 + 0x128 + DAT_008b8528));
  *(undefined4 *)(DAT_008b82a0 + 0x195d0) = 0xffffffff;
  uStack_3b0 = (undefined1 *)0x5efd94;
  FUN_0051a7d0(8);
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
    param_1[0x6d] = 0;
    uStack_3b0 = (undefined1 *)0x5efe0d;
    FUN_00452e60();
    uStack_3b0 = local_2d8;
    iVar3 = FUN_005beb10();
    param_1[0x4f] = iVar3;
    FUN_00452ed0();
    *(undefined4 *)(DAT_008b82a0 + 0x704) = 0xffffffff;
    uStack_3b0 = (undefined1 *)0x5efe47;
    iVar3 = FUN_00624936(0x2d0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004593b0();
    }
    local_398 = 0x3dcccccd;
    local_394 = 0x3dcccccd;
    param_1[0x83] = iVar3;
    uStack_3b0 = (undefined1 *)0x5efe79;
    FUN_00456bf0();
    local_398 = 0x3727c5ac;
    local_394 = 0x3727c5ac;
    uStack_3b0 = (undefined1 *)0x5efe99;
    (**(code **)(*(int *)param_1[0x83] + 0x74))();
    uStack_3b0 = (undefined1 *)0x5efea9;
    (**(code **)(*(int *)param_1[0x83] + 0xd8))();
    uStack_3b0 = (undefined1 *)param_1[0x83];
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))();
    if (local_394._3_1_ != '\0') {
      cVar1 = FUN_00453120();
      if ((cVar1 != '\0') && (iVar3 = FUN_0043d1e0(DAT_008b82a0 + 0x19540), iVar3 != 0)) {
        FUN_0041c2b0();
        if (((*(uint *)(*(int *)(DAT_008b82a0 + 0x1436c) * 0x260 + 0x120 + DAT_008b8528) & 0x1000)
             != 0) && (1.35 < _DAT_0086cd88 / _DAT_0086cd8c)) {
          uStack_388 = 0x3f800000;
          uStack_3bc = &uStack_38c;
          uStack_384 = 0x3f800000;
          fVar13 = 1.33 / (_DAT_0086cd88 / _DAT_0086cd8c);
          puStack_3c0 = (undefined1 *)0x5eff8b;
          uStack_38c = fVar13;
          FUN_00444180();
          uStack_388 = 0;
          uStack_384 = 0;
          uStack_38c = 1.0 - fVar13;
          FUN_004444d0();
        }
        uStack_3bc = (undefined4 *)0x5effc2;
        (**(code **)(*(int *)param_1[0x4f] + 0x94))();
      }
      if (-1 < *(int *)(DAT_008b82a0 + 0x195d0)) {
        uStack_3bc = (undefined4 *)0x5effed;
        FUN_00555dc0();
        if (*(float *)(DAT_008b82a0 + 0x195e0) != 1.0) {
          FUN_004dbfc0();
        }
        uStack_3bc = (undefined4 *)0x5f0028;
        (**(code **)(*(int *)param_1[0x83] + 0x94))();
        uStack_3bc = (undefined4 *)(auStack_39e + -10);
        puStack_3c0 = (undefined1 *)0x5f0051;
        FUN_00456bf0();
        uStack_3bc = (undefined4 *)0x5f0061;
        (**(code **)(*(int *)param_1[0x83] + 0xdc))();
      }
    }
    (**(code **)(*(int *)param_1[0x4f] + 0xbc))();
    param_1[0x6e] = 0;
    uStack_3bc = (undefined4 *)0x5f0092;
    iVar3 = FUN_00624936(0x2d0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004593b0();
    }
    param_1[0x7f] = iVar3;
    uStack_3bc = (undefined4 *)0x5f00c0;
    FUN_00456bf0();
    uStack_3bc = (undefined4 *)0x5f00dd;
    (**(code **)(*(int *)param_1[0x7f] + 0x84))();
    uStack_3bc = (undefined4 *)(auStack_39e + -10);
    puStack_3c0 = (undefined1 *)0x5f00ff;
    (**(code **)(*(int *)param_1[0x7f] + 0x74))();
    puStack_3c0 = auStack_39e + -0xe;
    puStack_3c4 = (undefined1 *)0x5f0118;
    (**(code **)(*(int *)param_1[0x7f] + 0xbc))();
    puStack_3c4 = &DAT_007c0dd8;
    uStack_3c8 = (undefined4 *)0x5f0129;
    FUN_00452e60();
    puStack_3c4 = auStack_2f0;
    uStack_3c8 = &uStack_3b0;
    (**(code **)(*(int *)param_1[0x7f] + 200))();
    FUN_00452ed0();
    iVar3 = FUN_00624936(0x648);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0045a140();
    }
    FUN_00452e60();
    FUN_00452e60();
    FUN_00452e60();
    FUN_00452e60();
    FUN_00452e60();
    FUN_00452e60();
    *(undefined4 *)(iVar3 + 0x2d0) = 0x3e96a162;
    FUN_00452fb0((void *)(iVar3 + 0x2d4),auStack_2f8);
    FUN_00452fb0((void *)(iVar3 + 0x364),auStack_148);
    FUN_00452fb0((void *)(iVar3 + 0x3f4),auStack_1d8);
    FUN_00452fb0((void *)(iVar3 + 0x484),auStack_b8);
    FUN_00452fb0((void *)(iVar3 + 0x514),auStack_268);
    FUN_00452fb0((void *)(iVar3 + 0x5a4),&uStack_388);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452ed0();
    uVar2 = 0;
    *(undefined4 *)(iVar3 + 0x634) = 1;
    FUN_00456bf0();
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))();
    iVar4 = FUN_00624936(0x778);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_00452e60();
      uVar2 = 3;
      FUN_004544a0(auStack_26c);
      iVar4 = FUN_004646c0();
    }
    param_1[0x80] = iVar4;
    if ((uVar2 & 2) != 0) {
      uVar2 = uVar2 & 0xfffffffd;
      FUN_00452ed0();
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = uVar2 & 0xfffffffe;
      FUN_00452ed0();
    }
    *(int *)(param_1[0x80] + 0x754) = iVar3;
    piVar5 = (int *)FUN_00624936(0x378);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00452e60();
      uVar2 = uVar2 | 0xc;
      uStack_3bc = (undefined4 *)FUN_004544a0(auStack_26c);
      FUN_004593b0();
      *piVar5 = (int)rglContainer_widget::vftable;
      FUN_00452e40(piVar5 + 0xb4);
      piVar5[0xd9] = 0;
      piVar5[0xda] = 0;
      piVar5[0xdb] = 0;
      FUN_00452fb0(piVar5 + 0xb4,uStack_3bc);
      piVar5[0xdc] = 0;
    }
    if ((uVar2 & 8) != 0) {
      uVar2 = uVar2 & 0xfffffff7;
      FUN_00452ed0();
    }
    if ((uVar2 & 4) != 0) {
      FUN_00452ed0();
    }
    uStack_3bc = (undefined4 *)0x0;
    piVar5[0x69] = 0;
    piVar5[0x6a] = 0;
    if ((int *)piVar5[0xaa] == (int *)0x0) {
      piVar5[0x67] = 0;
      piVar5[0x68] = 0;
    }
    else {
      (**(code **)(*(int *)piVar5[0xaa] + 0x6c))();
    }
    (**(code **)(*piVar5 + 0x70))();
    (**(code **)(*piVar5 + 0x74))();
    (**(code **)(*piVar5 + 0xf0))(param_1[0x7f]);
    *(int **)(param_1[0x80] + 0x760) = piVar5;
    (**(code **)(*(int *)param_1[0x80] + 0xf0))(piVar5);
    piVar5 = (int *)param_1[0x80];
    uStack_3c8 = (undefined4 *)0x0;
    puStack_3c4 = (undefined1 *)0x0;
    piVar5[0x69] = 0;
    piVar5[0x6a] = 0;
    if ((int *)piVar5[0xaa] == (int *)0x0) {
      piVar5[0x67] = 0;
      piVar5[0x68] = 0;
    }
    else {
      (**(code **)(*(int *)piVar5[0xaa] + 0x6c))(piVar5);
    }
    (**(code **)(*piVar5 + 0x70))();
    piVar5 = (int *)param_1[0x80];
    uStack_3c8 = (undefined4 *)0x3c23d70a;
    puStack_3c4 = (undefined1 *)0x3ec28f5c;
    piVar5[0x69] = 0x3c23d70a;
    piVar5[0x6a] = 0x3ec28f5c;
    if ((int *)piVar5[0xaa] == (int *)0x0) {
      piVar5[0x67] = 0x3c23d70a;
      piVar5[0x68] = 0x3ec28f5c;
    }
    else {
      (**(code **)(*(int *)piVar5[0xaa] + 0x6c))(piVar5);
    }
    (**(code **)(*piVar5 + 0x70))();
    FUN_00464940();
    FUN_00452e60("game_menu_width");
    iVar3 = FUN_00456e80(&local_398);
    if (-1 < iVar3) {
      pcVar6 = (char *)FUN_00452f30();
      _atof(pcVar6);
    }
    FUN_00452ed0();
    FUN_00452e60("game_menu_top_width");
    fVar13 = 0.0;
    iVar3 = FUN_00456e80(&local_398);
    if (-1 < iVar3) {
      pcVar6 = (char *)FUN_00452f30();
      dVar12 = _atof(pcVar6);
      fVar13 = (float)dVar12;
    }
    uStack_3c8 = (undefined4 *)fVar13;
    fVar13 = (float)uStack_3c8;
    FUN_00452ed0();
    if (fVar13 == 0.0) {
      uStack_3c8 = (undefined4 *)0x3f266666;
    }
    puStack_3c4 = (undefined1 *)0x3e9eb852;
    FUN_00546e00(&uStack_3c8);
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))(param_1[0x80]);
    piVar5 = (int *)FUN_00624936(0x378);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00452e60("_buttons");
      puStack_3c4 = (undefined1 *)((uint)puStack_3c4 | 0x30);
      puVar7 = (undefined4 *)FUN_004544a0(auStack_27c,auStack_39e + 2);
      FUN_004593b0();
      *piVar5 = (int)rglContainer_widget::vftable;
      FUN_00452e40(piVar5 + 0xb4);
      piVar5[0xd9] = 0;
      piVar5[0xda] = 0;
      piVar5[0xdb] = 0;
      FUN_00452fb0(piVar5 + 0xb4,puVar7);
      piVar5[0xdc] = 0;
    }
    if (((uint)puStack_3c4 & 0x20) != 0) {
      puStack_3c4 = (undefined1 *)((uint)puStack_3c4 & 0xffffffdf);
      FUN_00452ed0();
    }
    if (((uint)puStack_3c4 & 0x10) != 0) {
      FUN_00452ed0();
    }
    uStack_3c8 = (undefined4 *)0x0;
    piVar5[0x69] = 0;
    piVar5[0x6a] = 0;
    if ((int *)piVar5[0xaa] == (int *)0x0) {
      piVar5[0x67] = 0;
      piVar5[0x68] = 0;
    }
    else {
      (**(code **)(*(int *)piVar5[0xaa] + 0x6c))(piVar5);
    }
    (**(code **)(*piVar5 + 0x70))();
    (**(code **)(*piVar5 + 0x74))(auStack_39e + -0x1a);
    uStack_3bc = (undefined4 *)(fVar10 + 0.05);
    uVar8 = FUN_00580670(param_1[0x4f],uStack_3bc,0x3ca3d70a,0x3c23d70a,0x3eb851ec);
    uStack_3bc = (undefined4 *)0x3c23d70a;
    iVar3 = FUN_005dd2e0(piVar5,&uStack_3bc,auStack_39e + -0x32,uVar8);
    param_1[0x81] = iVar3;
    (**(code **)(*(int *)param_1[0x4f] + 0xf0))(iVar3);
    puStack_3c4 = (undefined1 *)((float)uStack_3b0 - 0.01);
    iVar3 = 0x10;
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
      *piVar11 = (int)piVar9;
      puStack_3c0 = (undefined1 *)0xff55ff50;
      (**(code **)(*piVar9 + 0xc0))(&puStack_3c0);
      uStack_3b0 = (undefined1 *)0x3d23d70a;
      (**(code **)(*(int *)*piVar11 + 0x74))(auStack_39e + -0x16);
      uStack_3c8 = (undefined4 *)uStack_3b0;
      (**(code **)(*(int *)*piVar11 + 0xbc))(&uStack_3c8);
      (**(code **)(*(int *)*piVar11 + 0xd8))();
      (**(code **)(*piVar5 + 0xf0))(*piVar11);
      piVar11 = piVar11 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (uStack_3c8._3_1_ != '\0') {
      (**(code **)(*param_1 + 0x2c))();
      FUN_005c3ed0(param_1[0x4f],*(undefined4 *)(DAT_008b82a0 + 0x704),0);
      if ((param_1[0x54] < 0) || (*(int *)(param_1[0x4f] + 0x1c0) == 0)) {
        FUN_00452e60("meeting_window");
        iVar3 = *(int *)param_1[0x4f];
        FUN_0043d1e0(auStack_39e + -6);
        uVar8 = FUN_0041c2b0();
        (**(code **)(iVar3 + 0x90))(0,uVar8);
        FUN_00452ed0();
      }
    }
  }
  return;
}

