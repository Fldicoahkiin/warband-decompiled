// FUN_0075a0e0  Windows 0x75a0e0

undefined4 * __thiscall FUN_0075a0e0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int local_4;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  iVar6 = param_2[3];
  if ((int)(param_1[4] & 0x3fffffff) < iVar6) {
    local_4 = param_1[3];
    if (0 < local_4) {
      piVar7 = (int *)(param_1[2] + 8);
      do {
        iVar6 = *piVar7;
        if (-1 < iVar6) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(piVar7[-2],iVar6 * 4,0x18);
        }
        piVar7 = piVar7 + 3;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    iVar6 = param_2[3];
    if ((int)(param_1[4] & 0x3fffffff) < iVar6) {
      iVar4 = (param_1[4] & 0x3fffffff) * 2;
      if (iVar4 <= iVar6) {
        iVar4 = iVar6;
      }
      FUN_00645390(param_1 + 2,iVar4,0xc);
    }
    param_1[3] = iVar6;
    puVar3 = (undefined4 *)param_1[2];
    local_4 = 0;
    if (0 < (int)param_2[3]) {
      iVar6 = 0;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          iVar4 = *(int *)(param_2[2] + 4 + iVar6);
          piVar7 = (int *)(param_2[2] + iVar6);
          TlsGetValue(DAT_02dad240);
          puVar2 = (undefined4 *)FUN_00645ab0(iVar4 * 4,0x18);
          *puVar3 = puVar2;
          puVar3[1] = piVar7[1];
          puVar3[2] = piVar7[1];
          iVar4 = piVar7[1];
          if (0 < iVar4) {
            iVar5 = *piVar7 - (int)puVar2;
            do {
              *puVar2 = *(undefined4 *)(iVar5 + (int)puVar2);
              puVar2 = puVar2 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
        }
        local_4 = local_4 + 1;
        iVar6 = iVar6 + 0xc;
        puVar3 = puVar3 + 3;
      } while (local_4 < (int)param_2[3]);
      return param_1;
    }
  }
  else {
    local_4 = 0;
    if ((int)param_1[3] < iVar6) {
      if (0 < (int)param_1[3]) {
        iVar6 = 0;
        do {
          uVar1 = *(uint *)(param_1[2] + 8 + iVar6);
          piVar7 = (int *)(param_1[2] + iVar6);
          piVar8 = (int *)(param_2[2] + iVar6);
          if ((int)(uVar1 & 0x3fffffff) < piVar8[1]) {
            if (-1 < (int)uVar1) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(*piVar7,uVar1 * 4,0x18);
            }
            TlsGetValue(DAT_02dad240);
            iVar4 = FUN_00645ab0(piVar8[1] * 4,0x18);
            *piVar7 = iVar4;
            piVar7[2] = piVar7[2] & 0x40000000U | piVar8[1];
          }
          iVar4 = piVar8[1];
          puVar3 = (undefined4 *)*piVar7;
          piVar7[1] = iVar4;
          if (0 < iVar4) {
            iVar5 = *piVar8 - (int)puVar3;
            do {
              *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
              puVar3 = puVar3 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          local_4 = local_4 + 1;
          iVar6 = iVar6 + 0xc;
        } while (local_4 < (int)param_1[3]);
      }
      if (local_4 < (int)param_2[3]) {
        iVar6 = local_4 * 0xc;
        puVar3 = (undefined4 *)(param_1[2] + iVar6);
        do {
          if (puVar3 != (undefined4 *)0x0) {
            iVar4 = *(int *)(param_2[2] + 4 + iVar6);
            piVar7 = (int *)(param_2[2] + iVar6);
            TlsGetValue(DAT_02dad240);
            puVar2 = (undefined4 *)FUN_00645ab0(iVar4 * 4,0x18);
            *puVar3 = puVar2;
            puVar3[1] = piVar7[1];
            puVar3[2] = piVar7[1];
            iVar4 = piVar7[1];
            if (0 < iVar4) {
              iVar5 = *piVar7 - (int)puVar2;
              do {
                *puVar2 = *(undefined4 *)(iVar5 + (int)puVar2);
                puVar2 = puVar2 + 1;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          local_4 = local_4 + 1;
          iVar6 = iVar6 + 0xc;
          puVar3 = puVar3 + 3;
        } while (local_4 < (int)param_2[3]);
      }
      param_1[3] = param_2[3];
      return param_1;
    }
    if (0 < iVar6) {
      iVar6 = 0;
      do {
        uVar1 = *(uint *)(param_1[2] + 8 + iVar6);
        piVar7 = (int *)(param_1[2] + iVar6);
        piVar8 = (int *)(param_2[2] + iVar6);
        if ((int)(uVar1 & 0x3fffffff) < piVar8[1]) {
          if (-1 < (int)uVar1) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(*piVar7,uVar1 * 4,0x18);
          }
          TlsGetValue(DAT_02dad240);
          iVar4 = FUN_00645ab0(piVar8[1] * 4,0x18);
          *piVar7 = iVar4;
          piVar7[2] = piVar7[2] & 0x40000000U | piVar8[1];
        }
        iVar4 = piVar8[1];
        puVar3 = (undefined4 *)*piVar7;
        piVar7[1] = iVar4;
        if (0 < iVar4) {
          iVar5 = *piVar8 - (int)puVar3;
          do {
            *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
            puVar3 = puVar3 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_4 = local_4 + 1;
        iVar6 = iVar6 + 0xc;
      } while (local_4 < (int)param_2[3]);
    }
    if (local_4 < (int)param_1[3]) {
      iVar6 = local_4 * 0xc;
      do {
        iVar4 = param_1[2];
        iVar5 = *(int *)(iVar4 + 8 + iVar6);
        if (-1 < iVar5) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(*(undefined4 *)(iVar4 + iVar6),iVar5 * 4,0x18);
        }
        local_4 = local_4 + 1;
        iVar6 = iVar6 + 0xc;
      } while (local_4 < (int)param_1[3]);
    }
    param_1[3] = param_2[3];
  }
  return param_1;
}

