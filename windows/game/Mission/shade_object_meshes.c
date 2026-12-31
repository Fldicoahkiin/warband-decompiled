// Mission::shade_object_meshes()  Windows 0x514510

void __fastcall FUN_00514510(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint local_54;
  uint local_50;
  int local_4c;
  undefined1 local_40 [64];
  
  local_54 = FUN_00475010((int *)(param_1 + 0xc75c));
  if ((int)local_54 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar5 = (local_54 & 0xf) * 0x298;
      iVar2 = (local_54 >> 4) * 4;
      iVar3 = *(int *)(iVar2 + *(int *)(param_1 + 0xc778));
      if ((*(int *)(iVar3 + 0x1ac + iVar5) != 4) &&
         (iVar3 = *(int *)(iVar3 + iVar5 + 0x254), iVar3 != 0)) {
        uVar6 = 0;
        if (*(int *)(iVar3 + 0x10c) - *(int *)(iVar3 + 0x108) >> 2 != 0) {
          do {
            iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x108) + uVar6 * 4) + 0x134);
            if (((*(uint *)(*(int *)(iVar3 + 0x14c) + 0xa0) >> 7 & 1) != 0) &&
               ((*(uint *)(iVar3 + 0xa4) & 0x700) != 0x300)) {
              iVar3 = *(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0xc778)) + 0x254 + iVar5);
              FUN_005130b0(*(undefined4 *)(*(int *)(iVar3 + 0x108) + uVar6 * 4),iVar3 + 0x58,1);
            }
            iVar3 = *(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0xc778)) + 0x254 + iVar5);
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)(*(int *)(iVar3 + 0x10c) - *(int *)(iVar3 + 0x108) >> 2));
        }
        iVar3 = *(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0xc778)) + 0x254 + iVar5);
        local_50 = 0;
        if (*(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0xf8) >> 2 != 0) {
          do {
            iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0xc778)) + 0x254
                                              + iVar5) + 0xf8) + local_50 * 4);
            FUN_00417920(local_40,iVar3 + 0xa0);
            local_4c = 0;
            if (0 < *(int *)(iVar3 + 0x98)) {
              piVar7 = (int *)(iVar3 + 0x4c);
              do {
                iVar4 = *piVar7;
                uVar6 = 0;
                if (piVar7[1] - iVar4 >> 2 != 0) {
                  do {
                    iVar4 = *(int *)(iVar4 + uVar6 * 4);
                    iVar1 = *(int *)(iVar4 + 0x134);
                    if (((*(uint *)(*(int *)(iVar1 + 0x14c) + 0xa0) >> 7 & 1) != 0) &&
                       ((*(uint *)(iVar1 + 0xa4) & 0x700) != 0x300)) {
                      FUN_005130b0(iVar4,local_40,1);
                    }
                    iVar4 = *piVar7;
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < (uint)(piVar7[1] - iVar4 >> 2));
                }
                local_4c = local_4c + 1;
                piVar7 = piVar7 + 4;
              } while (local_4c < *(int *)(iVar3 + 0x98));
            }
            iVar3 = *(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0xc778)) + 0x254 + iVar5);
            local_50 = local_50 + 1;
          } while (local_50 < (uint)(*(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0xf8) >> 2));
        }
      }
      iVar3 = *(int *)(param_1 + 0xc75c);
      local_54 = local_54 + 1;
      if (iVar3 <= (int)local_54) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (local_54 >> 4) * 4) + 4 +
                    (local_54 & 0xf) * 0x298) != 0) break;
        local_54 = local_54 + 1;
      } while ((int)local_54 < iVar3);
    } while ((int)local_54 < iVar3);
  }
  return;
}

