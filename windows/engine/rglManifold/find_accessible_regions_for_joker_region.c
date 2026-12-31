// rglManifold::find_accessible_regions_for_joker_region(int const&, int const&, int*, int&)  Windows 0x57d5e0

void __thiscall FUN_0057d5e0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  uint *puStack_4;
  
  iVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar6 = iVar5 >> 0x1f;
  uVar8 = 0;
  local_20 = -1;
  if (iVar5 / 0x88 + iVar6 != iVar6) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + 0x48 + *(int *)(param_1 + 0x14)) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x4c + *(int *)(param_1 + 0x14)) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x50 + *(int *)(param_1 + 0x14)) = 0xffffffff;
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x88;
    } while (uVar8 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  lVar3 = (ulonglong)(uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88) * 4;
  iStack_1c = FUN_00623e32(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
  lVar3 = (ulonglong)(uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88) * 4;
  puStack_4 = (uint *)FUN_00623e32(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
  iVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar6 = iVar5 >> 0x1f;
  iStack_2c = -1;
  uStack_14 = 0;
  if (iVar5 / 0x88 + iVar6 != iVar6) {
    do {
      uStack_28 = uStack_14;
      if (-1 < iStack_2c) {
        uStack_28 = *(uint *)(iStack_1c + iStack_2c * 4);
        uStack_14 = uStack_14 - 1;
        iStack_2c = iStack_2c + -1;
      }
      iVar6 = *(int *)(param_1 + 0x14);
      piVar1 = (int *)(uStack_28 * 0x88 + iVar6);
      if (*(int *)(uStack_28 * 0x88 + 0x48 + iVar6) < 0) {
        if (piVar1[9] == *param_4) {
          piVar1[0x12] = 99999999;
          iVar6 = *(int *)(param_1 + 0x14);
          iVar5 = uStack_28 * 0x88;
          iVar9 = 0;
          if (0 < *(int *)(iVar6 + iVar5)) {
            iVar7 = iVar5 + 0x28;
            do {
              iVar2 = *(int *)(iVar7 + iVar6);
              if ((-1 < iVar2) && (*(int *)(iVar6 + 0x48 + iVar2 * 0x88) < 0)) {
                iStack_2c = iStack_2c + 1;
                *(int *)(iStack_1c + iStack_2c * 4) = iVar2;
              }
              iVar6 = *(int *)(param_1 + 0x14);
              iVar9 = iVar9 + 1;
              iVar7 = iVar7 + 4;
            } while (iVar9 < *(int *)(iVar6 + iVar5));
          }
        }
        else {
          iVar5 = -1;
          iStack_24 = -1;
          iStack_18 = 0;
          uVar8 = uStack_28;
          if (0 < *piVar1) {
            do {
              iStack_c = *(int *)(iVar6 + 0x28 + (iStack_18 + uVar8 * 0x22) * 4);
              if (-1 < iStack_c) {
                iVar7 = iStack_c * 0x88;
                iVar9 = -1;
                if (*(int *)(iVar7 + 0x24 + iVar6) == *param_4) {
                  uStack_10 = 0;
                  *puStack_4 = uVar8;
                  iVar9 = FUN_0057d470(&iStack_c,&uStack_28,puStack_4,&uStack_10,param_2,param_3,
                                       param_4);
                  uVar8 = uStack_28;
                }
                iVar6 = *(int *)(param_1 + 0x14);
                iVar5 = iStack_24;
                if ((*(float *)(iVar6 + 0x38 + (iStack_18 + uVar8 * 0x22) * 4) < 1e+09) ||
                   (*(int *)(iVar7 + 0x24 + iVar6) == *param_4)) {
                  if ((iVar9 < 0) && (*(int *)(iVar7 + 0x24 + iVar6) != *param_4)) {
                    iVar9 = *(int *)(iVar7 + 0x48 + iVar6);
                  }
                  if (*(int *)(iVar7 + 0x48 + iVar6) < 0) {
                    iStack_2c = iStack_2c + 1;
                    *(int *)(iStack_1c + iStack_2c * 4) = iStack_c;
                  }
                  if (iStack_24 < 0) {
                    iVar5 = iVar9;
                    iStack_24 = iVar9;
                  }
                  else if ((-1 < iVar9) && (iStack_24 != iVar9)) {
                    local_20 = local_20 + -1;
                    iStack_c = iStack_24;
                    if ((iVar9 < iStack_24) || (iStack_c = iVar9, iVar9 <= iStack_24)) {
                      iStack_8 = iVar9;
                    }
                    else {
                      iStack_8 = iStack_24;
                    }
                    iVar9 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
                    iVar6 = iVar9 >> 0x1f;
                    uVar10 = 0;
                    iVar5 = iStack_8;
                    iStack_24 = iStack_8;
                    if (iVar9 / 0x88 + iVar6 != iVar6) {
                      iVar6 = 0;
                      do {
                        piVar1 = (int *)(iVar6 + 0x48 + *(int *)(param_1 + 0x14));
                        iVar5 = *piVar1;
                        if ((iStack_c < iVar5) && (iVar5 != 99999999)) {
                          *piVar1 = *piVar1 + -1;
                        }
                        else if (iVar5 == iStack_c) {
                          *piVar1 = iStack_8;
                        }
                        uVar10 = uVar10 + 1;
                        iVar6 = iVar6 + 0x88;
                      } while (uVar10 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14))
                                              / 0x88));
                      uVar8 = uStack_28;
                      iVar5 = iStack_8;
                    }
                  }
                }
              }
              iVar6 = *(int *)(param_1 + 0x14);
              iStack_18 = iStack_18 + 1;
            } while (iStack_18 < *(int *)(iVar6 + uVar8 * 0x88));
            if (-1 < iVar5) {
              *(int *)(iVar6 + 0x48 + uVar8 * 0x88) = iVar5;
              goto LAB_0057d969;
            }
          }
          local_20 = local_20 + 1;
          *(int *)(*(int *)(param_1 + 0x14) + 0x48 + uVar8 * 0x88) = local_20;
        }
      }
LAB_0057d969:
      uStack_14 = uStack_14 + 1;
    } while (uStack_14 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  puVar4 = puStack_4;
  iVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar6 = iVar5 >> 0x1f;
  param_4 = (int *)0x0;
  if (iVar5 / 0x88 + iVar6 != iVar6) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x14) + 0x48 + (int)param_4 * 0x88) == 99999999) {
        uStack_10 = 0;
        *puVar4 = (uint)param_4;
        FUN_0057d330(&param_4,&param_4,puVar4,&uStack_10);
      }
      param_4 = (int *)((int)param_4 + 1);
    } while (param_4 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  FUN_00625b52(iStack_1c);
  FUN_00625b52(puVar4);
  return;
}

