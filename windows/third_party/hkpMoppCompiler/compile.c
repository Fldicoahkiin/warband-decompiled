// hkpMoppCompiler::compile(hkpMoppMediator*, char*, int)  Windows 0x6ede60

undefined4 * __thiscall FUN_006ede60(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iStack_134;
  int iStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [4];
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined1 auStack_100 [12];
  undefined **ppuStack_f4;
  undefined1 auStack_ec [32];
  int aiStack_cc [3];
  int iStack_c0;
  undefined4 uStack_ac;
  
  iVar3 = (**(code **)(*param_2 + 0x10))();
  iVar3 = iVar3 + param_1[3];
  FUN_0072a460(iVar3 * 0xc);
  FUN_006ee340(param_1 + 8);
  FUN_0072afd0(param_1 + 0x10,auStack_100,param_2);
  uStack_ac = param_1[1];
  puStack_124 = (undefined4 *)(*param_2 + 0xc);
  uVar4 = (**(code **)(iStack_c0 + 0xc))();
  uVar4 = (**(code **)(iStack_c0 + 0x10))(uVar4);
  (*(code *)*puStack_124)(uVar4);
  iVar5 = FUN_006edd50(param_2);
  if ((param_3 == 0) || (iStack_114 = param_3, param_4 < iVar5)) {
    TlsGetValue(DAT_02dad240);
    iStack_114 = FUN_00645cf0(iVar5,0x29);
  }
  iStack_110 = iStack_114 + iVar3 * 0x14;
  if (*(char *)(param_1 + 7) != '\0') {
    iVar3 = 0x1000;
  }
  iStack_10c = iVar3 * 0x7c + iStack_110;
  (**(code **)(*param_2 + 0x14))(iStack_114);
  FUN_0072dad0();
  uVar4 = FUN_0072e480(param_2,auStack_ec,aiStack_cc,param_1 + 2,auStack_118);
  uStack_11c = uVar4;
  FUN_0072db00();
  if (iStack_134 != param_3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iStack_134);
  }
  *param_1 = uVar4;
  if (param_1[1] == 0) {
    puVar6 = (undefined4 *)FUN_0072a520();
  }
  else {
    puStack_128 = (undefined4 *)0x0;
    puStack_124 = (undefined4 *)0x0;
    iStack_120 = -0x80000000;
    puVar6 = (undefined4 *)(*(int *)(param_1[1] + 0x14) + 1);
    if (0 < (int)puVar6) {
      FUN_00645390(&puStack_128,((int)puVar6 < 0) - 1 & (uint)puVar6,4);
    }
    *puStack_128 = 0;
    iVar3 = 0;
    if (0 < *(int *)(param_1[1] + 0x14)) {
      do {
        puVar2 = (uint *)param_1[1];
        if (puVar2[7] == 0) {
          uVar7 = *(int *)(*(int *)(puVar2[4] + iVar3 * 8) + 0xc) + 0xfU & 0xfffffff0;
        }
        else {
          uVar7 = *puVar2;
        }
        puStack_128[iVar3 + 1] = puStack_128[iVar3] + uVar7;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1[1] + 0x14));
    }
    iStack_130 = 0;
    puStack_124 = puVar6;
    if (0 < *(int *)(param_1[1] + 0x14)) {
      do {
        iVar3 = *(int *)(*(int *)(param_1[1] + 0x10) + iStack_130 * 8);
        iStack_134 = 0;
        if (0 < *(int *)(iVar3 + 0x18)) {
          do {
            FUN_006edd80();
            FUN_006edda0();
            iStack_134 = iStack_134 + 1;
          } while (iStack_134 < *(int *)(iVar3 + 0x18));
        }
        iStack_130 = iStack_130 + 1;
      } while (iStack_130 < *(int *)(param_1[1] + 0x14));
    }
    iVar3 = puStack_128[(int)puStack_124 + -1];
    TlsGetValue(DAT_02dad240);
    puVar6 = (undefined4 *)FUN_00645ab0(0x30,0x29);
    *puVar6 = hkpMoppCode::vftable;
    piVar1 = puVar6 + 8;
    *(undefined2 *)(puVar6 + 1) = 0x30;
    *(undefined2 *)((int)puVar6 + 6) = 1;
    *piVar1 = 0;
    puVar6[9] = 0;
    puVar6[10] = 0x80000000;
    puVar6[7] = 0;
    puVar6[6] = 0;
    puVar6[5] = 0;
    puVar6[4] = 0;
    if ((int)(puVar6[10] & 0x3fffffff) < iVar3) {
      FUN_00645390(piVar1,iVar3,1);
    }
    iVar5 = puVar6[9];
    if (iVar5 < iVar3) {
      if ((int)(puVar6[10] & 0x3fffffff) < iVar3) {
        iVar8 = (puVar6[10] & 0x3fffffff) * 2;
        if (iVar8 <= iVar3) {
          iVar8 = iVar3;
        }
        FUN_00645390(piVar1,iVar8,1);
      }
      for (; iVar5 < iVar3; iVar5 = iVar5 + 1) {
        *(undefined1 *)(iVar5 + *piVar1) = 0xcd;
      }
    }
    puVar6[9] = iVar3;
    iStack_134 = 0;
    if (0 < *(int *)(param_1[1] + 0x14)) {
      do {
        iVar3 = puStack_128[iStack_134];
        iVar5 = *piVar1;
        puVar9 = (undefined4 *)FUN_0072a520();
        _memcpy((void *)(iVar3 + iVar5),(void *)puVar9[8],puVar9[9]);
        (**(code **)*puVar9)(1);
        FUN_00644830();
        iStack_134 = iStack_134 + 1;
      } while (iStack_134 < *(int *)(param_1[1] + 0x14));
    }
    iVar3 = iStack_120;
    if (-1 < iStack_120) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(puStack_128,iVar3 * 4,0x18);
    }
  }
  (**(code **)(aiStack_cc[0] + 0x18))(uStack_11c,puVar6 + 4);
  FUN_0072a9e0();
  ppuStack_f4 = hkBaseObject::vftable;
  FUN_0072a4c0();
  return puVar6;
}

