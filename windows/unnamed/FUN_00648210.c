// FUN_00648210  Windows 0x648210

void __fastcall FUN_00648210(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *local_20;
  undefined4 *local_1c;
  int *local_14;
  uint local_10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  iVar1 = *(int *)(param_1 + 0xd70);
  piVar4 = TlsGetValue(DAT_02dad240);
  local_20 = (int *)piVar4[8];
  uVar12 = iVar1 * 4 + 0x10U & 0xfffffff0;
  if ((uint)piVar4[0xb] < (int)local_20 + uVar12) {
    local_20 = (int *)(**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = (int)local_20 + uVar12;
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  local_1c = (undefined4 *)piVar4[8];
  if ((uint)piVar4[0xb] < (int)local_1c + uVar12) {
    local_1c = (undefined4 *)(**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = (int)local_1c + uVar12;
  }
  iVar10 = iVar1 + -1;
  if (-1 < iVar10) {
    puVar11 = local_1c;
    for (iVar6 = iVar1; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  piVar4 = *(int **)(param_1 + 0xa1c);
  if (piVar4 != (int *)0x0) {
    piVar7 = local_20;
    do {
      *piVar7 = (int)piVar4;
      piVar4 = (int *)*piVar4;
      piVar7 = piVar7 + 1;
    } while (piVar4 != (int *)0x0);
  }
  local_10 = local_10 & 0xffffff00;
  if (1 < iVar1) {
    FUN_00685970(local_20,0,iVar10,local_10);
  }
  local_14 = (int *)(param_1 + 0xa58);
  local_10 = 0x10;
  do {
    piVar4 = (int *)*local_14;
    iVar6 = local_14[0x11];
    if (piVar4 != (int *)0x0) {
      do {
        iVar8 = 0;
        iVar9 = iVar1;
        iVar5 = iVar1;
        while (1 < iVar5) {
          iVar5 = iVar9 + iVar8 >> 1;
          if (piVar4 < (int *)local_20[iVar5]) {
            iVar9 = iVar5;
          }
          else {
            iVar8 = iVar5;
          }
          iVar5 = iVar9 - iVar8;
        }
        local_1c[iVar8] = local_1c[iVar8] + iVar6;
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    local_14 = local_14 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  puVar11 = (undefined4 *)(param_1 + 0xa58);
  local_10 = 0x10;
  do {
    puVar2 = (undefined4 *)*puVar11;
    *puVar11 = 0;
    while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      iVar9 = 0;
      iVar6 = iVar1;
      iVar8 = iVar1;
      while (1 < iVar8) {
        iVar8 = iVar6 + iVar9 >> 1;
        if (puVar3 < (undefined4 *)local_20[iVar8]) {
          iVar6 = iVar8;
        }
        else {
          iVar9 = iVar8;
        }
        iVar8 = iVar6 - iVar9;
      }
      if (local_1c[iVar9] != 0x2000) {
        *puVar3 = *puVar11;
        *puVar11 = puVar3;
      }
    }
    puVar11 = puVar11 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  if (-1 < iVar10) {
    piVar4 = local_1c + iVar10;
    do {
      puVar11 = *(undefined4 **)(((int)local_20 - (int)local_1c) + (int)piVar4);
      if (*piVar4 == 0x2000) {
        *puVar11 = *(undefined4 *)(param_1 + 0xa20);
        *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
        *(undefined4 **)(param_1 + 0xa20) = puVar11;
      }
      else {
        *puVar11 = *(undefined4 *)(param_1 + 0xa1c);
        *(undefined4 **)(param_1 + 0xa1c) = puVar11;
      }
      iVar10 = iVar10 + -1;
      piVar4 = piVar4 + -1;
    } while (-1 < iVar10);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)local_1c;
  if (local_1c == (undefined4 *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(local_1c);
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)local_20;
  if (local_20 == (int *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(local_20);
  }
  return;
}

