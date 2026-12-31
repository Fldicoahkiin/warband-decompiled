// Agent::get_horse_to_mount()  Windows 0x4aed10

uint __fastcall FUN_004aed10(int param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  undefined4 local_30;
  float local_2c;
  uint local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = DAT_008b829c;
  local_2c = 0.0;
  piVar1 = (int *)(DAT_008b829c + 4);
  local_28 = 0xffffffff;
  uVar3 = FUN_0040f7b0();
  if ((int)uVar3 < *piVar1) {
    do {
      iVar6 = (uVar3 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar4 + 0x20) + (uVar3 >> 4) * 4);
      if ((((*(int *)(iVar6 + 0x28) == 1) && (*(int *)(iVar6 + 0x118) == -1)) &&
          (*(int *)(iVar6 + 0x30) == 1)) && (*(int *)(iVar6 + 0x60dc) == 2)) {
        local_30 = 0x18;
        iVar4 = FUN_0048b5d0(param_1 + 0x298,&local_30,1);
        iVar5 = FUN_0048b3e0();
        if (iVar5 <= iVar4) {
          local_10 = *(float *)(iVar6 + 0x40) - *(float *)(param_1 + 0x40);
          local_c = *(float *)(iVar6 + 0x44) - *(float *)(param_1 + 0x44);
          local_8 = *(float *)(iVar6 + 0x48) - *(float *)(param_1 + 0x48);
          fVar7 = (float10)FUN_0040f340();
          local_20 = *(float *)(param_1 + 0x61b8);
          local_1c = *(float *)(param_1 + 0x61bc);
          local_18 = *(undefined4 *)(param_1 + 0x61c0);
          local_14 = *(undefined4 *)(param_1 + 0x61c4);
          local_24 = local_1c * local_c + local_10 * local_20;
          fVar2 = 1.0;
          if (1.0 <= (float)fVar7) {
            fVar2 = 1.0 / (float)fVar7;
          }
          fVar2 = (local_24 + 1.0) * (local_24 + 1.0) * fVar2;
          if (local_2c < fVar2) {
            local_2c = fVar2;
            local_28 = uVar3;
          }
        }
        iVar4 = DAT_008b829c;
      }
      iVar6 = *(int *)(iVar4 + 4);
      uVar3 = uVar3 + 1;
      if (iVar6 <= (int)uVar3) break;
      do {
        if (*(int *)(*(int *)(*(int *)(iVar4 + 0x20) + (uVar3 >> 4) * 4) + 4 +
                    (uVar3 & 0xf) * 0x6200) != 0) break;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar6);
    } while ((int)uVar3 < iVar6);
    if (0.5 < local_2c) {
      return local_28;
    }
  }
  return 0xffffffff;
}

