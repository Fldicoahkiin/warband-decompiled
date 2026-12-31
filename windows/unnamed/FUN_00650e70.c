// FUN_00650e70  Windows 0x650e70

void __thiscall FUN_00650e70(int *param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined1 *puVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *local_28;
  int local_1c;
  void *local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  int local_8;
  uint local_4;
  
  piVar3 = param_3;
  iVar13 = 0;
  iVar4 = FUN_00650590(param_2,0,0x7fffffff);
  while (iVar4 != -1) {
    sVar5 = (param_1[1] - iVar13) - 1;
    sVar8 = iVar4 - iVar13;
    if ((int)sVar5 < iVar4 - iVar13) {
      sVar8 = sVar5;
    }
    iVar10 = *param_1;
    uVar6 = sVar8 + 1;
    local_18 = (void *)0x0;
    local_14 = 0;
    local_10 = 0x80000000;
    if (0 < (int)uVar6) {
      FUN_00645390(&local_18,((int)uVar6 < 0) - 1 & uVar6,1);
    }
    local_14 = uVar6;
    _memcpy(local_18,(void *)(iVar10 + iVar13),sVar8);
    *(undefined1 *)((int)local_18 + sVar8) = 0;
    iVar10 = param_3[1];
    iVar13 = iVar10 + 1;
    if (iVar13 < iVar10) {
      iVar9 = iVar13 * 0xc;
      iVar13 = iVar10 - iVar13;
      do {
        iVar2 = *param_3;
        uVar6 = *(uint *)(iVar2 + 8 + iVar9);
        if (-1 < (int)uVar6) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(*(undefined4 *)(iVar2 + iVar9),uVar6 & 0x3fffffff,0x18);
        }
        iVar9 = iVar9 + 0xc;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    else {
      if ((int)(param_3[2] & 0x3fffffffU) < iVar13) {
        iVar13 = (param_3[2] & 0x3fffffffU) * 2;
        if (iVar13 <= iVar10 + 1) {
          iVar13 = iVar10 + 1;
        }
        local_c = (undefined4 *)0x0;
        local_8 = 0;
        local_4 = 0x80000000;
        thunk_FUN_0064d280(param_3);
        if ((int)(param_3[2] & 0x3fffffffU) < iVar13) {
          iVar9 = (param_3[2] & 0x3fffffffU) * 2;
          if (iVar9 <= iVar13) {
            iVar9 = iVar13;
          }
          FUN_00645390(param_3,iVar9,0xc);
        }
        if (0 < iVar10) {
          local_28 = local_c;
          puVar11 = (uint *)(*param_3 + 4);
          iVar13 = (int)local_c - *param_3;
          local_1c = iVar10;
          do {
            if (puVar11 != (uint *)0x4) {
              puVar1 = puVar11 + -1;
              *puVar1 = 0;
              *puVar11 = 0;
              puVar11[1] = 0x80000000;
              uVar6 = *(uint *)(iVar13 + (int)puVar11);
              if (0 < (int)uVar6) {
                FUN_00645390(puVar1,((int)uVar6 < 0) - 1 & uVar6,1);
              }
              *puVar11 = uVar6;
              _memcpy((void *)*puVar1,(void *)*local_28,*(size_t *)(iVar13 + (int)puVar11));
            }
            local_28 = local_28 + 3;
            puVar11 = puVar11 + 3;
            local_1c = local_1c + -1;
          } while (local_1c != 0);
        }
        param_3[1] = iVar10;
        if (0 < local_8) {
          puVar11 = local_c + 2;
          iVar13 = local_8;
          do {
            uVar6 = *puVar11;
            if (-1 < (int)uVar6) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(puVar11[-2],uVar6 & 0x3fffffff,0x18);
            }
            puVar11 = puVar11 + 3;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        uVar6 = local_4;
        if (-1 < (int)local_4) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_c,(uVar6 & 0x3fffffff) * 0xc,0x18);
        }
      }
      if (iVar10 < iVar10 + 1) {
        puVar12 = (undefined4 *)(*param_3 + iVar10 * 0xc);
        iVar13 = (iVar10 + 1) - iVar10;
        do {
          if (puVar12 != (undefined4 *)0x0) {
            TlsGetValue(DAT_02dad240);
            puVar7 = (undefined1 *)FUN_00645ab0(1,0x18);
            *puVar12 = puVar7;
            puVar12[1] = 1;
            puVar12[2] = 1;
            *puVar7 = 0;
          }
          puVar12 = puVar12 + 3;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    uVar6 = local_14;
    param_3[1] = iVar10 + 1;
    puVar12 = (undefined4 *)(*param_3 + iVar10 * 0xc);
    if ((int)(puVar12[2] & 0x3fffffff) < (int)local_14) {
      sVar8 = (puVar12[2] & 0x3fffffff) * 2;
      if ((int)sVar8 <= (int)local_14) {
        sVar8 = local_14;
      }
      FUN_00645390(puVar12,sVar8,1);
    }
    puVar12[1] = uVar6;
    _memcpy((void *)*puVar12,local_18,uVar6);
    if (-1 < (int)local_10) {
      uVar6 = local_10 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_18,uVar6,0x18);
    }
    iVar13 = iVar4 + 1;
    iVar4 = FUN_00650590(param_2,iVar13,0x7fffffff);
  }
  iVar4 = *param_1;
  if (*(char *)(iVar13 + iVar4) != '\0') {
    sVar5 = (param_1[1] - iVar13) - 1;
    sVar8 = 0x7fffffff;
    if ((int)sVar5 < 0x7fffffff) {
      sVar8 = sVar5;
    }
    uVar6 = sVar8 + 1;
    local_18 = (void *)0x0;
    local_14 = 0;
    local_10 = 0x80000000;
    if (0 < (int)uVar6) {
      FUN_00645390(&local_18,((int)uVar6 < 0) - 1 & uVar6,1);
    }
    local_14 = uVar6;
    _memcpy(local_18,(void *)(iVar4 + iVar13),sVar8);
    *(undefined1 *)((int)local_18 + sVar8) = 0;
    iVar4 = param_3[1];
    iVar13 = iVar4 + 1;
    if (iVar13 < iVar4) {
      param_3 = (int *)(iVar13 * 0xc);
      param_2 = (undefined4 *)(iVar4 - iVar13);
      do {
        iVar13 = *piVar3;
        uVar6 = *(uint *)(iVar13 + 8 + (int)param_3);
        if (-1 < (int)uVar6) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(*(undefined4 *)(iVar13 + (int)param_3),uVar6 & 0x3fffffff,0x18);
        }
        param_3 = (int *)((int)param_3 + 0xc);
        param_2 = (undefined4 *)((int)param_2 + -1);
      } while (param_2 != (undefined4 *)0x0);
    }
    else {
      if ((int)(param_3[2] & 0x3fffffffU) < iVar13) {
        iVar10 = (param_3[2] & 0x3fffffffU) * 2;
        if (iVar10 <= iVar13) {
          iVar10 = iVar13;
        }
        local_c = (undefined4 *)0x0;
        local_8 = 0;
        local_4 = 0x80000000;
        thunk_FUN_0064d280(param_3);
        if ((int)(param_3[2] & 0x3fffffffU) < iVar10) {
          iVar13 = (param_3[2] & 0x3fffffffU) * 2;
          if (iVar13 <= iVar10) {
            iVar13 = iVar10;
          }
          FUN_00645390(param_3,iVar13,0xc);
        }
        if (0 < iVar4) {
          param_2 = local_c;
          puVar11 = (uint *)(*param_3 + 4);
          iVar13 = (int)local_c - *param_3;
          local_1c = iVar4;
          do {
            if (puVar11 != (uint *)0x4) {
              puVar1 = puVar11 + -1;
              *puVar1 = 0;
              *puVar11 = 0;
              puVar11[1] = 0x80000000;
              uVar6 = *(uint *)((int)puVar11 + iVar13);
              if (0 < (int)uVar6) {
                FUN_00645390(puVar1,((int)uVar6 < 0) - 1 & uVar6,1);
              }
              *puVar11 = uVar6;
              _memcpy((void *)*puVar1,(void *)*param_2,*(size_t *)((int)puVar11 + iVar13));
            }
            param_2 = param_2 + 3;
            puVar11 = puVar11 + 3;
            local_1c = local_1c + -1;
          } while (local_1c != 0);
        }
        param_3[1] = iVar4;
        if (0 < local_8) {
          puVar11 = local_c + 2;
          iVar13 = local_8;
          do {
            uVar6 = *puVar11;
            if (-1 < (int)uVar6) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(puVar11[-2],uVar6 & 0x3fffffff,0x18);
            }
            puVar11 = puVar11 + 3;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        uVar6 = local_4;
        if (-1 < (int)local_4) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_c,(uVar6 & 0x3fffffff) * 0xc,0x18);
        }
      }
      if (iVar4 < iVar4 + 1) {
        puVar12 = (undefined4 *)(*param_3 + iVar4 * 0xc);
        iVar13 = (iVar4 + 1) - iVar4;
        do {
          if (puVar12 != (undefined4 *)0x0) {
            TlsGetValue(DAT_02dad240);
            puVar7 = (undefined1 *)FUN_00645ab0(1,0x18);
            *puVar12 = puVar7;
            puVar12[1] = 1;
            puVar12[2] = 1;
            *puVar7 = 0;
          }
          puVar12 = puVar12 + 3;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    uVar6 = local_14;
    piVar3[1] = iVar4 + 1;
    puVar12 = (undefined4 *)(*piVar3 + iVar4 * 0xc);
    if ((int)(puVar12[2] & 0x3fffffff) < (int)local_14) {
      sVar8 = (puVar12[2] & 0x3fffffff) * 2;
      if ((int)sVar8 <= (int)local_14) {
        sVar8 = local_14;
      }
      FUN_00645390(puVar12,sVar8,1);
    }
    puVar12[1] = uVar6;
    _memcpy((void *)*puVar12,local_18,uVar6);
    if (-1 < (int)local_10) {
      uVar6 = local_10 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_18,uVar6,0x18);
    }
  }
  return;
}

