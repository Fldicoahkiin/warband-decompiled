// FUN_10075d550  macOS 0x10075d550

void FUN_10075d550(long param_1,long param_2,ulong param_3,undefined1 (*param_4) [16])

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 local_b8 [64];
  undefined1 local_78 [72];
  
  if ((param_3 & 2) == 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)*param_4 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(*param_4 + 8) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)param_4[1] = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_4[1] + 8) = uVar5;
  }
  else {
    FUN_1007feb50(param_2,local_78);
    FUN_100804610(local_b8,local_78);
    FUN_100804da0(local_b8,param_1 + 0x10,param_4);
    if ((param_3 & 4) != 0) {
      fVar2 = *(float *)(param_2 + 0x24);
      fVar9 = -1.8446726e+19;
      if (-1 < (int)fVar2) {
        fVar9 = 1.8446726e+19;
      }
      fVar3 = *(float *)(param_2 + 0x28);
      fVar8 = -1.8446726e+19;
      if (-1 < (int)fVar3) {
        fVar8 = 1.8446726e+19;
      }
      fVar4 = *(float *)(param_2 + 0x2c);
      fVar6 = -1.8446726e+19;
      if (-1 < (int)fVar4) {
        fVar6 = 1.8446726e+19;
      }
      fVar1 = *(float *)(param_2 + 0x20);
      if ((fVar1 != 0.0) || (NAN(fVar1))) {
        fVar7 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                       0x7f000000U - (int)fVar1);
        fVar7 = (2.0 - fVar1 * fVar7) * fVar7;
        fVar7 = (2.0 - fVar1 * fVar7) * fVar7;
        fVar7 = (2.0 - fVar1 * fVar7) * fVar7;
      }
      else {
        fVar7 = *(float *)(&DAT_100b44ca0 + (ulong)((int)fVar1 < 0) * 4);
      }
      if ((fVar2 != 0.0) || (NAN(fVar2))) {
        fVar9 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                       0x7f000000U - (int)fVar2);
        fVar9 = (2.0 - fVar2 * fVar9) * fVar9;
        fVar9 = (2.0 - fVar2 * fVar9) * fVar9;
        fVar9 = (2.0 - fVar2 * fVar9) * fVar9;
      }
      if ((fVar3 != 0.0) || (NAN(fVar3))) {
        fVar8 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                       0x7f000000U - (int)fVar3);
        fVar8 = (2.0 - fVar3 * fVar8) * fVar8;
        fVar8 = (2.0 - fVar3 * fVar8) * fVar8;
        fVar8 = (2.0 - fVar3 * fVar8) * fVar8;
      }
      if ((fVar4 != 0.0) || (NAN(fVar4))) {
        fVar6 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                       0x7f000000U - (int)fVar4);
        fVar6 = (2.0 - fVar4 * fVar6) * fVar6;
        fVar6 = (2.0 - fVar4 * fVar6) * fVar6;
        fVar6 = (2.0 - fVar4 * fVar6) * fVar6;
      }
      auVar11._0_8_ = CONCAT44(*(float *)(*param_4 + 4) * fVar9,*(float *)*param_4 * fVar7);
      auVar11._8_4_ = *(float *)(*param_4 + 8) * fVar8;
      auVar11._12_4_ = *(float *)(*param_4 + 0xc) * fVar6;
      auVar12._0_4_ = *(float *)param_4[1] * fVar7;
      auVar12._4_4_ = *(float *)(param_4[1] + 4) * fVar9;
      auVar12._8_4_ = *(float *)(param_4[1] + 8) * fVar8;
      auVar12._12_4_ = *(float *)(param_4[1] + 0xc) * fVar6;
      auVar10._8_4_ = auVar11._8_4_;
      auVar10._0_8_ = auVar11._0_8_;
      auVar10._12_4_ = auVar11._12_4_;
      auVar10 = minps(auVar10,auVar12);
      *param_4 = auVar10;
      auVar10 = maxps(auVar11,auVar12);
      param_4[1] = auVar10;
    }
  }
  return;
}

