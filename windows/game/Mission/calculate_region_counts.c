// Mission::calculate_region_counts(float*)  Windows 0x4e8da0

int FUN_004e8da0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  iVar8 = DAT_008b82a0;
  uVar6 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar6) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar6);
  }
  uVar6 = FUN_004a1f70(uVar6);
  iVar7 = (uVar6 & 0xf) * 0x5d28;
  iVar8 = *(int *)(*(int *)(iVar8 + 0x140b8) + ((int)uVar6 >> 4) * 4);
  fVar2 = *(float *)(iVar8 + 0x130 + iVar7);
  fVar3 = *(float *)(iVar8 + iVar7 + 0x134);
  if (DAT_00dd7f94 == 0) {
    iVar8 = 0x3e4ccccd;
    *param_1 = 0x3e4ccccd;
    param_1[1] = 0x3e4ccccd;
    param_1[2] = 0x3e4ccccd;
    param_1[3] = 0x3e4ccccd;
    param_1[4] = 0x3e4ccccd;
    param_1[5] = 0x3e4ccccd;
    param_1[6] = 0x3e4ccccd;
    param_1[7] = 0x3e4ccccd;
    param_1[8] = 0x3e4ccccd;
    param_1[9] = 0x3e4ccccd;
    param_1[10] = 0x3e4ccccd;
    param_1[0xb] = 0x3e4ccccd;
    param_1[0xc] = 0x3e4ccccd;
    param_1[0xd] = 0x3e4ccccd;
    param_1[0xe] = 0x3e4ccccd;
    param_1[0xf] = 0x3e4ccccd;
  }
  else {
    iVar8 = *(int *)(DAT_00dd7f94 + 0xd0);
    uVar6 = *(uint *)(iVar8 + 0x14);
    iVar7 = DAT_00dd7f94;
    if (uVar6 < *(uint *)(iVar8 + 0x18)) {
      do {
        fVar5 = *(float *)(uVar6 + 0x74) - fVar2;
        fVar1 = *(float *)(uVar6 + 0x78) - fVar3;
        fVar1 = fVar5 * fVar5 + fVar1 * fVar1;
        if (1.0 <= fVar1) {
          if (fVar1 < 324.0) goto LAB_004e8ed2;
        }
        else {
          fVar1 = 1.0;
LAB_004e8ed2:
          uVar4 = *(uint *)(uVar6 + 0x24);
          if (uVar4 < 0x10) {
            param_1[uVar4] = 10.0 / fVar1 + (float)param_1[uVar4];
            iVar7 = DAT_00dd7f94;
          }
        }
        uVar6 = uVar6 + 0x88;
        if (*(uint *)(*(int *)(iVar7 + 0xd0) + 0x18) <= uVar6) {
          return *(int *)(iVar7 + 0xd0);
        }
      } while( true );
    }
  }
  return iVar8;
}

