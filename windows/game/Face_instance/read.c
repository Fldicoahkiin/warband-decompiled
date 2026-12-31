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
  uint *puVar2;
  uint uVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  float unaff_EBX;
  int unaff_ESI;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *unaff_EDI;
  undefined4 *puVar17;
  int iVar18;
  int iStack_800;
  undefined4 auStack_7fc [26];
  undefined4 uStack_794;
  int iStack_774;
  int iVar19;
  int iStack_754;
  int *piStack_750;
  int iStack_74c;
  undefined4 *puStack_744;
  int iStack_740;
  uint uStack_71c;
  int aiStack_6e8 [4];
  undefined4 local_6d8 [24];
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 auStack_670 [2];
  undefined4 auStack_668 [31];
  undefined4 auStack_5ec [36];
  undefined4 auStack_55c [67];
  undefined4 auStack_450 [129];
  undefined4 auStack_24c [147];
  
  FUN_00452e40(local_6d8);
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x44))();
  (**(code **)(*param_2 + 0x54))();
  uVar6 = FUN_00444710();
  *(undefined4 *)(param_1 + 0x94) = uVar6;
  (**(code **)(*param_2 + 0x54))();
  uVar6 = FUN_00444710();
  *(undefined4 *)(param_1 + 0xa0) = uVar6;
  pcVar7 = (char *)FUN_00452f50();
  if (*pcVar7 == 'l') {
    puVar8 = (undefined1 *)FUN_00452f50();
    *puVar8 = 0x72;
  }
  else {
    puVar8 = (undefined1 *)FUN_00452f50();
    *puVar8 = 0x52;
  }
  uVar6 = FUN_00444710();
  *(undefined4 *)(param_1 + 0xa4) = uVar6;
  piStack_750 = aiStack_6e8;
  (**(code **)(*param_2 + 0x54))();
  uVar6 = FUN_00444710();
  *(undefined4 *)(param_1 + 0x98) = uVar6;
  pcVar7 = (char *)FUN_00452f50();
  if (*pcVar7 == 'l') {
    puVar8 = (undefined1 *)FUN_00452f50();
    *puVar8 = 0x72;
  }
  else {
    puVar8 = (undefined1 *)FUN_00452f50();
    *puVar8 = 0x52;
  }
  uVar6 = FUN_00444710();
  *(undefined4 *)(param_1 + 0x9c) = uVar6;
  (**(code **)(*param_2 + 0x54))();
  iVar9 = FUN_00444710();
  *(int *)(param_1 + 0x138) = iVar9;
  if (*(int *)(iVar9 + 0x98) == 0) {
    cVar5 = FUN_00452f30();
    FUN_00455da0("Unable to find face mesh: %s",cVar5);
  }
  (**(code **)(*param_2 + 0x4c))();
  iVar9 = *(int *)(param_1 + 0x13c);
  piVar10 = (int *)FUN_00623e32();
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    *piVar10 = iVar9;
    piVar10 = piVar10 + 1;
    _vector_constructor_iterator_(piVar10,0x134,iVar9,FUN_005728c0);
  }
  iVar9 = 0;
  *(int **)(param_1 + 0x140) = piVar10;
  if (0 < *(int *)(param_1 + 0x13c)) {
    iStack_740 = 0;
    do {
      FUN_005728f0();
      if (*(char *)(**(int **)(*(int *)(param_1 + 0x138) + 0x4c) + 0x1e9) == '\0') {
        FUN_00417a40();
      }
      uVar6 = FUN_00623e32();
      *(undefined4 *)(iStack_740 + 0x130 + *(int *)(param_1 + 0x140)) = uVar6;
      FUN_0057af90();
      iVar9 = iVar9 + 1;
      iStack_740 = iStack_740 + 0x134;
    } while (iVar9 < *(int *)(param_1 + 0x13c));
  }
  piVar10 = (int *)(param_1 + 0x28c);
  (**(code **)(*param_2 + 0x4c))();
  iVar9 = 0;
  if (0 < *piVar10) {
    puStack_744 = (undefined4 *)(param_1 + 0x18c);
    do {
      FUN_00452e40(auStack_668);
      (**(code **)(*param_2 + 0x54))();
      if (iVar9 < 0x40) {
        uVar6 = FUN_00444710();
        *puStack_744 = uVar6;
      }
      FUN_00452ed0();
      puStack_744 = puStack_744 + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *piVar10);
  }
  if (0x40 < *piVar10) {
    *piVar10 = 0x40;
  }
  iVar9 = *piVar10;
  iStack_800 = 0x5dd7c3;
  FUN_00452e40(auStack_7fc);
  iStack_800 = iVar9;
  FUN_005147b0();
  if (0 < *piVar10) {
    iVar9 = 0;
    do {
      FUN_0050ea90();
      iVar9 = iVar9 + 1;
    } while (iVar9 < *piVar10);
  }
  piVar10 = (int *)(param_1 + 0x188);
  (**(code **)(*param_2 + 0x4c))();
  iVar9 = *(int *)(param_1 + 0x188);
  if (iVar9 != 0) {
    piVar11 = (int *)FUN_00623e32();
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      *piVar11 = iVar9;
      iVar9 = iVar9 + -1;
      piVar11 = piVar11 + 1;
      piStack_750 = piVar11;
      if (-1 < iVar9) {
        piVar13 = piVar11;
        do {
          FUN_00452e40(piVar13);
          *(undefined1 *)(piVar13 + 0x26) = 0;
          piVar13[0x25] = 0;
          piVar13 = piVar13 + 0x27;
          iVar9 = iVar9 + -1;
        } while (-1 < iVar9);
      }
    }
    uVar6 = *(undefined4 *)(param_1 + 0x188);
    *(int **)(param_1 + 0x144) = piVar11;
    FUN_00452e40(&iStack_800);
    FUN_005147b0(uVar6);
  }
  iStack_74c = 0;
  if (0 < *(int *)(param_1 + 0x188)) {
    iVar9 = 0;
    do {
      (**(code **)(*param_2 + 0x54))();
      *(undefined1 *)(iVar9 + 0x98 + *(int *)(param_1 + 0x144)) = 0;
      FUN_00452e60();
      cVar5 = FUN_004531c0();
      FUN_00452ed0();
      if (cVar5 != '\0') {
        *(undefined1 *)(iVar9 + 0x98 + *(int *)(param_1 + 0x144)) = 1;
      }
      uVar6 = FUN_00444710();
      *(undefined4 *)(iVar9 + 0x94 + *(int *)(param_1 + 0x144)) = uVar6;
      if ((*(int *)(*(int *)(param_1 + 0x138) + 0x98) == 0) ||
         (iVar19 = *(int *)(iVar9 + 0x94 + *(int *)(param_1 + 0x144)),
         (*(int *)(iVar19 + 0x50) - *(int *)(iVar19 + 0x4c) & 0xfffffffcU) == 0)) {
        cVar5 = FUN_00452f30();
        FUN_00455da0("Unable to find beard mesh: %s",cVar5);
      }
      FUN_0050ea90();
      iStack_74c = iStack_74c + 1;
      iVar9 = iVar9 + 0x9c;
    } while (iStack_74c < *(int *)(param_1 + 0x188));
  }
  (**(code **)(*param_2 + 0x4c))();
  uVar12 = *(uint *)(param_1 + 0x294);
  FUN_00452e40(auStack_670);
  uVar3 = ((int)*(int **)(param_1 + 0x2a4) - *(int *)(param_1 + 0x2a0)) / 0x90;
  if (uVar3 < uVar12) {
    FUN_0043f080();
  }
  else if (uVar12 < uVar3) {
    piVar11 = (int *)(uVar12 * 0x90 + *(int *)(param_1 + 0x2a0));
    if (piVar11 != *(int **)(param_1 + 0x2a4)) {
      piVar13 = *(int **)(param_1 + 0x2a4);
      for (piVar14 = piVar11; piVar14 != piVar13; piVar14 = piVar14 + 0x24) {
        FUN_00452ed0();
      }
      *(int **)(param_1 + 0x2a4) = piVar11;
      piStack_750 = piVar11;
    }
  }
  FUN_00452ed0();
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x294)) {
    do {
      (**(code **)(*param_2 + 0x54))();
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x294));
  }
  (**(code **)(*param_2 + 0x4c))();
  uVar12 = *(uint *)(param_1 + 0x298);
  FUN_00452e40(&uStack_674);
  uVar3 = (*(int *)(param_1 + 0x2b4) - *(int *)(param_1 + 0x2b0)) / 0x90;
  if (uVar3 < uVar12) {
    FUN_0043f080();
  }
  else if ((uVar12 < uVar3) &&
          (iVar9 = uVar12 * 0x90 + *(int *)(param_1 + 0x2b0), iVar9 != *(int *)(param_1 + 0x2b4))) {
    iVar19 = *(int *)(param_1 + 0x2b4);
    for (iVar15 = iVar9; iVar15 != iVar19; iVar15 = iVar15 + 0x90) {
      FUN_00452ed0();
    }
    *(int *)(param_1 + 0x2b4) = iVar9;
  }
  FUN_00452ed0();
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x298)) {
    do {
      (**(code **)(*param_2 + 0x54))();
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x298));
  }
  (**(code **)(*param_2 + 0x4c))();
  iVar9 = *(int *)(param_1 + 0x290);
  FUN_0059bb40();
  FUN_005cf2a0(iVar9);
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x290)) {
    iStack_754 = 0;
    do {
      (**(code **)(*param_2 + 0x54))();
      iVar19 = *(int *)(param_1 + 0x2c0);
      uVar6 = FUN_0043d050();
      *(undefined4 *)(iStack_754 + iVar19 + 0x90) = uVar6;
      FUN_00452e60();
      iVar19 = *(int *)(param_1 + 0x2c0);
      FUN_004544a0();
      uVar6 = FUN_0043d050();
      *(undefined4 *)(iStack_754 + iVar19 + 0x94) = uVar6;
      FUN_00452ed0();
      FUN_00452ed0();
      (**(code **)(*param_2 + 0x44))();
      if (DAT_008b8270 != 0) {
        puVar16 = (undefined4 *)(iStack_754 + 0x98 + *(int *)(param_1 + 0x2c0));
        fVar4 = (float)*(byte *)((int)puVar16 + 1) / 255.0;
        unaff_EBX = fVar4 * fVar4;
        uVar6 = FUN_0041ea90();
        *puVar16 = uVar6;
      }
      (**(code **)(*param_2 + 0x4c))();
      (**(code **)(*param_2 + 0x4c))();
      if (1 < (int)piStack_750) {
        *(int **)(iStack_754 + 300 + *(int *)(param_1 + 0x2c0)) = piStack_750;
      }
      iVar19 = 0;
      if (0 < (int)unaff_EBX) {
        do {
          FUN_00452e40(&uStack_678);
          (**(code **)(*param_2 + 0x54))();
          unaff_EDI = (undefined4 *)0xffffffff;
          puStack_744 = (undefined4 *)0x0;
          do {
            if ((uint)((*(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x2a0)) / 0x90) <=
                puStack_744) break;
            cVar5 = FUN_00453140();
            if (cVar5 != '\0') {
              iVar15 = iStack_754 + 0x9c + *(int *)(param_1 + 0x2c0);
              iVar18 = *(int *)(iVar15 + 4);
              if (iVar18 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(int *)(iVar15 + 0xc) - iVar18 >> 2;
              }
              puVar2 = *(uint **)(iVar15 + 8);
              unaff_EDI = puStack_744;
              if ((uint)((int)puVar2 - iVar18 >> 2) < uVar12) {
                *puVar2 = (uint)puStack_744;
                *(uint **)(iVar15 + 8) = puVar2 + 1;
              }
              else {
                FUN_00438900();
              }
            }
            puStack_744 = (undefined4 *)((int)puStack_744 + 1);
          } while (unaff_EDI == (undefined4 *)0xffffffff);
          FUN_00452ed0();
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)unaff_EBX);
      }
      iVar19 = 0;
      if (0 < (int)piStack_750) {
        iVar15 = iStack_754;
        do {
          (**(code **)(*param_2 + 0x44))();
          pfVar1 = (float *)(iVar15 + 0xac + *(int *)(param_1 + 0x2c0));
          iVar19 = iVar19 + 1;
          iVar15 = iVar15 + 0x10;
          *pfVar1 = (float)(uStack_71c >> 0x10 & 0xff) / 255.0;
          pfVar1[1] = (float)(uStack_71c >> 8 & 0xff) / 255.0;
          pfVar1[2] = (float)(uStack_71c & 0xff) / 255.0;
          pfVar1[3] = (float)(uStack_71c >> 0x18) / 255.0;
        } while (iVar19 < (int)piStack_750);
      }
      iStack_754 = iStack_754 + 0x130;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x290));
  }
  (**(code **)(*param_2 + 0x4c))();
  FUN_00452e40(auStack_5ec);
  iVar9 = 0;
  if (0 < unaff_ESI) {
    do {
      (**(code **)(*param_2 + 0x4c))();
      (**(code **)(*param_2 + 0x54))();
      if (unaff_EDI < 8) {
        iVar19 = -1;
        iVar15 = 0;
        do {
          if (DAT_01d9dfa8 <= iVar15) break;
          cVar5 = FUN_00453140();
          if (cVar5 != '\0') {
            iVar19 = iVar15;
          }
          iVar15 = iVar15 + 1;
        } while (iVar19 == -1);
        *(int *)(param_1 + 0x2cc + (int)unaff_EDI * 4) = iVar19;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < unaff_ESI);
  }
  FUN_00452e40(auStack_55c);
  (**(code **)(*param_2 + 0x54))();
  uVar6 = FUN_0043d300();
  *(undefined4 *)(param_1 + 0x2ec) = uVar6;
  (**(code **)(*param_2 + 0x38))();
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x4c))();
  uStack_794 = 0x5de0e6;
  _memset(auStack_450,0,0x204);
  puVar16 = auStack_450;
  puVar17 = auStack_24c;
  for (iVar9 = 0x81; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar17 = *puVar16;
    puVar16 = puVar16 + 1;
    puVar17 = puVar17 + 1;
  }
  iVar9 = *(int *)(param_1 + 0x180);
  piVar11 = (int *)((iVar9 - *(int *)(param_1 + 0x17c)) / 0x204);
  if (piVar11 < piVar10) {
    uStack_794 = 0x5de144;
    FUN_00598920();
  }
  else if ((piVar10 < piVar11) &&
          (iVar19 = (int)piVar10 * 0x204 + *(int *)(param_1 + 0x17c), iVar19 != iVar9)) {
    *(int *)(param_1 + 0x180) = iVar19;
  }
  iVar19 = 0;
  iStack_774 = 0;
  if (0 < (int)piVar10) {
    do {
      (**(code **)(*param_2 + 0x38))();
      (**(code **)(*param_2 + 0x4c))();
      uStack_794 = 0x5de1dc;
      (**(code **)(*param_2 + 0x4c))();
      iVar15 = iVar9;
      if (0x3e < iVar9) {
        iVar15 = 0x3f;
      }
      iVar18 = 0;
      *(int *)(iVar19 + *(int *)(param_1 + 0x17c)) = iVar15;
      if (0 < iVar9) {
        do {
          if (iVar18 < *(int *)(*(int *)(param_1 + 0x17c) + iVar19)) {
            (**(code **)(*param_2 + 0x38))();
            (**(code **)(*param_2 + 0x4c))();
          }
          else {
            (**(code **)(*param_2 + 0x38))();
            (**(code **)(*param_2 + 0x4c))();
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar9);
      }
      iStack_774 = iStack_774 + 1;
      iVar19 = iVar19 + 0x204;
    } while (iStack_774 < (int)piVar10);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

