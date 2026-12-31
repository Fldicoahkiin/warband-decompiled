// Agent::select_nearest_cached_enemy()  Windows 0x4a6be0

uint __fastcall FUN_004a6be0(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  uint *puVar4;
  float10 fVar5;
  float local_1c;
  int local_18;
  uint local_14;
  
  local_1c = -100.0;
  local_18 = *(int *)(param_1 + 0x5d68);
  local_14 = 0xffffffff;
  if (local_18 < 1) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(DAT_008b829c + 0x20);
  puVar4 = (uint *)(param_1 + 0x5a7c);
  do {
    uVar2 = *puVar4;
    if (*(int *)((uVar2 & 0xf) * 0x6200 + *(int *)(iVar1 + (uVar2 >> 4) * 4) + 0x30) == 1) {
      fVar5 = (float10)FUN_00623ff0();
      fVar3 = 100.0 / ((float)fVar5 + 0.5);
      if (100.0 <= fVar3) {
        fVar3 = 100.0;
      }
      fVar3 = (1.0 / ((float)*(int *)(*(int *)(iVar1 + (uVar2 >> 4) * 4) + 0x5df0 +
                                     (uVar2 & 0xf) * 0x6200) + 7.0)) * fVar3;
      if (local_1c < fVar3) {
        local_1c = fVar3;
        local_14 = uVar2;
      }
    }
    puVar4 = puVar4 + 0xc;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  return local_14;
}

