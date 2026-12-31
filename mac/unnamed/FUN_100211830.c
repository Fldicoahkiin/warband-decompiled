// FUN_100211830  macOS 0x100211830

void FUN_100211830(undefined8 *param_1)

{
  float *pfVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68 [4];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28 [6];
  
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transform");
  pfVar1 = (float *)(**(code **)(*auVar8._0_8_ + 0x78))(auVar8._0_8_,auVar8._8_8_,0x10);
  local_68[0] = *pfVar1;
  fStack_54 = pfVar1[5];
  fStack_40 = pfVar1[10];
  local_98 = *(undefined8 *)(pfVar1 + 0xc);
  uStack_90 = *(undefined8 *)(pfVar1 + 0xe);
  local_68[1] = pfVar1[1];
  local_68[2] = pfVar1[2];
  local_68[3] = pfVar1[3];
  local_58 = pfVar1[4];
  fStack_50 = pfVar1[6];
  fStack_4c = pfVar1[7];
  local_48 = pfVar1[8];
  fStack_44 = pfVar1[9];
  fStack_3c = pfVar1[0xb];
  local_38 = local_98;
  uStack_30 = uStack_90;
  local_78 = 0x3f8000003f800000;
  uStack_70 = 0x3f8000003f800000;
  fVar7 = local_68[0] + fStack_54 + fStack_40;
  if (fVar7 <= 0.0) {
    uVar3 = (ulong)(local_68[0] < fStack_54);
    pfVar1 = (float *)((ulong)(local_68 + uVar3 * 4) | uVar3 * 4);
    uVar2 = 2;
    if (fStack_40 < *pfVar1 || fStack_40 == *pfVar1) {
      uVar2 = uVar3;
    }
    lVar4 = (long)*(int *)(&DAT_100b07948 + uVar2 * 4);
    lVar5 = (long)*(int *)(&DAT_100b07948 + lVar4 * 4);
    fVar7 = SQRT((local_68[uVar2 * 5] - (local_68[lVar4 * 5] + local_68[lVar5 * 5])) + 1.0);
    fVar6 = 0.5 / fVar7;
    local_28[uVar2] = fVar7 * 0.5;
    local_28[3] = (local_68[lVar4 * 4 + lVar5] - local_68[lVar5 * 4 + lVar4]) * fVar6;
    local_28[lVar4] = (local_68[uVar2 * 4 + lVar4] + local_68[lVar4 * 4 + uVar2]) * fVar6;
    local_28[lVar5] = (local_68[uVar2 * 4 + lVar5] + local_68[lVar5 * 4 + uVar2]) * fVar6;
  }
  else {
    local_28[3] = SQRT(fVar7 + 1.0);
    local_28[2] = 0.5 / local_28[3];
    local_28[0] = (pfVar1[6] - pfVar1[9]) * local_28[2];
    local_28[1] = (pfVar1[8] - pfVar1[2]) * local_28[2];
    local_28[2] = local_28[2] * (pfVar1[1] - pfVar1[4]);
    local_28[3] = local_28[3] * 0.5;
  }
  fVar7 = local_28[3] * local_28[3] +
          local_28[2] * local_28[2] + local_28[1] * local_28[1] + local_28[0] * local_28[0];
  fVar6 = fVar7 * 0.5;
  fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar6 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar6 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar6 * fVar7;
  _local_88 = CONCAT44(fVar7 * local_28[1],fVar7 * local_28[0]);
  _fStack_80 = CONCAT44(fVar7 * local_28[3],fVar7 * local_28[2]);
  auVar8 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"newTransform");
  (**(code **)(*auVar8._0_8_ + 0xb8))(auVar8._0_8_,auVar8._8_8_,&local_98,0xc);
  return;
}

