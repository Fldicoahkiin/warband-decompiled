// hkMonitorStreamAnalyzer::getTimerLimits(hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, float&, hkArray<float, hkContainerHeapAllocator>&)  Windows 0x64b2a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064b2a0(int *param_1,int *param_2,undefined4 *param_3,float *param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  int *local_c;
  uint local_8;
  
  piVar6 = param_2;
  iVar8 = param_1[1];
  iVar7 = *(int *)(*(int *)*param_1 + 0x34);
  iVar3 = *param_2;
  local_20 = param_2[1];
  param_2 = (int *)(iVar3 + local_20);
  if (iVar7 < (int)param_2) {
    local_20 = iVar7 - iVar3;
    param_2 = (int *)iVar7;
  }
  if (0 < local_20) {
    iVar7 = param_5[1];
    iVar3 = piVar6[1];
    if (iVar7 < iVar3) {
      if ((int)(param_5[2] & 0x3fffffffU) < iVar3) {
        iVar9 = (param_5[2] & 0x3fffffffU) * 2;
        if (iVar9 <= iVar3) {
          iVar9 = iVar3;
        }
        FUN_00645390(param_5,iVar9,4);
      }
      if (3 < iVar3 - iVar7) {
        do {
          *(undefined4 *)(*param_5 + iVar7 * 4) = 0;
          *(undefined4 *)(*param_5 + 4 + iVar7 * 4) = 0;
          *(undefined4 *)(*param_5 + 8 + iVar7 * 4) = 0;
          *(undefined4 *)(*param_5 + 0xc + iVar7 * 4) = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 < iVar3 + -3);
      }
      for (; iVar7 < iVar3; iVar7 = iVar7 + 1) {
        *(undefined4 *)(*param_5 + iVar7 * 4) = 0;
      }
    }
    param_5[1] = iVar3;
    *param_4 = 0.0;
    local_24 = *piVar6;
    if (local_24 < (int)param_2) {
      local_c = (int *)(*(int *)*param_3 + 4 + local_24 * 0x24);
      do {
        iVar7 = local_24 - *piVar6;
        if (local_c[2] == 0) {
          local_18 = *local_c;
        }
        else {
          local_18 = local_c[1];
        }
        *(undefined4 *)(*param_5 + iVar7 * 4) = 0x7149f2ca;
        local_14 = 0;
        if (0 < iVar8) {
          do {
            iVar3 = *(int *)(*(int *)(*(int *)(*param_1 + local_14 * 4) + 0x30) + local_24 * 4);
            if (0 < *(int *)(iVar3 + 0x34)) {
              iVar9 = 0;
              if (0 < *(int *)(iVar3 + 0x34)) {
                do {
                  fVar5 = (float)*(double *)(*(int *)(*(int *)(iVar3 + 0x30) + iVar9 * 4) + 0x40);
                  pfVar1 = (float *)(*param_5 + iVar7 * 4);
                  fVar2 = *pfVar1;
                  if (fVar5 < fVar2) {
                    fVar2 = fVar5;
                  }
                  iVar9 = iVar9 + 1;
                  *pfVar1 = fVar2;
                } while (iVar9 < *(int *)(iVar3 + 0x34));
              }
              iVar9 = 0;
              if (0 < *(int *)(iVar3 + 0x34)) {
                do {
                  iVar4 = *(int *)(*(int *)(iVar3 + 0x30) + iVar9 * 4);
                  fVar5 = (*(float *)(iVar4 + local_18 * 4) + (float)*(double *)(iVar4 + 0x40)) -
                          *(float *)(*param_5 + iVar7 * 4);
                  fVar2 = *param_4;
                  if (fVar2 < fVar5) {
                    fVar2 = fVar5;
                  }
                  iVar9 = iVar9 + 1;
                  *param_4 = fVar2;
                } while (iVar9 < *(int *)(iVar3 + 0x34));
              }
            }
            local_14 = local_14 + 1;
          } while (local_14 < iVar8);
        }
        local_24 = local_24 + 1;
        local_c = local_c + 9;
      } while (local_24 < (int)param_2);
    }
    if (0.0 < (float)piVar6[7]) {
      iVar8 = *piVar6;
      if (3 < (int)param_2 - iVar8) {
        do {
          *(float *)(*param_5 + (iVar8 - *piVar6) * 4) =
               (float)piVar6[7] + *(float *)(*param_5 + (iVar8 - *piVar6) * 4);
          *(float *)(*param_5 + 4 + (iVar8 - *piVar6) * 4) =
               (float)piVar6[7] + *(float *)(*param_5 + 4 + (iVar8 - *piVar6) * 4);
          *(float *)(*param_5 + 8 + (iVar8 - *piVar6) * 4) =
               (float)piVar6[7] + *(float *)(*param_5 + 8 + (iVar8 - *piVar6) * 4);
          iVar7 = iVar8 - *piVar6;
          iVar8 = iVar8 + 4;
          *(float *)(*param_5 + 0xc + iVar7 * 4) =
               (float)piVar6[7] + *(float *)(*param_5 + 0xc + iVar7 * 4);
        } while (iVar8 < (int)param_2 + -3);
      }
      for (; iVar8 < (int)param_2; iVar8 = iVar8 + 1) {
        *(float *)(*param_5 + (iVar8 - *piVar6) * 4) =
             (float)piVar6[7] + *(float *)(*param_5 + (iVar8 - *piVar6) * 4);
      }
    }
    if (0.0 < (float)piVar6[6]) {
      *param_4 = (float)piVar6[6];
      return;
    }
    if (local_20 == 1) {
      local_8 = (uint)(longlong)ROUND(*param_4 / 1000.0);
      local_8 = local_8 | local_8 >> 1;
      local_8 = local_8 | local_8 >> 2;
      local_8 = local_8 | local_8 >> 4;
      local_8 = local_8 | local_8 >> 8;
      iVar8 = (local_8 >> 0x10 | local_8) + 1;
      fVar2 = (float)iVar8;
      if (iVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = fVar2 * 1000.0 - _DAT_00864e5c;
      if (_DAT_00864e5c * 0.25 < fVar2) {
        fVar2 = _DAT_00864e5c * 0.25;
      }
      _DAT_00864e5c = fVar2 * 0.05 + _DAT_00864e5c;
      *param_4 = _DAT_00864e5c;
      if (_DAT_00864e5c < 16666.0) {
        _DAT_00864e5c = 16666.0;
      }
      *param_4 = _DAT_00864e5c;
    }
  }
  return;
}

