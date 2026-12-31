// int hkgpConvexHullImpl::generateIndexedFaces<int, int>(hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, bool, bool)  Windows 0x768720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00768720(int param_1,int *param_2,int *param_3,char param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  int iStack_220;
  int local_21c;
  int iStack_218;
  int iStack_214;
  uint uStack_210;
  int local_20c;
  int iStack_208;
  int iStack_204;
  undefined1 local_200 [512];
  
  iVar9 = 0;
  local_20c = 0;
  if (*(char *)(param_1 + 0x195) == '\0') {
    FUN_00651c90(local_200,0x200);
    uVar12 = *(undefined4 *)(param_1 + 400);
    puVar13 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar12);
    FUN_00651600(puVar13);
    iVar5 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,local_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar5 != 0) {
      pcVar3 = (code *)swi(3);
      iVar9 = (*pcVar3)();
      return iVar9;
    }
    FUN_00651520();
  }
  param_2[1] = 0;
  iVar5 = *(int *)(param_1 + 0x3c);
  if ((int)(param_2[2] & 0x3fffffffU) < iVar5) {
    iVar4 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_00645390(param_2,iVar5,4);
  }
  param_3[1] = 0;
  iVar5 = *(int *)(param_1 + 0x18) * 3;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar5) {
    iVar4 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_00645390(param_3,iVar5,4);
  }
  if (*(int *)(param_1 + 0x188) == 3) {
    uVar1 = *(uint *)(param_1 + 0x24);
    local_21c = 0;
    iStack_218 = 0;
    iStack_214 = -0x80000000;
    if (0 < (int)uVar1) {
      FUN_00645390(&local_21c,uVar1 & ((int)uVar1 < 0) - 1,4);
    }
    for (puVar2 = *(undefined4 **)(param_1 + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      *(undefined4 **)(local_21c + iStack_218 * 4) = puVar2;
      iStack_218 = iStack_218 + 1;
    }
    uStack_210 = uStack_210 & 0xffffff00;
    if (1 < iStack_218) {
      FUN_00765470(local_21c,0,iStack_218 + -1,uStack_210);
    }
    uStack_210 = 0;
    iStack_204 = iStack_218;
    if (0 < iStack_218) {
      do {
        uVar1 = *(uint *)(local_21c + uStack_210 * 4);
        if (*(int *)(uVar1 + 0x38) == iVar9) {
          if ((_DAT_02db223c & 1) == 0) {
            _DAT_02db223c = _DAT_02db223c | 1;
            DAT_02db2234 = 0;
            DAT_02db2238 = 0;
          }
          uVar6 = 0;
          puVar8 = (uint *)(uVar1 + 0x14);
          do {
            if (*(int *)((*puVar8 & 0xfffffffc) + 0x38) != iVar9) {
              uVar7 = uVar1;
              uVar11 = uVar6;
              break;
            }
            uVar6 = uVar6 + 1;
            puVar8 = puVar8 + 1;
            uVar7 = DAT_02db2234;
            uVar11 = DAT_02db2238;
          } while ((int)uVar6 < 3);
          if (uVar7 != 0) {
            iStack_208 = *(int *)(uVar7 + 8 + uVar11 * 4);
            iStack_220 = 0;
            do {
              iStack_220 = iStack_220 + 1;
              if (param_4 == '\0') {
                iVar9 = *(int *)(uVar7 + 8 + uVar11 * 4);
                if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                  FUN_00645410(param_3,4);
                }
                *(undefined4 *)(*param_3 + param_3[1] * 4) = *(undefined4 *)(iVar9 + 0x34);
              }
              else {
                uVar1 = *(uint *)(*(int *)(uVar7 + 8 + uVar11 * 4) + 0x1c);
                if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                  FUN_00645410(param_3,4);
                }
                *(uint *)(*param_3 + param_3[1] * 4) = uVar1 & 0xc0ffffff;
              }
              param_3[1] = param_3[1] + 1;
              uVar11 = 9 >> ((char)uVar11 * '\x02' & 0x1fU) & 3;
              iVar9 = *(int *)((*(uint *)(uVar7 + 0x14 + uVar11 * 4) & 0xfffffffc) + 0x38);
              while (iVar9 == local_20c) {
                uVar1 = *(uint *)(uVar7 + 0x14 + uVar11 * 4);
                uVar7 = uVar1 & 0xfffffffc;
                uVar11 = 9 >> ((byte)uVar1 & 3) * '\x02' & 3;
                iVar9 = *(int *)((*(uint *)(uVar7 + 0x14 + uVar11 * 4) & 0xfffffffc) + 0x38);
              }
            } while (*(int *)(uVar7 + 8 + uVar11 * 4) != iStack_208);
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_00645410(param_2,4);
            }
            *(int *)(*param_2 + param_2[1] * 4) = iStack_220;
            param_2[1] = param_2[1] + 1;
            iVar9 = local_20c + 1;
            local_20c = iVar9;
          }
        }
        uStack_210 = uStack_210 + 1;
      } while ((int)uStack_210 < iStack_204);
    }
    iVar5 = iStack_214;
    if (-1 < iStack_214) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_21c,iVar5 * 4,0x18);
    }
  }
  else if (*(int *)(param_1 + 0x188) == 2) {
    uVar12 = *(undefined4 *)(param_1 + 0x18);
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00645410(param_2,4);
    }
    *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar12;
    param_2[1] = param_2[1] + 1;
    if (param_4 == '\0') {
      iVar9 = 0;
      if (0 < *(int *)(param_1 + 0x18)) {
        do {
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_00645410(param_3,4);
          }
          *(int *)(*param_3 + param_3[1] * 4) = iVar9;
          param_3[1] = param_3[1] + 1;
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(param_1 + 0x18));
      }
    }
    else {
      piVar10 = *(int **)(param_1 + 0x14);
      if (piVar10 != (int *)0x0) {
        do {
          uVar1 = piVar10[7];
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_00645410(param_3,4);
          }
          *(uint *)(*param_3 + param_3[1] * 4) = uVar1 & 0xc0ffffff;
          param_3[1] = param_3[1] + 1;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
        return 1;
      }
    }
    return 1;
  }
  return iVar9;
}

