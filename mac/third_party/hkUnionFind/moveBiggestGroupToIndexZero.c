// hkUnionFind::moveBiggestGroupToIndexZero(hkArray<int, hkContainerHeapAllocator>&)  macOS 0x1007fbdf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1007fbdf0(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int *piVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  int local_2c;
  
  iVar2 = *(int *)(param_2 + 1);
  iVar10 = 0;
  if (1 < iVar2) {
    iVar10 = *(int *)*param_2;
    iVar12 = 0;
    lVar11 = 1;
    do {
      iVar14 = ((int *)*param_2)[lVar11];
      iVar7 = (int)lVar11;
      if (iVar14 <= iVar10) {
        iVar7 = iVar12;
      }
      iVar12 = iVar7;
      if (iVar10 <= iVar14) {
        iVar10 = iVar14;
      }
      lVar11 = lVar11 + 1;
    } while (iVar2 != (int)lVar11);
    iVar10 = 0;
    if (iVar12 != 0) {
      local_2c = iVar2 * 4;
      piVar8 = (int *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_2c);
      auVar6 = _DAT_100b46790;
      auVar5 = _PTR___mh_execute_header_100b46780;
      iVar10 = -0x80000000;
      if (6 < local_2c + 3U) {
        iVar10 = (int)(((uint)(local_2c >> 0x1f) >> 0x1e) + local_2c) >> 2;
      }
      if (0 < iVar2) {
        uVar9 = (ulong)(iVar2 - 1) + 1;
        uVar13 = uVar9 & 0x1fffffff8;
        uVar15 = 0;
        if (uVar13 != 0) {
          uVar15 = 0;
          do {
            iVar14 = (int)uVar15;
            piVar1 = piVar8 + uVar15;
            *piVar1 = iVar14 + auVar5._0_4_;
            piVar1[1] = iVar14 + auVar5._4_4_;
            piVar1[2] = iVar14 + auVar5._8_4_;
            piVar1[3] = iVar14 + auVar5._12_4_;
            piVar1 = piVar8 + uVar15 + 4;
            *piVar1 = iVar14 + auVar6._0_4_;
            piVar1[1] = iVar14 + auVar6._4_4_;
            piVar1[2] = iVar14 + auVar6._8_4_;
            piVar1[3] = iVar14 + auVar6._12_4_;
            uVar15 = uVar15 + 8;
          } while (uVar13 != uVar15);
          uVar15 = uVar13;
        }
        if (uVar9 != uVar15) {
          do {
            piVar8[uVar15] = (int)uVar15;
            uVar15 = uVar15 + 1;
          } while (iVar2 != (int)uVar15);
        }
      }
      *piVar8 = iVar12;
      piVar8[iVar12] = 0;
      puVar4 = (undefined4 *)*param_2;
      uVar3 = puVar4[iVar12];
      puVar4[iVar12] = *puVar4;
      *(undefined4 *)*param_2 = uVar3;
      if (0 < *(int *)(param_1 + 1)) {
        lVar11 = 0;
        do {
          *(int *)(*(long *)*param_1 + lVar11 * 4) =
               piVar8[*(int *)(*(long *)*param_1 + lVar11 * 4)];
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < *(int *)(param_1 + 1));
      }
      if (-1 < iVar10) {
        (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,piVar8,iVar10 << 2);
      }
      iVar10 = iVar12;
    }
  }
  return iVar10;
}

