// hkVersionRegistry::getClassNameRegistry(char const*) const  Windows 0x660de0

int * thunk_FUN_00660800(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  char cStack_21;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  undefined **ppuStack_c;
  uint uStack_8;
  uint uStack_4;
  
  piVar8 = param_1;
  iVar1 = FUN_007561a0(param_1,&piStack_20);
  if (iVar1 == 0) {
    return piStack_20;
  }
  uVar2 = FUN_00659950();
  uVar2 = FUN_00756120(uVar2);
  FUN_00756050(&cStack_21,uVar2);
  if (cStack_21 == '\0') {
    uVar2 = (**(code **)(*DAT_02dad30c + 0x10))();
    FUN_00644790();
    uVar3 = FUN_00659950();
    FUN_00756070(uVar3,uVar2);
  }
  piVar7 = (int *)0x0;
  uVar2 = FUN_00659950();
  iVar1 = FUN_00650150(piVar8,uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_007561a0(piVar8,&param_1);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  else {
    piVar6 = &iStack_18;
    iStack_18 = 0;
    piStack_14 = (int *)0x0;
    iStack_10 = -0x80000000;
    uVar2 = FUN_00659950(piVar6);
    iVar4 = FUN_00660380(piVar8,uVar2,piVar6);
    iVar1 = iStack_10;
    if (iVar4 == 1) {
      if (-1 < iStack_10) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(iStack_18,iVar1 * 4,0x18);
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
      piStack_20 = piVar8;
      if ((int)piVar8 < 0) {
        if (-1 < (int)uVar5) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(&PTR_DAT_0085eea8,uVar5 * 4,0x18);
        }
        iVar1 = iStack_10;
        if (iStack_10 < 0) {
          return piVar7;
        }
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(iStack_18,iVar1 * 4,0x18);
        return piVar7;
      }
      uStack_1c = FUN_00756220(*(undefined4 *)(*(int *)(iStack_18 + (int)piVar8 * 4) + 4),0);
      piVar7 = (int *)FUN_00756220(**(undefined4 **)(iStack_18 + (int)piVar8 * 4),0);
      if (piVar7 == (int *)0x0) {
        piVar6 = (int *)FUN_00660070();
        TlsGetValue(DAT_02dad240);
        iVar1 = FUN_00645ab0(0x4c,0x16);
        *(undefined2 *)(iVar1 + 4) = 0x4c;
        piVar7 = (int *)FUN_00661d30(**(undefined4 **)(*(int *)(iStack_18 + (int)piVar8 * 4) + 8),
                                     uStack_1c);
        iVar1 = *piVar7;
        uVar2 = (**(code **)(*piVar6 + 0xc))();
        (**(code **)(iVar1 + 0x18))(uVar2);
        (**(code **)(*piVar7 + 0x24))(piVar6);
        uVar2 = (**(code **)(*piVar7 + 0xc))();
        FUN_00756070(uVar2,piVar7);
        piVar8 = piStack_20;
        uVar5 = uStack_4;
      }
      iVar1 = FUN_00650150(**(undefined4 **)(iStack_18 + (int)piVar8 * 4),param_1);
    } while (iVar1 != 0);
    if (-1 < (int)uVar5) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(&PTR_DAT_0085eea8,uVar5 * 4,0x18);
    }
    iVar1 = iStack_10;
    if (-1 < iStack_10) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iStack_18,iVar1 * 4,0x18);
      return piVar7;
    }
  }
  return piVar7;
}

