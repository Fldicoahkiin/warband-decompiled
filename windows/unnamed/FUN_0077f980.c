// FUN_0077f980  Windows 0x77f980

void FUN_0077f980(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  int local_6dc;
  undefined **local_6d8;
  undefined4 local_6d4;
  undefined4 *local_6d0;
  undefined4 *local_6cc;
  float local_6c8;
  uint local_6c4;
  undefined **local_6c0;
  undefined4 local_6bc;
  undefined4 *local_6b8;
  undefined4 *local_6b4;
  float local_6b0;
  uint local_6ac;
  int local_6a8;
  int local_6a4;
  float local_6a0;
  float local_69c;
  float local_698;
  float local_694;
  undefined4 local_690;
  undefined4 local_68c;
  int local_680;
  undefined4 local_67c;
  int local_678;
  float local_630;
  float local_62c;
  float local_628;
  float local_624;
  undefined4 local_620;
  float local_61c;
  undefined4 *local_618;
  undefined4 local_610 [192];
  undefined4 local_310 [195];
  
  local_6b8 = local_610;
  local_6bc = 0x7f7fffee;
  local_6d4 = 0x7f7fffee;
  local_6c0 = hkpFixedBufferCdPointCollector::vftable;
  local_6d8 = hkpFixedBufferCdPointCollector::vftable;
  local_690 = *(undefined4 *)(param_1 + 0x28);
  local_6d0 = local_310;
  local_6b0 = 2.24208e-44;
  local_6c8 = 2.24208e-44;
  local_620 = 0x34000000;
  local_68c = *(undefined4 *)(param_1 + 0x2c);
  local_67c = *(undefined4 *)(param_1 + 0x20);
  local_680 = *param_2;
  local_678 = param_2[2];
  local_618 = &local_690;
  local_6ac = 0;
  local_6c4 = 0;
  if (0 < param_4) {
    pfVar6 = (float *)(param_3 + 0x14);
    local_6dc = param_4;
    local_6cc = local_6d0;
    local_6b4 = local_6b8;
    do {
      piVar1 = (int *)pfVar6[-5];
      local_6a0 = pfVar6[3] - pfVar6[-1];
      local_6a4 = *piVar1;
      local_6a8 = *(int *)pfVar6[-4];
      local_69c = pfVar6[4] - *pfVar6;
      local_698 = pfVar6[5] - pfVar6[1];
      local_694 = pfVar6[6] - pfVar6[2];
      local_630 = local_6a0;
      local_62c = local_69c;
      local_628 = local_698;
      local_624 = local_694;
      fVar7 = (float10)FUN_00623ff0();
      local_61c = (float)fVar7;
      local_6b8 = local_610;
      local_67c = *(undefined4 *)(param_1 + 0x20);
      local_6b0 = pfVar6[8];
      local_620 = *(undefined4 *)(param_1 + 0x24);
      local_6bc = 0x7f7fffee;
      local_6c0 = hkpFixedBufferCdPointCollector::vftable;
      local_6ac = 0;
      if (pfVar6[10] != 0.0) {
        local_6d8 = hkpFixedBufferCdPointCollector::vftable;
        local_6d4 = 0x7f7fffee;
        local_6d0 = local_310;
        local_6c8 = pfVar6[0xb];
        local_6c4 = 0;
        local_6cc = local_6d0;
      }
      local_6b4 = local_6b8;
      (**(code **)(*param_2 + 0x9ac +
                  (uint)*(byte *)((*(int *)(local_6a4 + 0xc) + 0xd) * 0x20 +
                                  *(int *)(local_6a8 + 0xc) + *param_2) * 0x14))
                (piVar1,pfVar6[-4],&local_680,&local_6c0,
                 -(uint)(pfVar6[10] != 0.0) & (uint)&local_6d8);
      fVar2 = (float)(local_6ac & 0xffff);
      pfVar6[9] = fVar2;
      pfVar6[0xc] = (float)(local_6c4 & 0xffff);
      if (fVar2 != 0.0) {
        iVar5 = (int)fVar2 * 3;
        puVar3 = (undefined4 *)pfVar6[7];
        puVar4 = local_610 + 2;
        do {
          *puVar3 = puVar4[-2];
          puVar3[1] = puVar4[-1];
          puVar3[2] = *puVar4;
          puVar3[3] = puVar4[1];
          iVar5 = iVar5 + -1;
          puVar3 = puVar3 + 4;
          puVar4 = puVar4 + 4;
        } while (0 < iVar5);
      }
      puVar4 = (undefined4 *)pfVar6[10];
      if ((puVar4 != (undefined4 *)0x0) && (0 < (int)pfVar6[0xc])) {
        iVar5 = (int)pfVar6[0xc] * 3;
        puVar3 = local_310 + 2;
        do {
          *puVar4 = puVar3[-2];
          puVar4[1] = puVar3[-1];
          puVar4[2] = *puVar3;
          puVar4[3] = puVar3[1];
          iVar5 = iVar5 + -1;
          puVar4 = puVar4 + 4;
          puVar3 = puVar3 + 4;
        } while (0 < iVar5);
      }
      pfVar6 = pfVar6 + 0x14;
      local_6dc = local_6dc + -1;
    } while (local_6dc != 0);
  }
  return;
}

