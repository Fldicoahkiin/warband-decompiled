// Agent::refresh_label_banner()  Windows 0x4b44d0

void __fastcall FUN_004b44d0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  uint uVar12;
  
  iVar7 = DAT_008b829c;
  iVar1 = *(int *)(param_1 + 0x790);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x98) == 0) {
    return;
  }
  iVar2 = **(int **)(iVar1 + 0x4c);
  iVar1 = (*(int **)(iVar1 + 0x4c))[1];
  if (DAT_00dd8048 == 0) {
    iVar7 = FUN_00490f40();
    iVar8 = FUN_0049f120();
    iVar9 = DAT_008b829c;
    iVar7 = *(int *)(iVar8 * 0x10b8 + *(int *)(DAT_008b829c + 0xa2b0 + iVar7 * 0x14));
    if (((*(int *)(param_1 + 0x270) != 1) || (iVar8 = FUN_00474f50(iVar7), iVar8 == 0)) ||
       (iVar7 != *(int *)(iVar9 + 0x94))) goto LAB_004b455a;
LAB_004b461e:
    bVar5 = true;
  }
  else {
    if (*(int *)(param_1 + 0x38) < 0) {
      uVar12 = *(uint *)(DAT_008b829c + 0x94);
      iVar9 = FUN_00474f50(uVar12);
      if ((iVar9 != 0) &&
         (iVar9 = FUN_00490f40(),
         iVar9 == *(int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar12 >> 4) * 4) + 0x38 +
                          (uVar12 & 0xf) * 0x6200))) {
        iVar9 = FUN_00490f40();
        iVar8 = FUN_0049f120();
        iVar7 = FUN_00474f50(*(undefined4 *)
                              (*(int *)(iVar7 + 0xa2b0 + iVar9 * 0x14) + iVar8 * 0x10b8));
        if (iVar7 != 0) goto LAB_004b461e;
      }
    }
LAB_004b455a:
    bVar5 = false;
  }
  *(undefined4 *)(iVar2 + 600) = 0;
  if (DAT_00dd8048 == 0) {
    if ((*(int *)(DAT_008b829c + 0x94) < 1) ||
       (cVar6 = FUN_004e8120(DAT_008b829c + 0x94,param_1 + 8), cVar6 == '\0')) goto LAB_004b465b;
  }
  else {
    if (DAT_00dd9d8c < 0) goto LAB_004b465b;
    iVar7 = *(int *)(param_1 + 0x7b4);
    if ((iVar7 < 0) || (7 < iVar7)) {
      iVar7 = 7;
    }
    if (iVar7 != (&DAT_00de900c)[DAT_00dd9d8c * 0x4084]) goto LAB_004b465b;
  }
  *(undefined4 *)(iVar2 + 600) = 1;
LAB_004b465b:
  if (bVar5) {
    uVar10 = *(undefined4 *)(iVar2 + 600);
  }
  else {
    uVar10 = 0;
  }
  *(undefined4 *)(iVar1 + 600) = uVar10;
  if (*(int *)(iVar2 + 600) != 0) {
    iVar7 = 0xa5;
    if (bVar5) {
      uVar12 = 0xd7ffffff;
    }
    else {
      if (*(int *)(param_1 + 0x868) == 0) {
        pfVar11 = (float *)(param_1 + 0x40);
      }
      else {
        pfVar11 = (float *)(*(int *)(param_1 + 0x868) + 0x88);
      }
      fVar3 = *(float *)(DAT_008b829c + 0xc704) - *pfVar11;
      fVar4 = *(float *)(DAT_008b829c + 0xc708) - pfVar11[1];
      fVar3 = fVar4 * fVar4 + fVar3 * fVar3;
      if (fVar3 <= 600.0) {
        if (400.0 < fVar3) {
          iVar7 = FUN_00624870();
        }
      }
      else {
        iVar7 = 0xff;
      }
      uVar12 = iVar7 << 0x18 | 0xffffff;
    }
    *(uint *)(iVar2 + 0x144) = uVar12;
    *(undefined4 *)(iVar1 + 0x144) = 0xcd00ff00;
    iVar1 = DAT_008b829c;
    uVar12 = *(uint *)(param_1 + 0x114);
    iVar7 = FUN_00474f50(uVar12);
    if (iVar7 != 0) {
      *(float *)(*(int *)(param_1 + 0x790) + 0xd8) =
           *(float *)(*(int *)(*(int *)(iVar1 + 0x20) + (uVar12 >> 4) * 4) + 0x288 +
                     (uVar12 & 0xf) * 0x6200) * 2.9 - (*(float *)(param_1 + 0x288) - 1.0) * 1.5;
      return;
    }
    *(float *)(*(int *)(param_1 + 0x790) + 0xd8) = 2.05 - (*(float *)(param_1 + 0x288) - 1.0) * 0.06
    ;
  }
  return;
}

