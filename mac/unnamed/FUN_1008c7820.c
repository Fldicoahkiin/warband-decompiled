// FUN_1008c7820  macOS 0x1008c7820

void FUN_1008c7820(float param_1,long param_2,float *param_3,undefined1 (*param_4) [16])

{
  float fVar1;
  float fVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  *(undefined8 *)*param_4 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(*param_4 + 8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)param_4[1] = 0xff7fffeeff7fffee;
  *(undefined8 *)(param_4[1] + 8) = 0xff7fffeeff7fffee;
  if (*(int *)(param_2 + 0x30) < 1) {
    auVar9 = *param_4;
    auVar8 = param_4[1];
  }
  else {
    auVar9 = *param_4;
    auVar8 = param_4[1];
    iVar7 = 0;
    lVar6 = 8;
    do {
      lVar3 = *(long *)(param_2 + 0x28);
      fVar13 = *(float *)(lVar3 + -8 + lVar6);
      fVar1 = *(float *)(lVar3 + -4 + lVar6);
      fVar2 = *(float *)(lVar3 + lVar6);
      fVar10 = fVar2 * param_3[8] + fVar1 * param_3[4] + *param_3 * fVar13 + param_3[0xc];
      fVar11 = fVar2 * param_3[9] + fVar1 * param_3[5] + param_3[1] * fVar13 + param_3[0xd];
      fVar12 = fVar2 * param_3[10] + fVar1 * param_3[6] + param_3[2] * fVar13 + param_3[0xe];
      fVar13 = fVar2 * param_3[0xb] + fVar1 * param_3[7] + param_3[3] * fVar13 + param_3[0xf];
      auVar4._4_4_ = fVar11;
      auVar4._0_4_ = fVar10;
      auVar4._8_4_ = fVar12;
      auVar4._12_4_ = fVar13;
      auVar9 = minps(auVar9,auVar4);
      *param_4 = auVar9;
      auVar5._4_4_ = fVar11;
      auVar5._0_4_ = fVar10;
      auVar5._8_4_ = fVar12;
      auVar5._12_4_ = fVar13;
      auVar8 = maxps(auVar8,auVar5);
      param_4[1] = auVar8;
      lVar6 = lVar6 + 0x10;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_2 + 0x30));
  }
  param_1 = param_1 + *(float *)(param_2 + 0x58);
  *(float *)*param_4 = auVar9._0_4_ - param_1;
  *(float *)(*param_4 + 4) = auVar9._4_4_ - param_1;
  *(float *)(*param_4 + 8) = auVar9._8_4_ - param_1;
  *(float *)(*param_4 + 0xc) = auVar9._12_4_ - param_1;
  *(float *)param_4[1] = auVar8._0_4_ + param_1;
  *(float *)(param_4[1] + 4) = auVar8._4_4_ + param_1;
  *(float *)(param_4[1] + 8) = auVar8._8_4_ + param_1;
  *(float *)(param_4[1] + 0xc) = auVar8._12_4_ + param_1;
  return;
}

