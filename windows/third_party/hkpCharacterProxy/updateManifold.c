// hkpCharacterProxy::updateManifold(hkpAllCdPointCollector const&, hkpAllCdPointCollector const&, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&, hkArray<hkpRigidBody*, hkContainerHeapAllocator>&, hkArray<hkpPhantom*, hkContainerHeapAllocator>&, hkBool)  Windows 0x740590

void __thiscall FUN_00740590(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  undefined4 *local_18;
  int local_c;
  
  iVar8 = param_2;
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 0x90)) {
    do {
      FUN_006a40b0(param_1 + 8);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x90));
  }
  iVar12 = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (0 < *(int *)(param_1 + 0x9c)) {
    do {
      FUN_006b3d30(param_1 + 0xc);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x9c));
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  local_2c = 3.40282e+38;
  uVar2 = *(uint *)(param_2 + 0x14);
  piVar3 = TlsGetValue(DAT_02dad240);
  param_2 = piVar3[8];
  iVar12 = uVar2 * 0x30 + 0x10;
  uVar1 = iVar12 + param_2;
  if ((uint)piVar3[0xb] < uVar1) {
    param_2 = (**(code **)(*piVar3 + 0x14))(iVar12);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_c = *(int *)(iVar8 + 0x14);
  iVar12 = 0;
  if (3 < local_c) {
    iVar4 = -0x48 - param_2;
    iVar6 = (local_c - 4U >> 2) + 1;
    iVar12 = iVar6 * 4;
    puVar10 = (undefined4 *)(param_2 + 0x48);
    do {
      iVar11 = *(int *)(iVar8 + 0x10) + iVar4;
      puVar10[-0x12] = *(undefined4 *)((int)puVar10 + *(int *)(iVar8 + 0x10) + iVar4);
      puVar10[-0x11] = *(undefined4 *)((int)puVar10 + iVar11 + 4);
      puVar10[-0x10] = *(undefined4 *)((int)puVar10 + iVar11 + 8);
      puVar10[-0xf] = *(undefined4 *)((int)puVar10 + iVar11 + 0xc);
      puVar10[-0xe] = *(undefined4 *)((int)puVar10 + iVar11 + 0x10);
      puVar10[-0xd] = *(undefined4 *)((int)puVar10 + iVar11 + 0x14);
      puVar10[-0xc] = *(undefined4 *)((int)puVar10 + iVar11 + 0x18);
      puVar10[-0xb] = *(undefined4 *)((int)puVar10 + iVar11 + 0x1c);
      puVar10[-10] = *(undefined4 *)((int)puVar10 + iVar11 + 0x20);
      puVar10[-9] = *(undefined4 *)((int)puVar10 + iVar11 + 0x24);
      puVar10[-8] = *(undefined4 *)((int)puVar10 + iVar11 + 0x28);
      puVar10[-7] = *(undefined4 *)((int)puVar10 + iVar11 + 0x2c);
      if ((float)puVar10[-0xb] < local_2c) {
        local_2c = (float)puVar10[-0xb];
      }
      iVar11 = *(int *)(iVar8 + 0x10) + 0x30 + iVar4;
      puVar10[-6] = *(undefined4 *)((int)puVar10 + *(int *)(iVar8 + 0x10) + 0x30 + iVar4);
      puVar10[-5] = *(undefined4 *)((int)puVar10 + iVar11 + 4);
      puVar10[-4] = *(undefined4 *)((int)puVar10 + iVar11 + 8);
      puVar10[-3] = *(undefined4 *)((int)puVar10 + iVar11 + 0xc);
      puVar10[-2] = *(undefined4 *)((int)puVar10 + iVar11 + 0x10);
      puVar10[-1] = *(undefined4 *)((int)puVar10 + iVar11 + 0x14);
      *puVar10 = *(undefined4 *)((int)puVar10 + iVar11 + 0x18);
      puVar10[1] = *(undefined4 *)((int)puVar10 + iVar11 + 0x1c);
      puVar10[2] = *(undefined4 *)((int)puVar10 + iVar11 + 0x20);
      puVar10[3] = *(undefined4 *)((int)puVar10 + iVar11 + 0x24);
      puVar10[4] = *(undefined4 *)((int)puVar10 + iVar11 + 0x28);
      puVar10[5] = *(undefined4 *)((int)puVar10 + iVar11 + 0x2c);
      if ((float)puVar10[1] < local_2c) {
        local_2c = (float)puVar10[1];
      }
      puVar5 = (undefined4 *)((int)puVar10 + (0x18 - param_2) + *(int *)(iVar8 + 0x10));
      puVar10[6] = *puVar5;
      puVar10[7] = puVar5[1];
      puVar10[8] = puVar5[2];
      puVar10[9] = puVar5[3];
      puVar10[10] = puVar5[4];
      puVar10[0xb] = puVar5[5];
      puVar10[0xc] = puVar5[6];
      puVar10[0xd] = puVar5[7];
      puVar10[0xe] = puVar5[8];
      puVar10[0xf] = puVar5[9];
      puVar10[0x10] = puVar5[10];
      puVar10[0x11] = puVar5[0xb];
      if ((float)puVar10[0xd] < local_2c) {
        local_2c = (float)puVar10[0xd];
      }
      puVar5 = (undefined4 *)((int)puVar10 + (0x48 - param_2) + *(int *)(iVar8 + 0x10));
      puVar10[0x12] = *puVar5;
      puVar10[0x13] = puVar5[1];
      puVar10[0x14] = puVar5[2];
      puVar10[0x15] = puVar5[3];
      puVar10[0x16] = puVar5[4];
      puVar10[0x17] = puVar5[5];
      puVar10[0x18] = puVar5[6];
      puVar10[0x19] = puVar5[7];
      puVar10[0x1a] = puVar5[8];
      puVar10[0x1b] = puVar5[9];
      puVar10[0x1c] = puVar5[10];
      puVar10[0x1d] = puVar5[0xb];
      if ((float)puVar10[0x19] < local_2c) {
        local_2c = (float)puVar10[0x19];
      }
      puVar10 = puVar10 + 0x30;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (iVar12 < local_c) {
    puVar10 = (undefined4 *)(iVar12 * 0x30 + 0x18 + param_2);
    iVar12 = local_c - iVar12;
    do {
      puVar5 = (undefined4 *)((int)puVar10 + *(int *)(iVar8 + 0x10) + (-0x18 - param_2));
      puVar10[-6] = *puVar5;
      puVar10[-5] = puVar5[1];
      puVar10[-4] = puVar5[2];
      puVar10[-3] = puVar5[3];
      puVar10[-2] = puVar5[4];
      puVar10[-1] = puVar5[5];
      *puVar10 = puVar5[6];
      puVar10[1] = puVar5[7];
      puVar10[2] = puVar5[8];
      puVar10[3] = puVar5[9];
      puVar10[4] = puVar5[10];
      puVar10[5] = puVar5[0xb];
      if ((float)puVar10[1] < local_2c) {
        local_2c = (float)puVar10[1];
      }
      puVar10 = puVar10 + 0xc;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  local_24 = *(int *)(param_1 + 0x78) + -1;
  if (-1 < local_24) {
    iVar8 = local_24 * 0x30;
    local_18 = (undefined4 *)(local_c * 0x30 + 0x18 + param_2);
    do {
      iVar12 = 0;
      local_20 = 1.1;
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x74) + iVar8);
      local_1c = -1;
      if (local_c < 1) {
LAB_00740a4c:
        FUN_0073e0b0(*(int *)(param_1 + 0x74) + iVar8);
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
        iVar12 = *(int *)(param_1 + 0x74);
        iVar4 = *(int *)(param_1 + 0x78) * 0x30;
        iVar6 = iVar4 + iVar12;
        *(undefined4 *)(iVar12 + iVar8) = *(undefined4 *)(iVar4 + iVar12);
        *(undefined4 *)(iVar12 + 4 + iVar8) = *(undefined4 *)(iVar6 + 4);
        *(undefined4 *)(iVar12 + 8 + iVar8) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(iVar12 + 0xc + iVar8) = *(undefined4 *)(iVar6 + 0xc);
        *(undefined4 *)(iVar12 + 0x10 + iVar8) = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)(iVar12 + 0x14 + iVar8) = *(undefined4 *)(iVar6 + 0x14);
        *(undefined4 *)(iVar12 + 0x18 + iVar8) = *(undefined4 *)(iVar6 + 0x18);
        *(undefined4 *)(iVar12 + 0x1c + iVar8) = *(undefined4 *)(iVar6 + 0x1c);
        *(undefined4 *)(iVar12 + 0x20 + iVar8) = *(undefined4 *)(iVar6 + 0x20);
        *(undefined4 *)(iVar12 + 0x24 + iVar8) = *(undefined4 *)(iVar6 + 0x24);
        *(undefined4 *)(iVar12 + 0x28 + iVar8) = *(undefined4 *)(iVar6 + 0x28);
        *(undefined4 *)(iVar12 + 0x2c + iVar8) = *(undefined4 *)(iVar6 + 0x2c);
      }
      else {
        local_28 = param_2;
        do {
          fVar13 = (float10)FUN_00741060(local_28,puVar10);
          if ((float)fVar13 < local_20) {
            local_20 = (float)fVar13;
            local_1c = iVar12;
          }
          local_28 = local_28 + 0x30;
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_c);
        if (local_1c < 0) goto LAB_00740a4c;
        puVar5 = (undefined4 *)(local_1c * 0x30 + param_2);
        if (*(int *)(local_1c * 0x30 + 0x28 + param_2) != puVar10[10]) {
          FUN_0073e0b0(puVar10);
          FUN_0073e080(puVar5);
        }
        local_c = local_c + -1;
        *puVar10 = *puVar5;
        puVar10[1] = puVar5[1];
        puVar10[2] = puVar5[2];
        puVar10[3] = puVar5[3];
        puVar10[4] = puVar5[4];
        puVar10[5] = puVar5[5];
        puVar10[6] = puVar5[6];
        puVar10[7] = puVar5[7];
        puVar10[8] = puVar5[8];
        puVar10[9] = puVar5[9];
        puVar10[10] = puVar5[10];
        puVar10[0xb] = puVar5[0xb];
        *puVar5 = local_18[-0x12];
        puVar5[1] = local_18[-0x11];
        puVar5[2] = local_18[-0x10];
        puVar5[3] = local_18[-0xf];
        puVar5[4] = local_18[-0xe];
        puVar5[5] = local_18[-0xd];
        puVar5[6] = local_18[-0xc];
        puVar5[7] = local_18[-0xb];
        puVar5[8] = local_18[-10];
        puVar5[9] = local_18[-9];
        puVar5[10] = local_18[-8];
        puVar5[0xb] = local_18[-7];
        local_18 = local_18 + -0xc;
      }
      local_24 = local_24 + -1;
      iVar8 = iVar8 + -0x30;
    } while (-1 < local_24);
  }
  if (0 < local_c) {
    puVar10 = (undefined4 *)(param_2 + 0x18);
    local_18 = (undefined4 *)local_c;
    do {
      if (local_2c == (float)puVar10[1]) {
        puVar5 = puVar10 + -6;
        iVar8 = FUN_0073da20(puVar5);
        if (iVar8 < 0) {
          FUN_0073e080(puVar5);
          if (*(uint *)(param_1 + 0x78) == (*(uint *)(param_1 + 0x7c) & 0x3fffffff)) {
            FUN_00645410((int *)(param_1 + 0x74),0x30);
          }
          puVar9 = (undefined4 *)(*(int *)(param_1 + 0x78) * 0x30 + *(int *)(param_1 + 0x74));
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
          *puVar9 = *puVar5;
          puVar9[1] = puVar10[-5];
          puVar9[2] = puVar10[-4];
          puVar9[3] = puVar10[-3];
          puVar9[4] = puVar10[-2];
          puVar9[5] = puVar10[-1];
          puVar9[6] = *puVar10;
          puVar9[7] = puVar10[1];
          puVar9[8] = puVar10[2];
          puVar9[9] = puVar10[3];
          puVar9[10] = puVar10[4];
          puVar9[0xb] = puVar10[5];
        }
        else {
          puVar9 = (undefined4 *)(iVar8 * 0x30 + *(int *)(param_1 + 0x74));
          if (puVar10[4] != puVar9[10]) {
            FUN_0073e0b0(puVar9);
            FUN_0073e080(puVar5);
          }
          *puVar9 = *puVar5;
          puVar9[1] = puVar10[-5];
          puVar9[2] = puVar10[-4];
          puVar9[3] = puVar10[-3];
          puVar9[4] = puVar10[-2];
          puVar9[5] = puVar10[-1];
          puVar9[6] = *puVar10;
          puVar9[7] = puVar10[1];
          puVar9[8] = puVar10[2];
          puVar9[9] = puVar10[3];
          puVar9[10] = puVar10[4];
          puVar9[0xb] = puVar10[5];
        }
      }
      puVar10 = puVar10 + 0xc;
      local_18 = (undefined4 *)((int)local_18 + -1);
    } while (local_18 != (undefined4 *)0x0);
  }
  if (0 < *(int *)(param_3 + 0x14)) {
    puVar10 = *(undefined4 **)(param_3 + 0x10);
    iVar8 = FUN_0073da20(puVar10);
    if (iVar8 == -1) {
      FUN_0073e080(puVar10);
      if (*(uint *)(param_1 + 0x78) == (*(uint *)(param_1 + 0x7c) & 0x3fffffff)) {
        FUN_00645410((int *)(param_1 + 0x74),0x30);
      }
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x78) * 0x30 + *(int *)(param_1 + 0x74));
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
      *puVar5 = *puVar10;
      puVar5[1] = puVar10[1];
      puVar5[2] = puVar10[2];
      puVar5[3] = puVar10[3];
      puVar5[4] = puVar10[4];
      puVar5[5] = puVar10[5];
      puVar5[6] = puVar10[6];
      puVar5[7] = puVar10[7];
      puVar5[8] = puVar10[8];
      puVar5[9] = puVar10[9];
      puVar5[10] = puVar10[10];
      puVar5[0xb] = puVar10[0xb];
    }
  }
  iVar8 = *(int *)(param_1 + 0x78) + -1;
  if (0 < iVar8) {
    iVar12 = iVar8 * 0x30;
    do {
      iVar4 = iVar8 + -1;
      iVar11 = iVar4;
      iVar6 = iVar12;
      if (0 < iVar8) {
        do {
          fVar13 = (float10)FUN_00741060(*(int *)(param_1 + 0x74) + iVar12,
                                         *(int *)(param_1 + 0x74) + iVar6 + -0x30);
          if (fVar13 < (float10)0.10000000149011612) {
            FUN_0073e0b0(*(int *)(param_1 + 0x74) + iVar12);
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
            iVar8 = *(int *)(param_1 + 0x74);
            iVar6 = *(int *)(param_1 + 0x78) * 0x30;
            iVar11 = iVar6 + iVar8;
            *(undefined4 *)(iVar8 + iVar12) = *(undefined4 *)(iVar6 + iVar8);
            *(undefined4 *)(iVar8 + 4 + iVar12) = *(undefined4 *)(iVar11 + 4);
            *(undefined4 *)(iVar8 + 8 + iVar12) = *(undefined4 *)(iVar11 + 8);
            *(undefined4 *)(iVar8 + 0xc + iVar12) = *(undefined4 *)(iVar11 + 0xc);
            *(undefined4 *)(iVar8 + 0x10 + iVar12) = *(undefined4 *)(iVar11 + 0x10);
            *(undefined4 *)(iVar8 + 0x14 + iVar12) = *(undefined4 *)(iVar11 + 0x14);
            *(undefined4 *)(iVar8 + 0x18 + iVar12) = *(undefined4 *)(iVar11 + 0x18);
            *(undefined4 *)(iVar8 + 0x1c + iVar12) = *(undefined4 *)(iVar11 + 0x1c);
            *(undefined4 *)(iVar8 + 0x20 + iVar12) = *(undefined4 *)(iVar11 + 0x20);
            *(undefined4 *)(iVar8 + 0x24 + iVar12) = *(undefined4 *)(iVar11 + 0x24);
            *(undefined4 *)(iVar8 + 0x28 + iVar12) = *(undefined4 *)(iVar11 + 0x28);
            *(undefined4 *)(iVar8 + 0x2c + iVar12) = *(undefined4 *)(iVar11 + 0x2c);
            break;
          }
          iVar11 = iVar11 + -1;
          iVar6 = iVar6 + -0x30;
        } while (-1 < iVar11);
      }
      iVar12 = iVar12 + -0x30;
      iVar8 = iVar4;
    } while (0 < iVar4);
  }
  param_3 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    iVar8 = 0;
    do {
      iVar12 = *(int *)(iVar8 + 0x28 + *(int *)(param_1 + 0x74));
      if ((*(char *)(iVar12 + 0x18) == '\x01') &&
         (iVar12 = *(char *)(iVar12 + 0x10) + iVar12, iVar12 != 0)) {
        piVar3 = (int *)(param_1 + 0x8c);
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x90)) {
          piVar7 = (int *)*piVar3;
          do {
            if (*piVar7 == iVar12) {
              if (iVar4 != -1) goto LAB_00740df2;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x90));
        }
        FUN_006a3fd0(param_1 + 8);
        if (*(uint *)(param_1 + 0x90) == (*(uint *)(param_1 + 0x94) & 0x3fffffff)) {
          FUN_00645410(piVar3,4);
        }
        *(int *)(*piVar3 + *(int *)(param_1 + 0x90) * 4) = iVar12;
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      }
LAB_00740df2:
      iVar12 = *(int *)(iVar8 + 0x28 + *(int *)(param_1 + 0x74));
      if ((*(char *)(iVar12 + 0x18) == '\x02') &&
         (iVar12 = *(char *)(iVar12 + 0x10) + iVar12, iVar12 != 0)) {
        piVar3 = (int *)(param_1 + 0x98);
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x9c)) {
          piVar7 = (int *)*piVar3;
          do {
            if (*piVar7 == iVar12) {
              if (iVar4 != -1) goto LAB_00740e61;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x9c));
        }
        FUN_006b3df0(param_1 + 0xc);
        if (*(uint *)(param_1 + 0x9c) == (*(uint *)(param_1 + 0xa0) & 0x3fffffff)) {
          FUN_00645410(piVar3,4);
        }
        *(int *)(*piVar3 + *(int *)(param_1 + 0x9c) * 4) = iVar12;
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      }
LAB_00740e61:
      param_3 = param_3 + 1;
      iVar8 = iVar8 + 0x30;
    } while (param_3 < *(int *)(param_1 + 0x78));
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = param_2;
  if (param_2 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(param_2);
  }
  if (-1 < (int)(uVar2 | 0x80000000)) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_2,(uVar2 & 0x3fffffff) * 0x30,0x18);
  }
  return;
}

