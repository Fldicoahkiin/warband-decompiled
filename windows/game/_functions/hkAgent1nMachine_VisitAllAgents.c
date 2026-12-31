// _hkAgent1nMachine_VisitAllAgents  Windows 0x6fc320

void FUN_006fc320(int *param_1,undefined4 *param_2,code *param_3)

{
  int iVar1;
  int *piVar2;
  LPVOID pvVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int *local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  undefined4 local_20 [8];
  
  piVar2 = param_1;
  local_30 = *(int **)*param_1;
  local_38 = local_30 + 4;
  local_24 = (int *)(*local_30 + 0x10 + (int)local_30);
  local_34 = 1;
  local_28 = 0;
  local_2c = (int *)0x0;
  pvVar3 = TlsGetValue(DAT_02dad240);
  param_1 = *(int **)((int)pvVar3 + 0x90);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_00645580(0xb,0x20);
  }
  else {
    *(int *)((int)pvVar3 + 0x94) = *(int *)((int)pvVar3 + 0x94) + -1;
    *(int *)((int)pvVar3 + 0x90) = *param_1;
  }
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
    pbVar11 = (byte *)0x10;
  }
  else {
    *param_1 = 0;
    pbVar11 = (byte *)(param_1 + 4);
  }
  do {
    uVar10 = (uint)(*(byte *)((int)local_38 + 3) >> 4);
    piVar7 = local_38 + 3;
    pbVar4 = pbVar11 + 8;
    do {
      *(int *)(pbVar4 + -8) = piVar7[-3];
      *(int *)(pbVar4 + -4) = piVar7[-2];
      *(undefined4 *)pbVar4 = *(undefined4 *)(pbVar4 + ((int)local_38 - (int)pbVar11));
      *(int *)(pbVar4 + 4) = *piVar7;
      uVar10 = uVar10 - 1;
      piVar7 = piVar7 + 4;
      pbVar4 = pbVar4 + 0x10;
    } while (0 < (int)uVar10);
    local_38 = (int *)((int)local_38 + (uint)*(byte *)((int)local_38 + 3));
    puVar9 = param_2;
    puVar12 = local_20;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    iVar8 = 0x10;
    switch(*pbVar11 & 0xf7) {
    case 1:
      pbVar11 = pbVar11 + 0x10;
      break;
    case 4:
    case 5:
      iVar8 = 0x20;
    case 2:
    case 3:
    case 6:
      pbVar11 = (byte *)(*param_3)(local_20,pbVar11,pbVar11 + iVar8);
    }
    if (local_38 == local_24) {
      if (local_2c != (int *)0x0) {
        pvVar3 = TlsGetValue(DAT_02dad240);
        if (*(int *)((int)pvVar3 + 0x94) < *(int *)((int)pvVar3 + 0x34)) {
          *(int *)((int)pvVar3 + 0x94) = *(int *)((int)pvVar3 + 0x94) + 1;
          *local_2c = *(int *)((int)pvVar3 + 0x90);
          *(int **)((int)pvVar3 + 0x90) = local_2c;
        }
        else {
          FUN_00645620(0xb,local_2c,0x20);
        }
      }
      local_2c = local_30;
      if (piVar2[1] <= local_34) {
        *param_1 = (int)(pbVar11 + (-0x10 - (int)param_1));
        iVar8 = local_28 + 1;
        if ((int)(piVar2[2] & 0x3fffffffU) < iVar8) {
          iVar6 = (piVar2[2] & 0x3fffffffU) * 2;
          if (iVar6 <= iVar8) {
            iVar6 = iVar8;
          }
          FUN_00645390(piVar2,iVar6,4);
        }
        piVar2[1] = iVar8;
        *(int **)(*piVar2 + local_28 * 4) = param_1;
        if (local_30 != (int *)0x0) {
          pvVar3 = TlsGetValue(DAT_02dad240);
          if (*(int *)((int)pvVar3 + 0x34) <= *(int *)((int)pvVar3 + 0x94)) {
            FUN_00645620(0xb,local_30,0x20);
            return;
          }
          *(int *)((int)pvVar3 + 0x94) = *(int *)((int)pvVar3 + 0x94) + 1;
          *local_30 = *(int *)((int)pvVar3 + 0x90);
          *(int **)((int)pvVar3 + 0x90) = local_30;
        }
        return;
      }
      local_30 = *(int **)(*piVar2 + local_34 * 4);
      local_38 = local_30 + 4;
      local_24 = (int *)(*local_30 + 0x10 + (int)local_30);
      local_34 = local_34 + 1;
    }
    piVar7 = local_2c;
    if (0x1a0 < (int)(pbVar11 + (-0x10 - (int)param_1) + *(byte *)((int)local_38 + 3))) {
      *param_1 = (int)(pbVar11 + (-0x10 - (int)param_1));
      if (local_34 <= local_28) {
        iVar6 = piVar2[1];
        iVar8 = iVar6 + 1;
        if ((int)(piVar2[2] & 0x3fffffffU) < iVar8) {
          iVar5 = (piVar2[2] & 0x3fffffffU) * 2;
          if (iVar5 <= iVar8) {
            iVar5 = iVar8;
          }
          FUN_00645390(piVar2,iVar5,4);
        }
        iVar6 = (iVar6 - local_34) + -1;
        iVar1 = *piVar2 + local_34 * 4;
        iVar5 = iVar1 + 4;
        if (-1 < iVar6) {
          puVar9 = (undefined4 *)(iVar5 + iVar6 * 4);
          do {
            *puVar9 = *(undefined4 *)((iVar1 - iVar5) + (int)puVar9);
            iVar6 = iVar6 + -1;
            puVar9 = puVar9 + -1;
          } while (-1 < iVar6);
        }
        local_34 = local_34 + 1;
        piVar2[1] = iVar8;
      }
      *(int **)(*piVar2 + local_28 * 4) = param_1;
      local_28 = local_28 + 1;
      if (local_2c == (int *)0x0) {
        pvVar3 = TlsGetValue(DAT_02dad240);
        param_1 = *(int **)((int)pvVar3 + 0x90);
        if (param_1 == (int *)0x0) {
          param_1 = (int *)FUN_00645580(0xb,0x20);
        }
        else {
          *(int *)((int)pvVar3 + 0x94) = *(int *)((int)pvVar3 + 0x94) + -1;
          *(int *)((int)pvVar3 + 0x90) = *param_1;
        }
        if (param_1 == (int *)0x0) {
          param_1 = (int *)0x0;
          pbVar11 = (byte *)0x10;
        }
        else {
          *param_1 = 0;
          pbVar11 = (byte *)(param_1 + 4);
        }
      }
      else {
        param_1 = local_2c;
        local_2c = (int *)0x0;
        pbVar11 = (byte *)(piVar7 + 4);
      }
    }
  } while( true );
}

