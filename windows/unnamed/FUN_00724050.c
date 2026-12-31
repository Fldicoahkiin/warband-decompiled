// FUN_00724050  Windows 0x724050

void __thiscall FUN_00724050(int param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  ushort *puVar14;
  short *psVar15;
  short local_28;
  uint *local_14;
  int *local_10;
  
  uVar3 = *param_2;
  uVar4 = *(uint *)(param_1 + 0xa4);
  piVar1 = (int *)(param_1 + 0xa0);
  puVar14 = (ushort *)(uVar3 * 0x10 + *piVar1);
  piVar5 = TlsGetValue(DAT_02dad240);
  local_14 = (uint *)piVar5[8];
  uVar9 = (uVar4 >> 5) * 4 + 0x30 & 0xfffffff0;
  uVar10 = (int)local_14 + uVar9;
  if ((uint)piVar5[0xb] < uVar10) {
    local_14 = (uint *)(**(code **)(*piVar5 + 0x14))(uVar9);
  }
  else {
    piVar5[8] = uVar10;
  }
  FUN_007204c0(uVar4,*(undefined2 *)(*(int *)(param_1 + 0xac) + (uint)puVar14[4] * 4),puVar14,uVar3,
               local_14);
  local_10 = (int *)*piVar1;
  iVar11 = *(int *)(param_1 + 0xa4);
  local_28 = (short)uVar3;
  if (local_14 < local_14 + (iVar11 >> 5) + 1) {
    puVar7 = local_14;
    do {
      uVar10 = *puVar7;
      piVar5 = local_10;
      while (uVar10 != 0) {
        if ((char)uVar10 == '\0') {
          piVar5 = piVar5 + 0x20;
          uVar10 = uVar10 >> 8;
        }
        else {
          if (((uVar10 & 1) != 0) &&
             (((piVar5[1] - *(int *)puVar14 | *(int *)(puVar14 + 2) - *piVar5) & 0x80008000U) == 0))
          {
            uVar9 = piVar5[3];
            if ((uVar9 & 1) == 0) {
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,8);
              }
              iVar13 = param_3[1];
              iVar6 = *param_3;
              *(uint **)(iVar6 + iVar13 * 8) = param_2;
              *(uint *)(iVar6 + 4 + iVar13 * 8) = uVar9;
              param_3[1] = param_3[1] + 1;
            }
            else {
              iVar6 = (uVar9 & 0xfffffffe) + *(int *)(param_1 + 0xd8);
              iVar13 = 0;
              if (0 < *(int *)(iVar6 + 8)) {
                psVar15 = *(short **)(iVar6 + 4);
                do {
                  if (*psVar15 == local_28) goto LAB_007241cd;
                  iVar13 = iVar13 + 1;
                  psVar15 = psVar15 + 1;
                } while (iVar13 < *(int *)(iVar6 + 8));
              }
              iVar13 = -1;
LAB_007241cd:
              *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + -1;
              *(undefined2 *)(*(int *)(iVar6 + 4) + iVar13 * 2) =
                   *(undefined2 *)(*(int *)(iVar6 + 4) + *(int *)(iVar6 + 8) * 2);
            }
          }
          piVar5 = piVar5 + 4;
          uVar10 = uVar10 >> 1;
        }
      }
      puVar7 = puVar7 + 1;
      local_10 = local_10 + 0x80;
    } while (puVar7 < local_14 + (iVar11 >> 5) + 1);
  }
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = (int)local_14;
  if (local_14 == (uint *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(local_14);
  }
  iVar11 = *piVar1;
  FUN_00720460(puVar14[4],puVar14[5]);
  FUN_00720460(*puVar14,puVar14[2]);
  FUN_00720460(puVar14[1],puVar14[3]);
  FUN_0071fd00(iVar11,uVar4,puVar14);
  if (uVar3 < uVar4 - 1) {
    puVar2 = (undefined4 *)(uVar4 * 0x10 + -0x10 + *piVar1);
    *(undefined4 *)puVar14 = *puVar2;
    *(undefined4 *)(puVar14 + 2) = puVar2[1];
    *(undefined4 *)(puVar14 + 4) = puVar2[2];
    *(undefined4 *)(puVar14 + 6) = puVar2[3];
    *(short *)(*(int *)(param_1 + 0xac) + 2 + (uint)puVar14[4] * 4) = local_28;
    *(short *)(*(int *)(param_1 + 0xac) + 2 + (uint)puVar14[5] * 4) = local_28;
    if ((*(uint *)(puVar14 + 6) & 1) == 0) {
      *(short *)(*(int *)(param_1 + 0xb8) + 2 + (uint)*puVar14 * 4) = local_28;
      *(short *)(*(int *)(param_1 + 0xb8) + 2 + (uint)puVar14[2] * 4) = local_28;
      *(short *)(*(int *)(param_1 + 0xc4) + 2 + (uint)puVar14[1] * 4) = local_28;
      *(short *)(*(int *)(param_1 + 0xc4) + 2 + (uint)puVar14[3] * 4) = local_28;
      **(uint **)(puVar14 + 6) = uVar3;
    }
    else {
      *(short *)((*(uint *)(puVar14 + 6) & 0xfffffffe) + *(int *)(param_1 + 0xd8)) = local_28;
    }
    if ((*(int *)(param_1 + 0xd0) != 0) && ((puVar14[6] & 1) == 0)) {
      bVar12 = 0x10 - (char)*(undefined2 *)(param_1 + 0xd4);
      uVar10 = (uint)(*(ushort *)(*(int *)(param_1 + 0xac) + (uint)puVar14[4] * 4) >>
                     (bVar12 & 0x1f));
      if ((uVar10 != 0) &&
         (puVar14[4] <
          *(ushort *)
           ((uint)*(ushort *)(uVar10 * 0x10 + -0x10 + *(int *)(param_1 + 0xd8)) * 0x10 + 10 +
           *piVar1))) {
        uVar10 = uVar10 - 1;
      }
      iVar11 = (*(ushort *)(*(int *)(param_1 + 0xac) + (uint)puVar14[5] * 4) >> (bVar12 & 0x1f)) - 1
      ;
      if ((int)uVar10 <= iVar11) {
        param_3._0_2_ = (short)uVar4 + -1;
        iVar13 = uVar10 << 4;
        param_2 = (uint *)((iVar11 - uVar10) + 1);
        do {
          iVar11 = *(int *)(*(int *)(param_1 + 0xd8) + 8 + iVar13);
          iVar8 = *(int *)(param_1 + 0xd8) + iVar13;
          iVar6 = 0;
          if (0 < iVar11) {
            psVar15 = *(short **)(iVar8 + 4);
            do {
              if (*psVar15 == (short)param_3) goto LAB_007243fa;
              iVar6 = iVar6 + 1;
              psVar15 = psVar15 + 1;
            } while (iVar6 < iVar11);
          }
          iVar6 = -1;
LAB_007243fa:
          iVar13 = iVar13 + 0x10;
          param_2 = (uint *)((int)param_2 + -1);
          *(short *)(*(int *)(iVar8 + 4) + iVar6 * 2) = local_28;
        } while (param_2 != (uint *)0x0);
      }
    }
    FUN_00720dd0(uVar3);
  }
  iVar11 = uVar4 - 1;
  uVar10 = *(uint *)(param_1 + 0xa8) & 0x3fffffff;
  if ((int)uVar10 < iVar11) {
    iVar13 = uVar10 * 2;
    if (iVar13 <= iVar11) {
      iVar13 = iVar11;
    }
    FUN_00645390(piVar1,iVar13,0x10);
  }
  *(int *)(param_1 + 0xa4) = iVar11;
  return;
}

