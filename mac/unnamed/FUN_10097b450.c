// FUN_10097b450  macOS 0x10097b450

void FUN_10097b450(long param_1)

{
  long *plVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 local_44;
  int local_40 [4];
  
  lVar13 = param_1 + 0xfb7458;
  lVar9 = 0;
  do {
    lVar12 = 0;
    lVar10 = lVar13;
    do {
      lVar5 = param_1 + lVar9 * 0x28;
      *(undefined8 *)(lVar5 + 0xfb72c0 + lVar12 * 8) = 0;
      *(undefined8 *)(lVar5 + 0xfb7390 + lVar12 * 8) = 0;
      lVar5 = 0;
      do {
        *(undefined8 *)(lVar10 + lVar5) = 0;
        lVar5 = lVar5 + 200;
      } while (lVar5 != 3000);
      lVar12 = lVar12 + 1;
      lVar10 = lVar10 + 8;
    } while (lVar12 != 5);
    lVar9 = lVar9 + 1;
    lVar13 = lVar13 + 0x28;
  } while (lVar9 != 5);
  lVar13 = 0;
  do {
    iVar11 = *(int *)(param_1 + 0xb60 + lVar13 * 4);
    iVar4 = *(int *)(param_1 + 0xf932a0);
    iVar11 = (uint)(iVar4 / 2 < iVar11 % iVar4) + iVar11 / iVar4;
    if (4 < iVar11) {
      iVar11 = 4;
    }
    if (iVar11 < 1) {
      iVar11 = 1;
    }
    *(int *)(param_1 + 0xfb72b4 + lVar13 * 4) = iVar11;
    lVar13 = lVar13 + 1;
  } while (lVar13 != 2);
  local_40[3] = 0;
  iVar11 = *(int *)(param_1 + 0xfb72b8);
  if (0 < iVar11) {
    uVar7 = (ulong)*(uint *)(param_1 + 0xfb72b4);
    lVar13 = 0;
    do {
      local_40[2] = 0;
      if (0 < (int)uVar7) {
        lVar9 = 0;
        do {
          plVar6 = (long *)FUN_100a45afc(*(undefined8 *)(param_1 + 0xf921a8),9);
          plVar1 = (long *)(param_1 + lVar9 * 0x28 + 0xfb72c0 + lVar13 * 8);
          *plVar1 = (long)plVar6;
          iVar11 = *(int *)(param_1 + 0xf932a0);
          lVar10 = 0;
          do {
            local_40[lVar10] = iVar11;
            if (local_40[lVar10 + 2] == *(int *)(param_1 + 0xfb72b4 + lVar10 * 4) + -1) {
              iVar8 = *(int *)(param_1 + 0xb60 + lVar10 * 4) % iVar11;
              iVar4 = iVar11;
              if (iVar11 / 2 < iVar8) {
                iVar4 = 0;
              }
              local_40[lVar10] = iVar4 + iVar8;
            }
            lVar10 = lVar10 + 1;
          } while (lVar10 != 2);
          local_44 = 0;
          (**(code **)(*plVar6 + 0x38))(plVar6,&local_44,1);
          lVar5 = (long)(local_40[0] / 2 + (int)lVar9 * *(int *)(param_1 + 0xf932a0)) * 0x911c +
                  param_1;
          lVar12 = (long)(local_40[1] / 2 + *(int *)(param_1 + 0xf932a0) * (int)lVar13) * 0x94;
          uVar3 = *(undefined4 *)(lVar12 + 0xb7c + lVar5);
          fVar2 = *(float *)(lVar12 + 0xb78 + lVar5);
          lVar10 = *plVar1;
          *(undefined8 *)(lVar10 + 0xf4) = *(undefined8 *)(lVar12 + 0xb70 + lVar5);
          *(float *)(lVar10 + 0xfc) = fVar2 + 2.0;
          *(undefined4 *)(lVar10 + 0x100) = uVar3;
          lVar9 = lVar9 + 1;
          local_40[2] = (int)lVar9;
          uVar7 = (ulong)*(int *)(param_1 + 0xfb72b4);
        } while (lVar9 < (long)uVar7);
        iVar11 = *(int *)(param_1 + 0xfb72b8);
      }
      lVar13 = lVar13 + 1;
      local_40[3] = (int)lVar13;
    } while (lVar13 < iVar11);
  }
  return;
}

