// hkpGsk::reduceDimensionExtended()  macOS 0x100786460

void FUN_100786460(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  float *pfVar13;
  long lVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  undefined1 local_88 [32];
  float local_68;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar8 = *param_1;
  if (param_1[1] == 3) {
    if (0 < iVar8) {
      piVar15 = param_1 + 8;
      iVar12 = 0;
      do {
        iVar8 = FUN_100784640(param_1,piVar15,param_1 + 0x28,0);
        if (iVar8 == 7) {
          uVar5 = *(undefined8 *)(piVar15 + 2);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)piVar15;
          *(undefined8 *)(param_1 + 10) = uVar5;
          *param_1 = 1;
          return;
        }
        iVar8 = *param_1;
        piVar15 = piVar15 + 4;
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar8);
      goto LAB_1007864c8;
    }
  }
  else {
LAB_1007864c8:
    if (iVar8 == 3) {
      iVar12 = param_1[1];
      iVar8 = 3;
      if (0 < iVar12) {
        piVar15 = param_1 + 0x38;
        iVar8 = 0;
        do {
          iVar12 = FUN_100784640(param_1,piVar15 + -0x10,param_1 + 8,0);
          if (iVar12 == 7) {
            uVar5 = *(undefined8 *)(piVar15 + 2);
            *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)piVar15;
            *(undefined8 *)(param_1 + 0x3a) = uVar5;
            uVar5 = *(undefined8 *)(piVar15 + -0xe);
            *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(piVar15 + -0x10);
            *(undefined8 *)(param_1 + 0x2a) = uVar5;
            param_1[1] = 1;
            return;
          }
          iVar12 = param_1[1];
          piVar15 = piVar15 + 4;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar12);
        iVar8 = *param_1;
      }
      goto LAB_100786521;
    }
  }
  iVar12 = param_1[1];
LAB_100786521:
  lVar11 = 0;
  fVar16 = 3.40282e+38;
  iVar10 = 0;
  iVar9 = 0;
  do {
    pfVar1 = (float *)(param_1 + lVar11 * 4 + 8);
    pfVar2 = (float *)(param_1 + (long)(char)(&DAT_100b4ab6a)[lVar11] * 4 + 8);
    lVar14 = 0;
    pfVar13 = (float *)(param_1 + 0x28);
    fVar17 = fVar16;
    do {
      local_48 = *pfVar2 - *pfVar1;
      fStack_44 = pfVar2[1] - pfVar1[1];
      fStack_40 = pfVar2[2] - pfVar1[2];
      fStack_3c = pfVar2[3] - pfVar1[3];
      pfVar3 = (float *)(param_1 + (long)(char)(&DAT_100b4ab6a)[lVar14] * 4 + 0x28);
      local_58 = *pfVar3 - *pfVar13;
      fStack_54 = pfVar3[1] - pfVar13[1];
      fStack_50 = pfVar3[2] - pfVar13[2];
      fStack_4c = pfVar3[3] - pfVar13[3];
      FUN_100808890(pfVar1,&local_48,pfVar13,&local_58,local_88);
      fVar16 = local_68;
      iVar6 = (int)lVar11;
      iVar7 = (int)lVar14;
      if (fVar17 <= local_68) {
        fVar16 = fVar17;
        iVar6 = iVar10;
        iVar7 = iVar9;
      }
      iVar9 = iVar7;
      iVar10 = iVar6;
      lVar14 = lVar14 + 1;
      pfVar13 = pfVar13 + 4;
      fVar17 = fVar16;
    } while ((int)lVar14 < (int)((uint)(iVar12 == 3) * 2 + 1));
    lVar11 = lVar11 + 1;
  } while ((int)lVar11 < (int)((uint)(iVar8 == 3) * 2 + 1));
  if (iVar8 == 3) {
    iVar8 = *param_1;
    *param_1 = iVar8 + -1;
    cVar4 = (&DAT_100b4ab68)[iVar10];
    uVar5 = *(undefined8 *)(param_1 + (long)(iVar8 + -1) * 4 + 8 + 2);
    *(undefined8 *)(param_1 + (long)cVar4 * 4 + 8) =
         *(undefined8 *)(param_1 + (long)(iVar8 + -1) * 4 + 8);
    *(undefined8 *)(param_1 + (long)cVar4 * 4 + 8 + 2) = uVar5;
  }
  if (iVar12 == 3) {
    iVar8 = param_1[1];
    param_1[1] = iVar8 + -1;
    cVar4 = (&DAT_100b4ab68)[iVar9];
    uVar5 = *(undefined8 *)(param_1 + (long)(iVar8 + -1) * 4 + 0x38 + 2);
    *(undefined8 *)(param_1 + (long)cVar4 * 4 + 0x38) =
         *(undefined8 *)(param_1 + (long)(iVar8 + -1) * 4 + 0x38);
    *(undefined8 *)(param_1 + (long)cVar4 * 4 + 0x38 + 2) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + (long)param_1[1] * 4 + 0x28 + 2);
    *(undefined8 *)(param_1 + (long)cVar4 * 4 + 0x28) =
         *(undefined8 *)(param_1 + (long)param_1[1] * 4 + 0x28);
    *(undefined8 *)(param_1 + (long)cVar4 * 4 + 0x28 + 2) = uVar5;
  }
  return;
}

