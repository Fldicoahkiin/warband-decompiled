// hkVersionRegistry::getDynamicClassNameRegistry(char const*) const  Windows 0x660800

int * __thiscall FUN_00660800(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LPVOID pvVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 **ppuVar9;
  char local_21;
  int *local_20;
  int local_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int iStack_10;
  undefined **ppuStack_c;
  uint uStack_8;
  uint uStack_4;
  
  piVar8 = param_2;
  local_1c = param_1;
  iVar1 = FUN_007561a0(param_2,&local_20);
  if (iVar1 == 0) {
    return local_20;
  }
  uVar2 = FUN_00659950();
  iVar1 = FUN_00756120(uVar2);
  FUN_00756050((void *)(param_1 + 0x14),&local_21,iVar1);
  if (local_21 == '\0') {
    iVar1 = (**(code **)(*DAT_02dad30c + 0x10))();
    FUN_00644790(iVar1);
    uVar2 = FUN_00659950();
    FUN_00756070(uVar2,iVar1);
  }
  piVar7 = (int *)0x0;
  uVar2 = FUN_00659950();
  iVar1 = FUN_00650150(piVar8,uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_007561a0(piVar8,&param_2);
    if (iVar1 == 0) {
      return param_2;
    }
  }
  else {
    ppuVar9 = &puStack_18;
    puStack_18 = (undefined4 *)0x0;
    piStack_14 = (int *)0x0;
    iStack_10 = -0x80000000;
    uVar2 = FUN_00659950(ppuVar9);
    iVar3 = FUN_00660380(piVar8,uVar2,ppuVar9);
    iVar1 = iStack_10;
    if (iVar3 == 1) {
      if (-1 < iStack_10) {
        pvVar4 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar4,puStack_18,iVar1 * 4,0x18);
      }
      return (int *)0x0;
    }
    ppuStack_c = &PTR_DAT_0085eea8;
    uStack_8 = FUN_00660060();
    uVar5 = uStack_8 | 0x80000000;
    uStack_4 = uVar5;
    piVar8 = piStack_14;
    do {
      piVar8 = (int *)((int)piVar8 + -1);
      local_20 = piVar8;
      if ((int)piVar8 < 0) {
        if (-1 < (int)uVar5) {
          pvVar4 = TlsGetValue(DAT_02dad240);
          FUN_00645b20(pvVar4,&PTR_DAT_0085eea8,uVar5 * 4,0x18);
        }
        iVar1 = iStack_10;
        if (iStack_10 < 0) {
          return piVar7;
        }
        pvVar4 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar4,puStack_18,iVar1 * 4,0x18);
        return piVar7;
      }
      local_1c = FUN_00756220(*(undefined4 *)(puStack_18[(int)piVar8] + 4),0);
      piVar7 = (int *)FUN_00756220(*(undefined4 *)puStack_18[(int)piVar8],0);
      if (piVar7 == (int *)0x0) {
        piVar6 = (int *)FUN_00660070();
        pvVar4 = TlsGetValue(DAT_02dad240);
        iVar1 = FUN_00645ab0(pvVar4,0x4c,0x16);
        *(undefined2 *)(iVar1 + 4) = 0x4c;
        piVar7 = (int *)FUN_00661d30(**(undefined4 **)(puStack_18[(int)piVar8] + 8),local_1c);
        iVar1 = *piVar7;
        uVar2 = (**(code **)(*piVar6 + 0xc))();
        (**(code **)(iVar1 + 0x18))(uVar2);
        (**(code **)(*piVar7 + 0x24))(piVar6);
        uVar2 = (**(code **)(*piVar7 + 0xc))();
        FUN_00756070(uVar2,piVar7);
        piVar8 = local_20;
        uVar5 = uStack_4;
      }
      iVar1 = FUN_00650150(*(undefined4 *)puStack_18[(int)piVar8],param_2);
    } while (iVar1 != 0);
    if (-1 < (int)uVar5) {
      pvVar4 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar4,&PTR_DAT_0085eea8,uVar5 * 4,0x18);
    }
    iVar1 = iStack_10;
    if (-1 < iStack_10) {
      pvVar4 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar4,puStack_18,iVar1 * 4,0x18);
      return piVar7;
    }
  }
  return piVar7;
}

