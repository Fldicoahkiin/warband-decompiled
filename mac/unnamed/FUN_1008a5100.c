// FUN_1008a5100  macOS 0x1008a5100

void FUN_1008a5100(float param_1,long param_2,float *param_3,undefined1 (*param_4) [16])

{
  float fVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar9 = 3.40282e+38;
  *(undefined4 *)*param_4 = 0x7f7fffee;
  *(undefined4 *)(*param_4 + 4) = 0x7f7fffee;
  *(undefined4 *)(*param_4 + 8) = 0x7f7fffee;
  fVar12 = -3.40282e+38;
  *(undefined4 *)param_4[1] = 0xff7fffee;
  *(undefined4 *)(param_4[1] + 4) = 0xff7fffee;
  *(undefined4 *)(param_4[1] + 8) = 0xff7fffee;
  fVar15 = fVar12;
  fVar16 = fVar12;
  if (*(int *)(param_2 + 0x30) < 1) {
    fVar14 = *(float *)(param_4[1] + 0xc);
    auVar11 = ZEXT416(0x7f7fffee);
    fVar13 = fVar9;
  }
  else {
    fVar14 = *(float *)(param_4[1] + 0xc);
    auVar10._8_4_ = 0x7f7fffee;
    auVar10._0_8_ = 0x7f7fffee7f7fffee;
    auVar10._12_4_ = *(undefined4 *)(*param_4 + 0xc);
    auVar11._8_8_ = auVar10._8_8_;
    auVar11._0_8_ = 0x7f7fffee7f7fffee;
    iVar5 = 0;
    lVar4 = 8;
    do {
      lVar2 = *(long *)(param_2 + 0x28);
      fVar9 = *(float *)(lVar2 + -8 + lVar4);
      fVar13 = *(float *)(lVar2 + -4 + lVar4);
      fVar1 = *(float *)(lVar2 + lVar4);
      fVar6 = fVar1 * param_3[8] + fVar13 * param_3[4] + *param_3 * fVar9 + param_3[0xc];
      fVar7 = fVar1 * param_3[9] + fVar13 * param_3[5] + param_3[1] * fVar9 + param_3[0xd];
      fVar8 = fVar1 * param_3[10] + fVar13 * param_3[6] + param_3[2] * fVar9 + param_3[0xe];
      fVar9 = fVar1 * param_3[0xb] + fVar13 * param_3[7] + param_3[3] * fVar9 + param_3[0xf];
      auVar3._4_4_ = fVar7;
      auVar3._0_4_ = fVar6;
      auVar3._8_4_ = fVar8;
      auVar3._12_4_ = fVar9;
      auVar11 = minps(auVar11,auVar3);
      *param_4 = auVar11;
      if (fVar12 <= fVar6) {
        fVar12 = fVar6;
      }
      *(float *)param_4[1] = fVar12;
      if (fVar16 <= fVar7) {
        fVar16 = fVar7;
      }
      *(float *)(param_4[1] + 4) = fVar16;
      if (fVar15 <= fVar8) {
        fVar15 = fVar8;
      }
      *(float *)(param_4[1] + 8) = fVar15;
      if (fVar14 <= fVar9) {
        fVar14 = fVar9;
      }
      *(float *)(param_4[1] + 0xc) = fVar14;
      lVar4 = lVar4 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x30));
    fVar9 = auVar11._4_4_;
    fVar13 = auVar11._8_4_;
  }
  param_1 = param_1 + *(float *)(param_2 + 0x18);
  *(float *)*param_4 = auVar11._0_4_ - param_1;
  *(float *)(*param_4 + 4) = fVar9 - param_1;
  *(float *)(*param_4 + 8) = fVar13 - param_1;
  *(float *)param_4[1] = fVar12 + param_1;
  *(float *)(param_4[1] + 4) = fVar16 + param_1;
  *(float *)(param_4[1] + 8) = param_1 + fVar15;
  *(float *)(param_4[1] + 0xc) = fVar14 + 0.0;
  return;
}

