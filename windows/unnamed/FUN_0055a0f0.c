// FUN_0055a0f0  Windows 0x55a0f0

float10 __fastcall FUN_0055a0f0(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_34;
  int local_30;
  int local_2c;
  int local_20 [8];
  
  if (*(int *)(param_1 + 0x20c) != -1) {
    return (float10)1;
  }
  local_2c = *(int *)(param_1 + 0x250);
  local_34 = 0;
  local_30 = 0;
  if (0 < local_2c) {
    piVar6 = *(int **)(param_1 + 0x244);
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    do {
      piVar7 = piVar6;
      piVar8 = local_20;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
      uVar2 = *(uint *)(local_20[1] * 0xfc8 + 0x248 + iVar1);
      if ((uVar2 & 0x10) == 0) {
        if ((uVar2 & 0x400) == 0) {
          local_30 = local_30 + local_20[0];
        }
        else {
          local_34 = local_34 + local_20[0];
        }
      }
      else {
        local_34 = local_34 + 1;
      }
      piVar6 = piVar6 + 8;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
  }
  fVar3 = ((float)local_34 * 3.0 + (float)local_30) * 0.02 + 0.4;
  fVar4 = 0.0;
  if ((0.0 <= fVar3) && (fVar4 = fVar3, !NAN(fVar3) && 1.0 < fVar3 != (fVar3 == 1.0))) {
    return (float10)1.0;
  }
  return (float10)fVar4;
}

