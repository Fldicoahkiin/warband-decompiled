// hkMonitorStreamAnalyzer::resetNumThreads(int, int)  Windows 0x64cfd0

/* WARNING: Removing unreachable block (ram,0x0064d136) */
/* WARNING: Removing unreachable block (ram,0x0064d140) */
/* WARNING: Removing unreachable block (ram,0x0064d146) */
/* WARNING: Removing unreachable block (ram,0x0064d16f) */
/* WARNING: Removing unreachable block (ram,0x0064d177) */
/* WARNING: Removing unreachable block (ram,0x0064d183) */

void __thiscall FUN_0064cfd0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_18;
  int local_14;
  
  iVar7 = param_1[1];
  iVar1 = param_2 + param_3;
  if (iVar1 < iVar7) {
    iVar9 = iVar1 * 0xc;
    local_18 = iVar7 - iVar1;
    do {
      iVar7 = *param_1;
      uVar2 = *(uint *)(iVar7 + 8 + iVar9);
      if (-1 < (int)uVar2) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*(undefined4 *)(iVar7 + iVar9),((uVar2 & 0x3fffffff) + uVar2 * 8) * 4,0x18);
      }
      iVar9 = iVar9 + 0xc;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  else {
    if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
      iVar9 = (param_1[2] & 0x3fffffffU) * 2;
      if (iVar9 <= iVar1) {
        iVar9 = iVar1;
      }
      thunk_FUN_0064d280(param_1);
      if ((int)(param_1[2] & 0x3fffffffU) < iVar9) {
        iVar6 = (param_1[2] & 0x3fffffffU) * 2;
        if (iVar9 < iVar6) {
          iVar9 = iVar6;
        }
        FUN_00645390(param_1,iVar9,0xc);
      }
      puVar5 = (undefined4 *)*param_1;
      if (0 < iVar7) {
        piVar8 = (int *)0x4;
        local_14 = iVar7;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            iVar9 = *piVar8;
            TlsGetValue(DAT_02dad240);
            puVar3 = (undefined4 *)FUN_00645ab0(iVar9 * 0x24,0x18);
            *puVar5 = puVar3;
            puVar5[1] = *piVar8;
            puVar5[2] = *piVar8;
            local_18 = *piVar8;
            iVar9 = piVar8[-1];
            if (0 < local_18) {
              puVar4 = puVar3;
              do {
                local_18 = local_18 + -1;
                puVar10 = (undefined4 *)((iVar9 - (int)puVar3) + (int)puVar4);
                puVar11 = puVar4;
                for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar11 = *puVar10;
                  puVar10 = puVar10 + 1;
                  puVar11 = puVar11 + 1;
                }
                puVar4 = puVar4 + 9;
              } while (local_18 != 0);
            }
          }
          puVar5 = puVar5 + 3;
          piVar8 = piVar8 + 3;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      param_1[1] = iVar7;
    }
    if (iVar7 < iVar1) {
      puVar5 = (undefined4 *)(*param_1 + iVar7 * 0xc);
      iVar7 = iVar1 - iVar7;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0x80000000;
        }
        puVar5 = puVar5 + 3;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  param_1[1] = iVar1;
  param_1[7] = param_3;
  param_1[6] = param_2;
  FUN_0064a1a0();
  return;
}

