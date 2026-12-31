// FUN_006c74b0  Windows 0x6c74b0

void FUN_006c74b0(int param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *local_28;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int *local_8 [2];
  
  iVar1 = *(int *)(param_4 + 4);
  piVar2 = TlsGetValue(DAT_02dad240);
  local_28 = (int *)piVar2[8];
  uVar10 = iVar1 * 4 + 0x10U & 0xfffffff0;
  if ((uint)piVar2[0xb] < (int)local_28 + uVar10) {
    local_28 = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_28 + uVar10;
  }
  piVar2 = TlsGetValue(DAT_02dad240);
  local_8[0] = (int *)piVar2[8];
  if ((uint)piVar2[0xb] < (int)local_8[0] + uVar10) {
    local_8[0] = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_8[0] + uVar10;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      local_8[0][iVar3] = 0;
      local_28[iVar3] = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(char *)(param_1 + 0xd1) == '\0') {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        local_8[0][iVar11] = 1;
        uVar10 = (uint)*(ushort *)(iVar7 + 0xac);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        local_28[iVar11] = local_28[iVar11] + uVar10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  else {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        uVar10 = (uint)*(ushort *)(iVar7 + 0xec);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        if ((uint)*(byte *)(param_1 + 0x2f6) == (int)uVar10 >> 0xe) {
          uVar10 = (int)uVar10 >> 7;
        }
        uVar6 = (uint)*(ushort *)(iVar7 + 0xea);
        if ((uint)*(byte *)(param_1 + 0x2f5) == (int)uVar6 >> 0xe) {
          uVar6 = (int)uVar6 >> 7;
        }
        uVar4 = uVar10 & 0x7f;
        if ((uVar10 & 0x7f) < (uVar6 & 0x7f)) {
          uVar4 = uVar6 & 0x7f;
        }
        if (uVar4 < 6) {
          local_8[0][iVar11] = 1;
        }
        uVar10 = (uint)*(ushort *)(iVar7 + 0xac);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        local_28[iVar11] = local_28[iVar11] + uVar10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (local_8[0][iVar3] == 0) {
        local_28[iVar3] = -1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    local_18 = 1;
    iVar7 = iVar3;
    local_20 = local_8[0];
    local_1c = local_28;
    local_14 = iVar1;
    do {
      iVar11 = *local_1c;
      iVar3 = iVar7;
      if (iVar11 != -2) {
        *(undefined1 *)(iVar7 + *param_5) = 0;
        iVar3 = iVar7 + 1;
        *local_20 = iVar7;
        if ((-1 < iVar11) && (local_18 < iVar1)) {
          iVar9 = local_18;
          piVar2 = local_1c;
          do {
            piVar2 = piVar2 + 1;
            if (*(int *)(param_1 + 0xb0) <= iVar11 + 10) break;
            if (-1 < *piVar2) {
              iVar8 = *piVar2 + iVar11;
              if (iVar8 < *(int *)(param_1 + 0xb0)) {
                *(undefined1 *)(iVar7 + *param_5) = 1;
                *(int *)(((int)local_8[0] - (int)local_28) + (int)piVar2) = iVar7;
                *piVar2 = -2;
                iVar11 = iVar8;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar1);
        }
      }
      local_20 = local_20 + 1;
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
      iVar7 = iVar3;
    } while (local_14 != 0);
  }
  FUN_0075ae30(local_8,iVar3,param_4);
  piVar2 = local_8[0];
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = (int)piVar2;
  if (piVar2 == (int *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(piVar2);
  }
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = (int)local_28;
  if (local_28 == (int *)piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(local_28);
  }
  return;
}

