// Meta_mission::finish_mission()  Windows 0x5a4970

void __fastcall FUN_005a4970(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  uVar4 = FUN_0040f7b0((int *)(param_1 + 4));
  if ((int)uVar4 < *(int *)(param_1 + 4)) {
    iVar6 = DAT_008b82a0;
    do {
      iVar8 = (uVar4 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar4 >> 4) * 4);
      if ((*(int *)(iVar8 + 0x28) != 1) && (*(int *)(iVar8 + 0x28) == 0)) {
        if ((*(int *)(iVar8 + 0x7ac) < 0) || (*(int *)(iVar8 + 0x7b0) < 0)) {
          if (((*(uint *)(*(int *)(iVar8 + 0x298) * 0xfc8 + 0x248 + *(int *)(iVar6 + 0x140f0)) &
               0x10) != 0) &&
             (*(undefined4 *)(*(int *)(iVar8 + 0x298) * 0xfc8 + 0x2b8 + *(int *)(iVar6 + 0x140f0)) =
                   *(undefined4 *)(iVar8 + 0x6000), iVar6 = DAT_008b82a0,
             *(int *)(iVar8 + 0x298) == *(int *)(DAT_008b82a0 + 0x6e0))) {
            uVar9 = 9;
            FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
            iVar6 = FUN_0055b430(uVar9);
            fVar3 = *(float *)(iVar8 + 0x5ff8) - *(float *)(iVar8 + 0x6000);
            if (fVar3 < 0.0) {
              fVar3 = 0.0;
            }
            pfVar1 = (float *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2b8 +
                              *(int *)(iVar8 + 0x298) * 0xfc8);
            *pfVar1 = ((float)iVar6 * 0.05 + 0.1) * fVar3 + *pfVar1;
            iVar6 = DAT_008b82a0;
          }
        }
        else {
          iVar7 = *(int *)(iVar8 + 0x298) * 0xfc8 + *(int *)(iVar6 + 0x140f0);
          if ((((*(uint *)(iVar7 + 0x248) & 0x10) == 0) &&
              (iVar2 = *(int *)(iVar8 + 0x7ac), iVar2 == *(int *)(iVar6 + 0x6cc))) &&
             (0 < *(int *)(iVar7 + 0x268))) {
            uVar5 = FUN_00624870();
            uVar9 = *(undefined4 *)(iVar8 + 0x7b0);
            FUN_004a6120(iVar2);
            FUN_00559f50(uVar9,uVar5);
            iVar6 = DAT_008b82a0;
          }
          iVar7 = *(int *)(iVar8 + 0x298) * 0xfc8;
          if ((*(uint *)(iVar7 + 0x248 + *(int *)(iVar6 + 0x140f0)) & 0x10) != 0) {
            uVar9 = 9;
            *(undefined4 *)(iVar7 + *(int *)(iVar6 + 0x140f0) + 0x2b8) =
                 *(undefined4 *)(iVar8 + 0x6000);
            FUN_004a6120(*(undefined4 *)(iVar8 + 0x7ac));
            iVar6 = FUN_0055b430(uVar9);
            fVar3 = *(float *)(iVar8 + 0x5ff8) - *(float *)(iVar8 + 0x6000);
            if (fVar3 < 0.0) {
              fVar3 = 0.0;
            }
            pfVar1 = (float *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2b8 +
                              *(int *)(iVar8 + 0x298) * 0xfc8);
            *pfVar1 = ((float)iVar6 * 0.05 + 0.1) * fVar3 + *pfVar1;
            iVar6 = DAT_008b82a0;
          }
          iVar7 = *(int *)(iVar8 + 0x30);
          if (iVar7 != 1) {
            if (iVar7 == 5) {
              FUN_005a3720(iVar8);
              iVar6 = DAT_008b82a0;
              goto LAB_005a4c79;
            }
            if (iVar7 == 4) {
              FUN_005a37a0(iVar8);
              iVar6 = DAT_008b82a0;
            }
          }
        }
      }
LAB_005a4c79:
      iVar8 = *(int *)(param_1 + 4);
      uVar4 = uVar4 + 1;
      if (iVar8 <= (int)uVar4) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar4 >> 4) * 4) + 4 +
                    (uVar4 & 0xf) * 0x6200) != 0) break;
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < iVar8);
    } while ((int)uVar4 < iVar8);
  }
  return;
}

