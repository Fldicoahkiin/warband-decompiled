// FUN_1009de8c8  macOS 0x1009de8c8

void FUN_1009de8c8(long param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_40;
  
  lVar1 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x20) - lVar1;
  if (lVar3 != 0) {
    lVar8 = 0;
    uVar4 = 0;
    do {
      if (0 < *(int *)(lVar1 + uVar4 * 0x90)) {
        local_40 = (int)uVar4;
        lVar9 = 0;
        lVar6 = 0;
        do {
          if (*(int *)(lVar1 + lVar8 + 0x28 + lVar6 * 4) != -1) {
            lVar10 = (long)local_40 * 0x90;
            lVar5 = (long)*(int *)((lVar9 >> 0x1e) + 0x28 + lVar1 + lVar10) * 0x90;
            uVar7 = *(uint *)(lVar1 + 0x24 + lVar5) & param_2;
            fVar12 = 1e+09;
            if (uVar7 != param_4) {
              uVar2 = *(uint *)(lVar1 + 0x24 + lVar10) & param_2;
              fVar12 = 1e+09;
              if (uVar2 != param_4) {
                if (uVar2 != param_5) {
                  if ((uVar2 == param_3) || (uVar2 == param_6)) {
                    bVar11 = uVar7 == param_5 || (uVar7 == param_6 || uVar7 == param_3);
                  }
                  else {
                    bVar11 = uVar7 != param_6 && uVar7 != param_3;
                  }
                  fVar12 = 1e+09;
                  if (!bVar11) goto LAB_1009dea2c;
                }
                fVar12 = *(float *)(lVar1 + 0x74 + lVar10) - *(float *)(lVar1 + 0x74 + lVar5);
                fVar13 = *(float *)(lVar1 + 0x78 + lVar10) - *(float *)(lVar1 + 0x78 + lVar5);
                fVar14 = *(float *)(lVar1 + 0x7c + lVar10) - *(float *)(lVar1 + 0x7c + lVar5);
                fVar12 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
              }
            }
LAB_1009dea2c:
            *(float *)(lVar1 + lVar8 + 0x38 + lVar6 * 4) = fVar12;
          }
          lVar6 = lVar6 + 1;
          lVar9 = lVar9 + 0x100000000;
        } while (lVar6 < *(int *)(lVar1 + uVar4 * 0x90));
      }
      uVar4 = uVar4 + 1;
      lVar8 = lVar8 + 0x90;
    } while (uVar4 < (ulong)((lVar3 >> 4) * -0x71c71c71c71c71c7));
  }
  return;
}

