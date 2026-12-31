// Game::party_upgrade_with_xp(int, float, int)  Windows 0x5509f0

/* WARNING: Removing unreachable block (ram,0x00550aaf) */

void __thiscall FUN_005509f0(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_20 [32];
  
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar1 = FUN_004a1f70(param_2), -1 < (int)uVar1))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar1 >> 4) * 4) + 4 +
                 (uVar1 & 0xf) * 0x5d28) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",param_2);
    }
    uVar1 = FUN_004a1f70(param_2);
    iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
    if (param_4 == 0) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      param_4 = DAT_0085f3a0 >> 0x10 & 1;
    }
    else {
      param_4 = param_4 - 1;
    }
    uVar1 = DAT_0085f3a0;
    iVar7 = *(int *)(iVar2 + 0x250);
    param_2 = 0;
    if (0 < iVar7) {
      iVar9 = *(int *)(iVar2 + 0x244);
      do {
        if ((*(byte *)(iVar9 + 8) & 1) != 0) break;
        if ((*(uint *)(*(int *)(param_1 + 0x140f0) + 0x248 + *(int *)(iVar9 + 4) * 0xfc8) & 0x10) !=
            0) {
          if (*(int *)(iVar9 + 4) == *(int *)(param_1 + 0x6e0)) {
            FUN_00624870();
          }
          else {
            FUN_00624870();
          }
        }
        iVar7 = *(int *)(iVar2 + 0x250);
        param_2 = param_2 + 1;
        iVar9 = iVar9 + 0x20;
      } while ((int)param_2 < iVar7);
    }
    param_2 = 0;
    if (0 < iVar7) {
      while (iVar7 = param_2 * 0x20 + *(int *)(iVar2 + 0x244), (*(byte *)(iVar7 + 8) & 1) == 0) {
        iVar7 = *(int *)(iVar7 + 4);
        DAT_0085f3a0 = uVar1 * 0x343fd + 0x269ec3;
        if ((*(uint *)(*(int *)(param_1 + 0x140f0) + 0x248 + iVar7 * 0xfc8) & 0x10) == 0) {
          uVar3 = FUN_00624870();
          FUN_00559f50(param_2,uVar3);
        }
        else {
          uVar3 = FUN_00624870();
          FUN_004acd60(iVar7,uVar3);
        }
        param_2 = param_2 + 1;
        if (*(int *)(iVar2 + 0x250) <= (int)param_2) break;
        uVar1 = DAT_0085f3a0;
      }
    }
    iVar7 = 0;
    param_2 = 0;
    if (0 < *(int *)(iVar2 + 0x250)) {
      do {
        iVar9 = *(int *)(iVar2 + 0x244);
        if ((*(byte *)(iVar9 + 8 + iVar7) & 1) != 0) {
          return;
        }
        if (((*(uint *)(*(int *)(iVar9 + 4 + iVar7) * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) &
             0x10) == 0) && (0 < *(int *)(iVar9 + 0x14 + iVar7))) {
          iVar4 = *(int *)(iVar9 + 4 + iVar7) * 0xfc8 + *(int *)(param_1 + 0x140f0);
          param_3 = *(int *)(iVar4 + 0x268);
          if (param_4 == 1) {
            iVar4 = *(int *)(iVar4 + 0x26c);
            if (iVar4 != 0) {
              param_3 = iVar4;
            }
          }
          iVar4 = -1;
          iVar5 = FUN_00503260();
          iVar8 = 0;
          if (0 < iVar5) {
            piVar6 = (int *)(iVar9 + 4);
            do {
              if (*piVar6 == param_3) {
                iVar4 = iVar8;
              }
              iVar8 = iVar8 + 1;
              piVar6 = piVar6 + 8;
            } while (iVar8 < iVar5);
            if (-1 < iVar4) {
              piVar6 = (int *)(iVar4 * 0x20 + iVar9);
              *piVar6 = *piVar6 + *(int *)(iVar9 + 0x14 + iVar7);
              piVar6 = (int *)(iVar4 * 0x20 + 0x10 + *(int *)(iVar2 + 0x244));
              uVar1 = (*(int *)(iVar9 + 0x10 + iVar7) - *(int *)(iVar9 + iVar7)) +
                      *(int *)(iVar9 + 0x14 + iVar7);
              *piVar6 = *piVar6 + (uVar1 & ((int)uVar1 < 0) - 1);
              iVar4 = *(int *)(iVar9 + 0x14 + iVar7);
              if (iVar4 == *(int *)(iVar9 + iVar7)) {
                FUN_0054ec30(auStack_20,param_2,0);
                param_2 = param_2 + -1;
                iVar7 = iVar7 + -0x20;
              }
              else {
                iVar4 = *(int *)(iVar9 + iVar7) - iVar4;
                iVar5 = *(int *)(iVar9 + 0x10 + iVar7);
                *(int *)(iVar9 + iVar7) = iVar4;
                if (iVar4 <= iVar5) {
                  iVar5 = iVar4;
                }
                *(int *)(iVar9 + 0x10 + iVar7) = iVar5;
                *(undefined4 *)(iVar9 + 0x14 + iVar7) = 0;
              }
              goto LAB_00550e98;
            }
          }
          iVar4 = *(int *)(iVar9 + 0x14 + iVar7);
          if (iVar4 == *(int *)(iVar9 + iVar7)) {
            *(int *)(iVar9 + 4 + iVar7) = param_3;
            *(undefined4 *)(iVar9 + 0x18 + iVar7) = 0;
            *(undefined4 *)(iVar9 + 0x14 + iVar7) = 0;
          }
          else {
            uVar1 = (*(int *)(iVar9 + 0x10 + iVar7) - *(int *)(iVar9 + iVar7)) + iVar4;
            FUN_0054eaa0(param_3,iVar4,0,((int)uVar1 < 0) - 1 & uVar1,0);
            piVar6 = (int *)(*(int *)(iVar2 + 0x244) + iVar7);
            *piVar6 = *piVar6 - *(int *)(*(int *)(iVar2 + 0x244) + 0x14 + iVar7);
            iVar9 = *(int *)(*(int *)(iVar2 + 0x244) + iVar7);
            iVar4 = *(int *)(*(int *)(iVar2 + 0x244) + iVar7 + 0x10);
            if (iVar9 <= iVar4) {
              iVar4 = iVar9;
            }
            *(int *)(*(int *)(iVar2 + 0x244) + 0x10 + iVar7) = iVar4;
            *(undefined4 *)(*(int *)(iVar2 + 0x244) + 0x14 + iVar7) = 0;
          }
        }
LAB_00550e98:
        param_2 = param_2 + 1;
        iVar7 = iVar7 + 0x20;
      } while ((int)param_2 < *(int *)(iVar2 + 0x250));
    }
  }
  return;
}

