// FUN_10073dd70  macOS 0x10073dd70

void FUN_10073dd70(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  float *param_5,undefined4 param_6)

{
  long lVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  int local_68;
  float local_64;
  float local_60;
  undefined8 local_58;
  uint local_50;
  uint uStack_4c;
  undefined4 local_34;
  
  local_34 = 0;
  local_7c = *(undefined4 *)(param_1 + 0x70);
  local_78 = *param_5;
  local_74 = param_5[1];
  local_68 = *(int *)(param_4 + 1);
  local_64 = 1.0 / (float)local_68;
  puVar6 = (uint *)*param_4;
  uVar4 = *puVar6;
  if (0.001 <= local_74 - local_78) {
    local_70 = 1.0 / (local_74 - local_78);
  }
  else {
    local_70 = 1.0;
  }
  iVar5 = *(int *)(*(long *)(param_1 + 0x10) + 8);
  iVar10 = *(int *)((long)param_4 + 0xc);
  if (iVar5 < *(int *)((long)param_4 + 0xc)) {
    iVar10 = iVar5;
  }
  if (local_68 < 1) {
LAB_10073df1f:
    piVar3 = *(int **)(param_1 + 0x18);
    iVar5 = *piVar3 + -1;
    if (0 < iVar5) {
      lVar8 = (long)(*piVar3 + -1) << 3;
      do {
        *(undefined8 *)(*(long *)(piVar3 + 2) + lVar8) = 0;
        iVar5 = iVar5 + -1;
        lVar8 = lVar8 + -8;
      } while (0 < iVar5);
    }
    piVar3[4] = 0;
    piVar3[5] = 0;
    *piVar3 = 0;
    return;
  }
  uVar9 = 0;
  local_80 = param_6;
  local_58 = param_3;
  uVar2 = uVar4;
  local_50 = uVar4;
  do {
    local_6c = (undefined4)uVar9;
    local_60 = (float)puVar6[uVar9 * 5 + 2];
    if (uVar4 <= local_50) {
      local_50 = uVar4;
    }
    uStack_4c = uVar4;
    if (uVar4 < uVar2) {
      uStack_4c = uVar2;
    }
    piVar3 = *(int **)(param_1 + 0x18);
    iVar5 = *piVar3;
    uVar7 = (ulong)iVar5;
    if (0 < (long)uVar7) {
      lVar8 = uVar7 * 8;
      do {
        lVar8 = lVar8 + -8;
        lVar1 = *(long *)(*(long *)(piVar3 + 2) + lVar8);
        if ((lVar1 == 0) ||
           (local_60 < *(float *)(lVar1 + 0xc) || local_60 == *(float *)(lVar1 + 0xc))) break;
        *(long *)(piVar3 + 4) = lVar1;
        *(undefined8 *)(*(long *)(piVar3 + 2) + lVar8) = 0;
        *piVar3 = *piVar3 + -1;
        uVar4 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar4;
      } while (0 < (int)uVar4);
      piVar3 = *(int **)(param_1 + 0x18);
      iVar5 = *piVar3;
    }
    if (iVar10 < iVar5 + -1) {
      lVar8 = (long)(iVar5 + -1);
      do {
        *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(*(long *)(piVar3 + 2) + lVar8 * 8);
        *(undefined8 *)(*(long *)(piVar3 + 2) + lVar8 * 8) = 0;
        *piVar3 = *piVar3 + -1;
        lVar8 = lVar8 + -1;
      } while (iVar10 < (int)lVar8);
    }
    FUN_10073f110(param_1,uVar9 & 0xffffffff,param_2,&local_34,&local_80,param_4);
    uVar9 = uVar9 + 1;
    if (*(int *)(param_4 + 1) <= (int)uVar9) goto LAB_10073df1f;
    puVar6 = (uint *)*param_4;
    uVar4 = puVar6[uVar9 * 5];
    uVar2 = uStack_4c;
  } while( true );
}

