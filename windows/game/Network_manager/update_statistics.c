// Network_manager::update_statistics()  Windows 0x47ed90

void __fastcall FUN_0047ed90(int param_1)

{
  int iVar1;
  double dVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  int local_20;
  
  fVar9 = (float10)FUN_0040e890(5);
  dVar2 = (double)fVar9;
  if (fVar9 - (float10)*(double *)(param_1 + 0x268) <= (float10)1.0) {
    return;
  }
  if (DAT_00dd8048 != 1) {
    iVar6 = 0;
    puVar7 = &DAT_00df93ac;
    do {
      if (puVar7[-0x3ceb] == 2) {
        iVar5 = puVar7[2];
        uVar3 = *puVar7;
        *puVar7 = 0;
        iVar1 = puVar7[1];
        puVar7[1] = uVar3;
        puVar7[2] = 0;
        fVar10 = (float10)(int)puVar7[-2];
        if ((int)puVar7[-2] < 0) {
          fVar10 = fVar10 + (float10)4.2949673e+09;
        }
        local_20 = (int)(longlong)ROUND(fVar10 / (fVar9 - (float10)*(double *)(param_1 + 0x268)));
        puVar7[-1] = local_20;
        if ((float)iVar5 / (float)iVar1 <= 0.3) {
          fVar4 = (float)local_20;
          if (local_20 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          if ((float)(int)puVar7[-8] * 0.8 < fVar4) {
            puVar7[-8] = puVar7[-8] + 1000;
          }
        }
        else {
          iVar5 = FUN_00624870();
          if (iVar5 < 3000) {
            iVar5 = 3000;
          }
          puVar7[-8] = iVar5;
        }
        FUN_0048a780();
        fVar9 = (float10)dVar2;
        iVar6 = iVar6 + puVar7[-8];
        puVar7[-2] = 0;
      }
      puVar7 = puVar7 + 0x4084;
    } while ((int)puVar7 < 0x1da953c);
    if (*(int *)(param_1 + 0xa8) < iVar6) {
      piVar8 = &DAT_00dea000;
      do {
        if (*piVar8 == 2) {
          iVar6 = FUN_00624870();
          if (iVar6 < 3000) {
            iVar6 = 3000;
          }
          piVar8[0x3ce3] = iVar6;
          FUN_0048a780();
        }
        piVar8 = piVar8 + 0x4084;
      } while ((int)piVar8 < 0x1d9a190);
    }
  }
  FUN_0046b610(1);
  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x278);
  *(undefined4 *)(param_1 + 0x278) = 0;
  FUN_0046b630(1);
  *(double *)(param_1 + 0x268) = dVar2;
  *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x274);
  *(undefined4 *)(param_1 + 0x274) = 0;
  return;
}

