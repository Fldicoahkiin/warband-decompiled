// FUN_00763620  Windows 0x763620

void __thiscall FUN_00763620(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int *piStack_220;
  int iStack_21c;
  undefined4 *puStack_218;
  int iStack_214;
  uint uStack_210;
  int iStack_20c;
  int iStack_208;
  uint uStack_204;
  undefined1 auStack_200 [512];
  
  iVar10 = *(int *)(param_1 + 8);
  if (*(char *)(iVar10 + 0x195) == '\0') {
    FUN_00651c90(auStack_200,0x200);
    uVar11 = *(undefined4 *)(iVar10 + 400);
    puVar12 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar11);
    FUN_00651600(puVar12);
    iVar4 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,auStack_200,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar4 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_00651520();
  }
  iVar4 = *(int *)(iVar10 + 0x18);
  puStack_218 = (undefined4 *)0x0;
  iStack_214 = 0;
  uStack_210 = 0x80000000;
  if (iVar4 < 0) {
    iVar7 = iVar4 * 0xc;
    do {
      puVar5 = (undefined4 *)((int)puStack_218 + iVar7);
      iVar8 = puVar5[2];
      if (-1 < iVar8) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*puVar5,iVar8 * 4,0x18);
      }
      iVar7 = iVar7 + 0xc;
    } while (iVar7 < 0);
  }
  else {
    if (0 < iVar4) {
      iStack_20c = 0;
      iStack_208 = 0;
      uStack_204 = 0x80000000;
      thunk_FUN_0064d280(&puStack_218);
      if ((int)(uStack_210 & 0x3fffffff) < iVar4) {
        iVar7 = (uStack_210 & 0x3fffffff) * 2;
        if (iVar7 <= iVar4) {
          iVar7 = iVar4;
        }
        FUN_00645390(&puStack_218,iVar7,0xc);
      }
      iVar7 = iStack_20c;
      iStack_214 = 0;
      if (0 < iStack_208) {
        piVar6 = (int *)(iStack_20c + 8);
        iVar8 = iStack_208;
        do {
          iVar2 = *piVar6;
          if (-1 < iVar2) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(piVar6[-2],iVar2 * 4,0x18);
          }
          piVar6 = piVar6 + 3;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      uVar9 = uStack_204;
      if (-1 < (int)uStack_204) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(iVar7,(uVar9 & 0x3fffffff) * 0xc,0x18);
      }
    }
    if (0 < iVar4) {
      puVar5 = puStack_218;
      iVar7 = iVar4;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0x80000000;
        }
        puVar5 = puVar5 + 3;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  piStack_220 = *(int **)(iVar10 + 0x20);
  iStack_214 = iVar4;
  if (piStack_220 != (int *)0x0) {
    do {
      iVar4 = 0;
      piVar6 = piStack_220 + 2;
      do {
        piVar1 = puStack_218 + *(int *)(*piVar6 + 0x34) * 3;
        iVar7 = piStack_220[(9 >> ((char)iVar4 * '\x02' & 0x1fU) & 3U) + 2];
        if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
          FUN_00645410(piVar1,4);
        }
        *(undefined4 *)(*piVar1 + piVar1[1] * 4) = *(undefined4 *)(iVar7 + 0x34);
        piVar1[1] = piVar1[1] + 1;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar4 < 3);
      piStack_220 = (int *)*piStack_220;
    } while (piStack_220 != (int *)0x0);
  }
  param_2[1] = 0;
  iVar4 = *(int *)(iVar10 + 0x24) * 3 + *(int *)(iVar10 + 0x18);
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar7 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar4 < iVar7) {
      iVar4 = iVar7;
    }
    FUN_00645390(param_2,iVar4,4);
  }
  iVar10 = *(int *)(iVar10 + 0x18);
  if ((int)(param_3[2] & 0x3fffffffU) < iVar10) {
    iVar4 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar4 <= iVar10) {
      iVar4 = iVar10;
    }
    FUN_00645390(param_3,iVar4,4);
  }
  param_3[1] = iVar10;
  iVar10 = 0;
  iStack_21c = 0;
  piStack_220 = (int *)0x0;
  if (0 < iStack_214) {
    do {
      uVar11 = *(undefined4 *)(iVar10 + 4 + (int)puStack_218);
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_00645410(param_2,4);
      }
      *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar11;
      param_2[1] = param_2[1] + 1;
      uVar9 = param_2[1];
      iVar4 = 0;
      if (0 < *(int *)(iVar10 + 4 + (int)puStack_218)) {
        do {
          iVar7 = *(int *)(iVar10 + (int)puStack_218);
          if (uVar9 == (param_2[2] & 0x3fffffffU)) {
            FUN_00645410(param_2,4);
          }
          *(undefined4 *)(*param_2 + param_2[1] * 4) = *(undefined4 *)(iVar7 + iVar4 * 4);
          param_2[1] = param_2[1] + 1;
          uVar9 = param_2[1];
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar10 + 4 + (int)puStack_218));
      }
      *(int **)(*param_3 + iStack_21c * 4) = piStack_220;
      iStack_21c = iStack_21c + 1;
      piStack_220 = (int *)((int)piStack_220 + 1 + *(int *)(iVar10 + 4 + (int)puStack_218));
      iVar10 = iVar10 + 0xc;
    } while (iStack_21c < iStack_214);
  }
  if (0 < iStack_214) {
    iVar4 = 0;
    iVar10 = iStack_214;
    do {
      puVar5 = (undefined4 *)(iVar4 + (int)puStack_218);
      iVar7 = puVar5[2];
      if (-1 < iVar7) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*puVar5,iVar7 * 4,0x18);
      }
      iVar4 = iVar4 + 0xc;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (-1 < (int)uStack_210) {
    uVar9 = uStack_210 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_218,uVar9 * 0xc,0x18);
  }
  return;
}

