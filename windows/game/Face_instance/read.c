// Face_instance::read(rglIO_Stream&)  Windows 0x5dd4a0

/* WARNING: Removing unreachable block (ram,0x005ddb87) */
/* WARNING: Removing unreachable block (ram,0x005de166) */
/* WARNING: Removing unreachable block (ram,0x005de17a) */
/* WARNING: Removing unreachable block (ram,0x005de17c) */
/* WARNING: Removing unreachable block (ram,0x005de182) */
/* WARNING: Removing unreachable block (ram,0x005dda8c) */
/* WARNING: Removing unreachable block (ram,0x005dda90) */
/* WARNING: Removing unreachable block (ram,0x005ddf03) */

void __thiscall FUN_005dd4a0(int param_1,int *param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  float unaff_EBX;
  int unaff_ESI;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *unaff_EDI;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  uint *puStack_770;
  int *piStack_76c;
  undefined4 uStack_758;
  int iStack_754;
  uint *puStack_750;
  int iStack_74c;
  undefined4 *puStack_744;
  undefined4 uStack_740;
  undefined1 auStack_72a [2];
  uint auStack_728 [3];
  uint uStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  uint auStack_6e8 [27];
  undefined1 auStack_67c [4];
  uint uStack_678;
  undefined1 auStack_674 [132];
  undefined1 auStack_5f0 [4];
  undefined1 auStack_5ec [140];
  undefined1 auStack_560 [4];
  undefined1 auStack_55c [144];
  undefined1 auStack_4cc [124];
  undefined4 auStack_450 [129];
  undefined4 auStack_24c [147];
  
  FUN_00452e40();
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x44))();
  (**(code **)(*param_2 + 0x54))();
  uVar5 = FUN_00444710();
  *(undefined4 *)(param_1 + 0x94) = uVar5;
  (**(code **)(*param_2 + 0x54))();
  uVar5 = FUN_00444710();
  *(undefined4 *)(param_1 + 0xa0) = uVar5;
  pcVar6 = (char *)FUN_00452f50();
  if (*pcVar6 == 'l') {
    puVar7 = (undefined1 *)FUN_00452f50();
    *puVar7 = 0x72;
  }
  else {
    puVar7 = (undefined1 *)FUN_00452f50();
    *puVar7 = 0x52;
  }
  uVar5 = FUN_00444710();
  *(undefined4 *)(param_1 + 0xa4) = uVar5;
  puStack_750 = auStack_6e8;
  (**(code **)(*param_2 + 0x54))();
  uVar5 = FUN_00444710();
  *(undefined4 *)(param_1 + 0x98) = uVar5;
  pcVar6 = (char *)FUN_00452f50();
  if (*pcVar6 == 'l') {
    puVar7 = (undefined1 *)FUN_00452f50();
    *puVar7 = 0x72;
  }
  else {
    puVar7 = (undefined1 *)FUN_00452f50();
    *puVar7 = 0x52;
  }
  uVar5 = FUN_00444710();
  *(undefined4 *)(param_1 + 0x9c) = uVar5;
  (**(code **)(*param_2 + 0x54))();
  iVar8 = FUN_00444710();
  *(int *)(param_1 + 0x138) = iVar8;
  if (*(int *)(iVar8 + 0x98) == 0) {
    FUN_00452f30();
    FUN_00455da0();
  }
  (**(code **)(*param_2 + 0x4c))();
  iVar8 = *(int *)(param_1 + 0x13c);
  piVar9 = (int *)FUN_00623e32();
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    *piVar9 = iVar8;
    piVar9 = piVar9 + 1;
    piStack_76c = (int *)0x5dd66b;
    _vector_constructor_iterator_(piVar9,0x134,iVar8,FUN_005728c0);
  }
  iVar8 = 0;
  *(int **)(param_1 + 0x140) = piVar9;
  if (0 < *(int *)(param_1 + 0x13c)) {
    uStack_740 = 0;
    do {
      FUN_005728f0();
      if (*(char *)(**(int **)(*(int *)(param_1 + 0x138) + 0x4c) + 0x1e9) == '\0') {
        FUN_00417a40();
      }
      uVar5 = FUN_00623e32();
      *(undefined4 *)(uStack_740 + 0x130 + *(int *)(param_1 + 0x140)) = uVar5;
      FUN_0057af90();
      iVar8 = iVar8 + 1;
      uStack_740 = uStack_740 + 0x134;
    } while (iVar8 < *(int *)(param_1 + 0x13c));
  }
  piVar9 = (int *)(param_1 + 0x28c);
  (**(code **)(*param_2 + 0x4c))();
  iVar8 = 0;
  if (0 < *piVar9) {
    puStack_744 = (undefined4 *)(param_1 + 0x18c);
    do {
      FUN_00452e40();
      (**(code **)(*param_2 + 0x54))();
      if (iVar8 < 0x40) {
        uVar5 = FUN_00444710();
        *puStack_744 = uVar5;
      }
      FUN_00452ed0();
      puStack_744 = puStack_744 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *piVar9);
  }
  if (0x40 < *piVar9) {
    *piVar9 = 0x40;
  }
  iVar8 = *piVar9;
  FUN_00452e40();
  FUN_005147b0(iVar8);
  if (0 < *piVar9) {
    iVar17 = 0;
    do {
      FUN_0050ea90();
      iVar17 = iVar17 + 1;
    } while (iVar17 < *piVar9);
  }
  piVar9 = (int *)(param_1 + 0x188);
  (**(code **)(*param_2 + 0x4c))();
  iVar17 = *(int *)(param_1 + 0x188);
  if (iVar17 != 0) {
    piVar10 = (int *)FUN_00623e32();
    if (piVar10 == (int *)0x0) {
      puVar13 = (uint *)0x0;
    }
    else {
      *piVar10 = iVar17;
      iVar17 = iVar17 + -1;
      puVar13 = (uint *)(piVar10 + 1);
      puStack_750 = puVar13;
      if (-1 < iVar17) {
        puVar11 = puVar13;
        do {
          FUN_00452e40();
          *(undefined1 *)(puVar11 + 0x26) = 0;
          puVar11[0x25] = 0;
          puVar11 = puVar11 + 0x27;
          iVar17 = iVar17 + -1;
        } while (-1 < iVar17);
      }
    }
    uVar5 = *(undefined4 *)(param_1 + 0x188);
    *(uint **)(param_1 + 0x144) = puVar13;
    FUN_00452e40();
    piStack_76c = (int *)0x0;
    FUN_005147b0(uVar5,iVar8);
  }
  iStack_74c = 0;
  if (0 < *(int *)(param_1 + 0x188)) {
    iVar8 = 0;
    do {
      (**(code **)(*param_2 + 0x54))();
      *(undefined1 *)(iVar8 + 0x98 + *(int *)(param_1 + 0x144)) = 0;
      FUN_00452e60();
      cVar4 = FUN_004531c0();
      FUN_00452ed0();
      if (cVar4 != '\0') {
        *(undefined1 *)(iVar8 + 0x98 + *(int *)(param_1 + 0x144)) = 1;
      }
      uVar5 = FUN_00444710();
      *(undefined4 *)(iVar8 + 0x94 + *(int *)(param_1 + 0x144)) = uVar5;
      if ((*(int *)(*(int *)(param_1 + 0x138) + 0x98) == 0) ||
         (iVar17 = *(int *)(iVar8 + 0x94 + *(int *)(param_1 + 0x144)),
         (*(int *)(iVar17 + 0x50) - *(int *)(iVar17 + 0x4c) & 0xfffffffcU) == 0)) {
        FUN_00452f30();
        piStack_76c = (int *)0x5dd9d0;
        FUN_00455da0();
      }
      piStack_76c = (int *)0x5dd9f1;
      FUN_0050ea90();
      iStack_74c = iStack_74c + 1;
      iVar8 = iVar8 + 0x9c;
    } while (iStack_74c < *(int *)(param_1 + 0x188));
  }
  (**(code **)(*param_2 + 0x4c))();
  uVar12 = *(uint *)(param_1 + 0x294);
  FUN_00452e40();
  puVar13 = *(uint **)(param_1 + 0x2a4);
  uVar2 = ((int)puVar13 - *(int *)(param_1 + 0x2a0)) / 0x90;
  if (uVar2 < uVar12) {
    piStack_76c = (int *)(uVar12 - uVar2);
    puStack_770 = puVar13;
    FUN_0043f080();
  }
  else if (uVar12 < uVar2) {
    puVar11 = (uint *)(uVar12 * 0x90 + *(int *)(param_1 + 0x2a0));
    if (puVar11 != puVar13) {
      puVar13 = *(uint **)(param_1 + 0x2a4);
      for (puVar14 = puVar11; puVar14 != puVar13; puVar14 = puVar14 + 0x24) {
        FUN_00452ed0();
      }
      *(uint **)(param_1 + 0x2a4) = puVar11;
      puStack_750 = puVar11;
    }
  }
  FUN_00452ed0();
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x294)) {
    do {
      piStack_76c = (int *)0x5ddb02;
      (**(code **)(*param_2 + 0x54))();
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x294));
  }
  piStack_76c = (int *)0x5ddb21;
  (**(code **)(*param_2 + 0x4c))();
  uVar12 = *(uint *)(param_1 + 0x298);
  piStack_76c = (int *)0x5ddb2f;
  FUN_00452e40();
  iVar8 = *(int *)(param_1 + 0x2b4);
  uVar2 = (iVar8 - *(int *)(param_1 + 0x2b0)) / 0x90;
  if (uVar2 < uVar12) {
    piStack_76c = (int *)auStack_674;
    puStack_770 = (uint *)(uVar12 - uVar2);
    FUN_0043f080(iVar8);
  }
  else if ((uVar12 < uVar2) && (iVar17 = uVar12 * 0x90 + *(int *)(param_1 + 0x2b0), iVar17 != iVar8)
          ) {
    iVar8 = *(int *)(param_1 + 0x2b4);
    for (iVar15 = iVar17; iVar15 != iVar8; iVar15 = iVar15 + 0x90) {
      piStack_76c = (int *)0x5ddbb7;
      FUN_00452ed0();
    }
    *(int *)(param_1 + 0x2b4) = iVar17;
  }
  piStack_76c = (int *)0x5ddbd7;
  FUN_00452ed0();
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x298)) {
    iVar17 = 0;
    do {
      piStack_76c = (int *)(*(int *)(param_1 + 0x2b0) + iVar17);
      puStack_770 = (uint *)0x5ddbf5;
      (**(code **)(*param_2 + 0x54))();
      iVar8 = iVar8 + 1;
      iVar17 = iVar17 + 0x90;
    } while (iVar8 < *(int *)(param_1 + 0x298));
  }
  piVar10 = (int *)(param_1 + 0x290);
  puStack_770 = (uint *)0x5ddc14;
  piStack_76c = piVar10;
  (**(code **)(*param_2 + 0x4c))();
  iVar8 = *piVar10;
  FUN_0059bb40();
  FUN_005cf2a0(iVar8);
  uStack_758 = 0;
  if (0 < *piVar10) {
    iStack_754 = 0;
    do {
      puStack_770 = (uint *)(*(int *)(param_1 + 0x2c0) + iStack_754);
      (**(code **)(*param_2 + 0x54))();
      iVar8 = iStack_754 + *(int *)(param_1 + 0x2c0);
      uVar5 = FUN_0043d050(iVar8);
      *(undefined4 *)(iVar8 + 0x90) = uVar5;
      FUN_00452e60(&DAT_0081d0dc);
      iVar8 = *(int *)(param_1 + 0x2c0);
      uVar5 = FUN_004544a0(auStack_4cc,auStack_67c);
      uVar5 = FUN_0043d050(uVar5);
      *(undefined4 *)(iStack_754 + iVar8 + 0x94) = uVar5;
      FUN_00452ed0();
      FUN_00452ed0();
      (**(code **)(*param_2 + 0x44))(iStack_754 + 0x98 + *(int *)(param_1 + 0x2c0));
      if (DAT_008b8270 != 0) {
        puVar16 = (undefined4 *)(iStack_754 + 0x98 + *(int *)(param_1 + 0x2c0));
        fVar3 = (float)*(byte *)((int)puVar16 + 1) / 255.0;
        unaff_EBX = fVar3 * fVar3;
        uVar5 = FUN_0041ea90(auStack_72a + -10);
        *puVar16 = uVar5;
      }
      (**(code **)(*param_2 + 0x4c))(auStack_72a + -0xe);
      (**(code **)(*param_2 + 0x4c))(auStack_72a + -0x32);
      if (1 < (int)puStack_750) {
        *(uint **)(iStack_754 + 300 + *(int *)(param_1 + 0x2c0)) = puStack_750;
      }
      iVar8 = 0;
      if (0 < (int)unaff_EBX) {
        do {
          puStack_770 = (uint *)0x5ddddc;
          FUN_00452e40();
          puStack_770 = &uStack_678;
          (**(code **)(*param_2 + 0x54))();
          unaff_EDI = (undefined4 *)0xffffffff;
          puStack_744 = (undefined4 *)0x0;
          do {
            if ((uint)((*(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x2a0)) / 0x90) <=
                puStack_744) break;
            puStack_770 = &uStack_678;
            cVar4 = FUN_00453140();
            if (cVar4 != '\0') {
              iVar17 = iStack_754 + 0x9c + *(int *)(param_1 + 0x2c0);
              iVar15 = *(int *)(iVar17 + 4);
              if (iVar15 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(int *)(iVar17 + 0xc) - iVar15 >> 2;
              }
              puVar13 = *(uint **)(iVar17 + 8);
              unaff_EDI = puStack_744;
              if ((uint)((int)puVar13 - iVar15 >> 2) < uVar12) {
                *puVar13 = (uint)puStack_744;
                *(uint **)(iVar17 + 8) = puVar13 + 1;
              }
              else {
                puStack_770 = (uint *)(auStack_72a + -0x12);
                FUN_00438900(puVar13,1);
              }
            }
            puStack_744 = (undefined4 *)((int)puStack_744 + 1);
          } while (unaff_EDI == (undefined4 *)0xffffffff);
          puStack_770 = (uint *)0x5ddeb9;
          FUN_00452ed0();
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)unaff_EBX);
      }
      iVar8 = 0;
      if (0 < (int)puStack_750) {
        iVar17 = iStack_754;
        do {
          puStack_770 = &uStack_71c;
          (**(code **)(*param_2 + 0x44))();
          fStack_70c = (float)(uStack_71c >> 0x18) / 255.0;
          pfVar1 = (float *)(iVar17 + 0xac + *(int *)(param_1 + 0x2c0));
          iVar8 = iVar8 + 1;
          iVar17 = iVar17 + 0x10;
          fStack_718 = (float)(uStack_71c >> 0x10 & 0xff) / 255.0;
          *pfVar1 = fStack_718;
          fStack_714 = (float)(uStack_71c >> 8 & 0xff) / 255.0;
          pfVar1[1] = fStack_714;
          fStack_710 = (float)(uStack_71c & 0xff) / 255.0;
          pfVar1[2] = fStack_710;
          pfVar1[3] = fStack_70c;
        } while (iVar8 < (int)puStack_750);
      }
      iStack_754 = iStack_754 + 0x130;
      uStack_758 = uStack_758 + 1;
    } while (uStack_758 < *(int *)(param_1 + 0x290));
  }
  puStack_770 = (uint *)(auStack_72a + -10);
  (**(code **)(*param_2 + 0x4c))();
  FUN_00452e40();
  iVar8 = 0;
  if (0 < unaff_ESI) {
    do {
      (**(code **)(*param_2 + 0x4c))(auStack_72a + -0x12);
      (**(code **)(*param_2 + 0x54))(auStack_5f0);
      if (unaff_EDI < 8) {
        iVar17 = -1;
        iVar15 = 0;
        do {
          if (DAT_01d9dfa8 <= iVar15) break;
          cVar4 = FUN_00453140(auStack_5ec);
          if (cVar4 != '\0') {
            iVar17 = iVar15;
          }
          iVar15 = iVar15 + 1;
        } while (iVar17 == -1);
        *(int *)(param_1 + 0x2cc + (int)unaff_EDI * 4) = iVar17;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < unaff_ESI);
  }
  FUN_00452e40();
  (**(code **)(*param_2 + 0x54))(auStack_55c);
  uVar5 = FUN_0043d300(auStack_560);
  *(undefined4 *)(param_1 + 0x2ec) = uVar5;
  (**(code **)(*param_2 + 0x38))(param_1 + 0x2f0);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2f4);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2f8);
  (**(code **)(*param_2 + 0x4c))(auStack_72a + -0x32);
  _memset(auStack_450,0,0x204);
  puVar16 = auStack_450;
  puVar18 = auStack_24c;
  for (iVar8 = 0x81; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar18 = *puVar16;
    puVar16 = puVar16 + 1;
    puVar18 = puVar18 + 1;
  }
  iVar8 = *(int *)(param_1 + 0x180);
  piVar10 = (int *)((iVar8 - *(int *)(param_1 + 0x17c)) / 0x204);
  if (piVar10 < piVar9) {
    FUN_00598920(iVar8,(int)piVar9 - (int)piVar10,auStack_24c);
  }
  else if ((piVar9 < piVar10) &&
          (iVar17 = (int)piVar9 * 0x204 + *(int *)(param_1 + 0x17c), iVar17 != iVar8)) {
    *(int *)(param_1 + 0x180) = iVar17;
  }
  piVar10 = (int *)0x0;
  iVar17 = 0;
  if (0 < (int)piVar9) {
    do {
      (**(code **)(*param_2 + 0x38))(*(int *)(param_1 + 0x17c) + 0x200 + (int)piVar10);
      (**(code **)(*param_2 + 0x4c))(*(int *)(param_1 + 0x17c) + 0x1fc + (int)piVar10);
      (**(code **)(*param_2 + 0x4c))(&puStack_770);
      iVar15 = iVar8;
      if (0x3e < iVar8) {
        iVar15 = 0x3f;
      }
      iVar19 = 0;
      *(int *)((int)piVar10 + *(int *)(param_1 + 0x17c)) = iVar15;
      if (0 < iVar8) {
        piStack_76c = piVar10;
        do {
          iVar15 = *(int *)(param_1 + 0x17c);
          if (iVar19 < *(int *)(iVar15 + (int)piVar10)) {
            (**(code **)(*param_2 + 0x38))((int)piStack_76c + iVar15 + 4);
            (**(code **)(*param_2 + 0x4c))
                      ((undefined1 *)((int)puStack_770 + *(int *)(param_1 + 0x17c) + 8));
          }
          else {
            (**(code **)(*param_2 + 0x38))(iVar15 + 4 + (int)piVar10);
            (**(code **)(*param_2 + 0x4c))(*(int *)(param_1 + 0x17c) + 8 + (int)piVar10);
          }
          piStack_76c = piStack_76c + 2;
          iVar19 = iVar19 + 1;
        } while (iVar19 < iVar8);
      }
      iVar17 = iVar17 + 1;
      piVar10 = piVar10 + 0x81;
    } while (iVar17 < (int)piVar9);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

