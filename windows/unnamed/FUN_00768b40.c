// FUN_00768b40  Windows 0x768b40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00768b40(int param_1,int *param_2,int *param_3,char param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  uint uStack_218;
  uint uStack_214;
  int iStack_210;
  uint uStack_20c;
  int iStack_208;
  int iStack_204;
  undefined1 auStack_200 [512];
  
  iVar10 = 0;
  iStack_210 = 0;
  if (*(char *)(param_1 + 0x195) == '\0') {
    FUN_00651c90(auStack_200,0x200);
    uVar13 = *(undefined4 *)(param_1 + 400);
    puVar14 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar13);
    FUN_00651600(puVar14);
    iVar5 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,auStack_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar5 != 0) {
      pcVar4 = (code *)swi(3);
      iVar10 = (*pcVar4)();
      return iVar10;
    }
    FUN_00651520();
  }
  param_2[1] = 0;
  iVar5 = *(int *)(param_1 + 0x3c);
  if ((int)(param_2[2] & 0x3fffffffU) < iVar5) {
    iVar6 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar5) {
      iVar6 = iVar5;
    }
    FUN_00645390(param_2,iVar6,1);
  }
  param_3[1] = 0;
  iVar5 = *(int *)(param_1 + 0x18) * 3;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar5) {
    iVar6 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar5) {
      iVar6 = iVar5;
    }
    FUN_00645390(param_3,iVar6,2);
  }
  if (*(int *)(param_1 + 0x188) == 3) {
    uVar7 = *(uint *)(param_1 + 0x24);
    iStack_224 = 0;
    iStack_220 = 0;
    iStack_21c = -0x80000000;
    if (0 < (int)uVar7) {
      FUN_00645390(&iStack_224,uVar7 & ((int)uVar7 < 0) - 1,4);
    }
    for (puVar3 = *(undefined4 **)(param_1 + 0x20); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      *(undefined4 **)(iStack_224 + iStack_220 * 4) = puVar3;
      iStack_220 = iStack_220 + 1;
    }
    uStack_214 = uStack_214 & 0xffffff00;
    if (1 < iStack_220) {
      FUN_00765470(iStack_224,0,iStack_220 + -1,uStack_214);
    }
    uStack_214 = 0;
    iStack_204 = iStack_220;
    if (0 < iStack_220) {
      do {
        uStack_218 = *(uint *)(iStack_224 + uStack_214 * 4);
        if (*(int *)(uStack_218 + 0x38) == iVar10) {
          if ((_DAT_02db223c & 1) == 0) {
            _DAT_02db223c = _DAT_02db223c | 1;
            DAT_02db2234 = 0;
            DAT_02db2238 = 0;
          }
          uVar7 = 0;
          puVar9 = (uint *)(uStack_218 + 0x14);
          do {
            if (*(int *)((*puVar9 & 0xfffffffc) + 0x38) != iVar10) {
              uVar8 = uStack_218;
              uVar12 = uVar7;
              break;
            }
            uVar7 = uVar7 + 1;
            puVar9 = puVar9 + 1;
            uVar8 = DAT_02db2234;
            uVar12 = DAT_02db2238;
          } while ((int)uVar7 < 3);
          if (uVar8 != 0) {
            iStack_208 = *(int *)(uVar8 + 8 + uVar12 * 4);
            uStack_218 = 0;
            do {
              uStack_218 = uStack_218 + 1;
              iVar5 = *(int *)(uVar8 + 8 + uVar12 * 4);
              if (param_4 == '\0') {
                uVar2 = *(undefined2 *)(iVar5 + 0x34);
                if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                  FUN_00645410(param_3,2);
                }
                *(undefined2 *)(*param_3 + param_3[1] * 2) = uVar2;
                iVar10 = iStack_210;
              }
              else {
                uStack_20c = (uint)*(ushort *)(iVar5 + 0x1c);
                if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                  FUN_00645410(param_3,2);
                }
                *(undefined2 *)(*param_3 + param_3[1] * 2) = (undefined2)uStack_20c;
              }
              param_3[1] = param_3[1] + 1;
              uVar12 = 9 >> ((char)uVar12 * '\x02' & 0x1fU) & 3;
              iVar5 = *(int *)((*(uint *)(uVar8 + 0x14 + uVar12 * 4) & 0xfffffffc) + 0x38);
              while (iVar5 == iVar10) {
                uVar7 = *(uint *)(uVar8 + 0x14 + uVar12 * 4);
                uVar8 = uVar7 & 0xfffffffc;
                uVar12 = 9 >> ((byte)uVar7 & 3) * '\x02' & 3;
                iVar5 = *(int *)((*(uint *)(uVar8 + 0x14 + uVar12 * 4) & 0xfffffffc) + 0x38);
              }
            } while (*(int *)(uVar8 + 8 + uVar12 * 4) != iStack_208);
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_00645410(param_2,1);
            }
            *(undefined1 *)(*param_2 + param_2[1]) = (undefined1)uStack_218;
            param_2[1] = param_2[1] + 1;
            iVar10 = iVar10 + 1;
            iStack_210 = iVar10;
          }
        }
        uStack_214 = uStack_214 + 1;
      } while ((int)uStack_214 < iStack_204);
    }
    iVar5 = iStack_21c;
    if (-1 < iStack_21c) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iStack_224,iVar5 * 4,0x18);
    }
  }
  else if (*(int *)(param_1 + 0x188) == 2) {
    uVar1 = *(undefined1 *)(param_1 + 0x18);
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00645410(param_2,1);
    }
    *(undefined1 *)(*param_2 + param_2[1]) = uVar1;
    param_2[1] = param_2[1] + 1;
    if (param_4 == '\0') {
      iVar10 = 0;
      if (0 < *(int *)(param_1 + 0x18)) {
        do {
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_00645410(param_3,2);
          }
          *(short *)(*param_3 + param_3[1] * 2) = (short)iVar10;
          param_3[1] = param_3[1] + 1;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(param_1 + 0x18));
      }
    }
    else {
      piVar11 = *(int **)(param_1 + 0x14);
      if (piVar11 != (int *)0x0) {
        do {
          iVar10 = piVar11[7];
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            FUN_00645410(param_3,2);
          }
          *(short *)(*param_3 + param_3[1] * 2) = (short)iVar10;
          param_3[1] = param_3[1] + 1;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
        return 1;
      }
    }
    return 1;
  }
  return iVar10;
}

