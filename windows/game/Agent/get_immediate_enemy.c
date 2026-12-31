// Agent::get_immediate_enemy() const  Windows 0x4afc40

uint __fastcall FUN_004afc40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  
  local_24 = 0.07;
  piVar8 = (int *)(DAT_008b829c + 4);
  local_20 = 0xffffffff;
  uVar7 = FUN_0040f7b0();
  iVar5 = *piVar8;
  if (iVar5 <= (int)uVar7) {
    return 0xffffffff;
  }
  do {
    if ((((uVar7 != *(uint *)(param_1 + 8)) &&
         (iVar9 = (uVar7 & 0xf) * 0x6200 +
                  *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar7 >> 4) * 4),
         *(int *)(iVar9 + 0x30) == 1)) && (*(int *)(iVar9 + 0x28) != 1)) &&
       (cVar6 = FUN_004ade60(iVar9), cVar6 == '\0')) {
      fVar1 = *(float *)(iVar9 + 0x40);
      fVar2 = *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(iVar9 + 0x44);
      fVar4 = *(float *)(param_1 + 0x44);
      fVar10 = (float10)FUN_0040f340();
      local_28 = *(float *)(param_1 + 0x61bc) * (fVar3 - fVar4) +
                 (fVar1 - fVar2) * *(float *)(param_1 + 0x61b8) + 0.5;
      if (0.0 <= local_28) {
        if (1.2 < local_28) {
          local_28 = 1.2;
        }
      }
      else {
        local_28 = 0.0;
      }
      local_2c = 1.0 / ((float)fVar10 + 0.5);
      if (0.0 <= local_2c) {
        if (1.0 < local_2c) {
          local_2c = 1.0;
        }
      }
      else {
        local_2c = 0.0;
      }
      if (local_24 < local_2c * local_28) {
        local_24 = local_2c * local_28;
        local_20 = uVar7;
      }
    }
    uVar7 = uVar7 + 1;
    if (iVar5 <= (int)uVar7) {
      return local_20;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar7 >> 4) * 4) + 4 +
                  (uVar7 & 0xf) * 0x6200) != 0) break;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar5);
    if (iVar5 <= (int)uVar7) {
      return local_20;
    }
  } while( true );
}

