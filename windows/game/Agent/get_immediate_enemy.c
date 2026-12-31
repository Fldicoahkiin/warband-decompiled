// Agent::get_immediate_enemy() const  Windows 0x4afc40

uint __fastcall FUN_004afc40(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  float local_10;
  float local_c;
  float local_8;
  
  local_24 = 0.07;
  piVar4 = (int *)(DAT_008b829c + 4);
  local_20 = 0xffffffff;
  uVar3 = FUN_0040f7b0(piVar4);
  iVar1 = *piVar4;
  if (iVar1 <= (int)uVar3) {
    return 0xffffffff;
  }
  do {
    if ((((uVar3 != *(uint *)(param_1 + 8)) &&
         (iVar5 = (uVar3 & 0xf) * 0x6200 +
                  *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4),
         *(int *)(iVar5 + 0x30) == 1)) && (*(int *)(iVar5 + 0x28) != 1)) &&
       (cVar2 = FUN_004ade60(iVar5), cVar2 == '\0')) {
      local_10 = *(float *)(iVar5 + 0x40) - *(float *)(param_1 + 0x40);
      local_c = *(float *)(iVar5 + 0x44) - *(float *)(param_1 + 0x44);
      local_8 = *(float *)(iVar5 + 0x48) - *(float *)(param_1 + 0x48);
      fVar6 = FUN_0040f340(&local_10);
      local_28 = *(float *)(param_1 + 0x61bc) * local_c + local_10 * *(float *)(param_1 + 0x61b8) +
                 0.5;
      if (0.0 <= local_28) {
        if (1.2 < local_28) {
          local_28 = 1.2;
        }
      }
      else {
        local_28 = 0.0;
      }
      local_2c = 1.0 / (fVar6 + 0.5);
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
        local_20 = uVar3;
      }
    }
    uVar3 = uVar3 + 1;
    if (iVar1 <= (int)uVar3) {
      return local_20;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
                  (uVar3 & 0xf) * 0x6200) != 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar1);
    if (iVar1 <= (int)uVar3) {
      return local_20;
    }
  } while( true );
}

