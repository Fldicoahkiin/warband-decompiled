// hkpGsk::reduceDimensionExtended()  macOS 0x100786460

void FUN_100786460(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  float *pfVar12;
  long lVar13;
  float *pfVar14;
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
  
  iVar7 = *param_1;
  if (param_1[1] == 3) {
    if (0 < iVar7) {
      pfVar14 = (float *)(param_1 + 8);
      iVar11 = 0;
      do {
        iVar7 = FUN_100784640((long)param_1,pfVar14,(float *)(param_1 + 0x28),0);
        if (iVar7 == 7) {
          uVar4 = *(undefined8 *)(pfVar14 + 2);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)pfVar14;
          *(undefined8 *)(param_1 + 10) = uVar4;
          *param_1 = 1;
          return;
        }
        iVar7 = *param_1;
        pfVar14 = pfVar14 + 4;
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar7);
      goto LAB_1007864c8;
    }
  }
  else {
LAB_1007864c8:
    if (iVar7 == 3) {
      iVar11 = param_1[1];
      iVar7 = 3;
      if (0 < iVar11) {
        piVar15 = param_1 + 0x38;
        iVar7 = 0;
        do {
          iVar11 = FUN_100784640((long)param_1,(float *)(piVar15 + -0x10),(float *)(param_1 + 8),0);
          if (iVar11 == 7) {
            uVar4 = *(undefined8 *)(piVar15 + 2);
            *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)piVar15;
            *(undefined8 *)(param_1 + 0x3a) = uVar4;
            uVar4 = *(undefined8 *)(piVar15 + -0xe);
            *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(piVar15 + -0x10);
            *(undefined8 *)(param_1 + 0x2a) = uVar4;
            param_1[1] = 1;
            return;
          }
          iVar11 = param_1[1];
          piVar15 = piVar15 + 4;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar11);
        iVar7 = *param_1;
      }
      goto LAB_100786521;
    }
  }
  iVar11 = param_1[1];
LAB_100786521:
  lVar10 = 0;
  fVar16 = 3.40282e+38;
  iVar9 = 0;
  iVar8 = 0;
  do {
    pfVar14 = (float *)(param_1 + lVar10 * 4 + 8);
    pfVar1 = (float *)(param_1 + (long)(char)(&DAT_100b4ab6a)[lVar10] * 4 + 8);
    lVar13 = 0;
    pfVar12 = (float *)(param_1 + 0x28);
    fVar17 = fVar16;
    do {
      local_48 = *pfVar1 - *pfVar14;
      fStack_44 = pfVar1[1] - pfVar14[1];
      fStack_40 = pfVar1[2] - pfVar14[2];
      fStack_3c = pfVar1[3] - pfVar14[3];
      pfVar2 = (float *)(param_1 + (long)(char)(&DAT_100b4ab6a)[lVar13] * 4 + 0x28);
      local_58 = *pfVar2 - *pfVar12;
      fStack_54 = pfVar2[1] - pfVar12[1];
      fStack_50 = pfVar2[2] - pfVar12[2];
      fStack_4c = pfVar2[3] - pfVar12[3];
      FUN_100808890(pfVar14,&local_48,pfVar12,&local_58,local_88);
      fVar16 = local_68;
      iVar5 = (int)lVar10;
      iVar6 = (int)lVar13;
      if (fVar17 <= local_68) {
        fVar16 = fVar17;
        iVar5 = iVar9;
        iVar6 = iVar8;
      }
      iVar8 = iVar6;
      iVar9 = iVar5;
      lVar13 = lVar13 + 1;
      pfVar12 = pfVar12 + 4;
      fVar17 = fVar16;
    } while ((int)lVar13 < (int)((uint)(iVar11 == 3) * 2 + 1));
    lVar10 = lVar10 + 1;
  } while ((int)lVar10 < (int)((uint)(iVar7 == 3) * 2 + 1));
  if (iVar7 == 3) {
    iVar7 = *param_1;
    *param_1 = iVar7 + -1;
    cVar3 = (&DAT_100b4ab68)[iVar9];
    uVar4 = *(undefined8 *)(param_1 + (long)(iVar7 + -1) * 4 + 8 + 2);
    *(undefined8 *)(param_1 + (long)cVar3 * 4 + 8) =
         *(undefined8 *)(param_1 + (long)(iVar7 + -1) * 4 + 8);
    *(undefined8 *)(param_1 + (long)cVar3 * 4 + 8 + 2) = uVar4;
  }
  if (iVar11 == 3) {
    iVar7 = param_1[1];
    param_1[1] = iVar7 + -1;
    cVar3 = (&DAT_100b4ab68)[iVar8];
    uVar4 = *(undefined8 *)(param_1 + (long)(iVar7 + -1) * 4 + 0x38 + 2);
    *(undefined8 *)(param_1 + (long)cVar3 * 4 + 0x38) =
         *(undefined8 *)(param_1 + (long)(iVar7 + -1) * 4 + 0x38);
    *(undefined8 *)(param_1 + (long)cVar3 * 4 + 0x38 + 2) = uVar4;
    uVar4 = *(undefined8 *)(param_1 + (long)param_1[1] * 4 + 0x28 + 2);
    *(undefined8 *)(param_1 + (long)cVar3 * 4 + 0x28) =
         *(undefined8 *)(param_1 + (long)param_1[1] * 4 + 0x28);
    *(undefined8 *)(param_1 + (long)cVar3 * 4 + 0x28 + 2) = uVar4;
  }
  return;
}

