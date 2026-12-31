// Game::get_total_party_strength(int)  macOS 0x100910978

float FUN_100910978(long param_1,undefined4 param_2)

{
  long lVar1;
  float *pfVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float local_2c;
  
  lVar1 = param_1 + 0x870;
  iVar3 = FUN_10090e124(lVar1);
  if (iVar3 == 0) {
    local_2c = 0.0;
  }
  else {
    lVar4 = FUN_100909698(lVar1,param_2);
    lVar6 = (long)*(int *)(lVar4 + 0x278);
    if (lVar6 < 1) {
      local_2c = 0.0;
    }
    else {
      piVar5 = (int *)(*(long *)(lVar4 + 0x260) + 0x10);
      local_2c = 0.0;
      do {
        if ((*(byte *)(piVar5 + -2) & 1) == 0) {
          lVar4 = *(long *)(param_1 + 0x141a8);
          lVar8 = (long)piVar5[-3] * 0x1070;
          if ((*(byte *)(lVar4 + 0x268 + lVar8) & 0x10) == 0) {
            fVar9 = (float)*(int *)(lVar4 + 0x2e8 + lVar8) + 12.0;
            local_2c = local_2c + fVar9 * 0.01 * fVar9 * (float)(piVar5[-4] - *piVar5);
          }
          else {
            fVar9 = DAT_1014b3628;
            if (*(int *)(param_1 + 0x74c) != piVar5[-3]) {
              fVar9 = DAT_1014b3624;
            }
            pfVar2 = (float *)(lVar4 + 0x2d8 + lVar8);
            if (fVar9 < *pfVar2 || fVar9 == *pfVar2) {
              fVar9 = (float)*(int *)(lVar4 + 0x2e8 + lVar8) + 12.0;
              local_2c = local_2c + fVar9 * 0.01 * fVar9;
            }
          }
        }
        piVar5 = piVar5 + 8;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    lVar4 = FUN_100909698(lVar1,param_2);
    if (*(long *)(lVar4 + 0x298) != *(long *)(lVar4 + 0x290)) {
      uVar7 = 0;
      do {
        lVar4 = FUN_100909698(lVar1,param_2);
        fVar9 = (float)FUN_100910978(param_1,*(undefined4 *)(*(long *)(lVar4 + 0x290) + uVar7 * 4));
        local_2c = local_2c + fVar9;
        uVar7 = uVar7 + 1;
        lVar4 = FUN_100909698(lVar1,param_2);
      } while (uVar7 < (ulong)(*(long *)(lVar4 + 0x298) - *(long *)(lVar4 + 0x290) >> 2));
    }
  }
  return local_2c;
}

