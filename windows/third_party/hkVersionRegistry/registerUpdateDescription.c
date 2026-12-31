// hkVersionRegistry::registerUpdateDescription(hkVersionRegistry::UpdateDescription&, char const*, char const*)  Windows 0x660b50

undefined4 FUN_00660b50(int *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_EBP;
  int *piVar9;
  int *piVar10;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined **ppuStack_40;
  undefined **local_38;
  undefined2 local_32;
  undefined1 local_30 [8];
  int *piStack_28;
  undefined **ppuStack_24;
  int *local_20 [7];
  undefined4 uStack_4;
  
  uVar4 = param_3;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  FUN_00660380(param_2,param_3,&local_64);
  uVar3 = param_3 >> 8;
  param_3 = uVar3 << 8;
  FUN_00756240(param_3);
  param_3 = uVar3 << 8;
  FUN_00756240(param_3);
  piVar5 = (int *)FUN_00660800(param_2);
  piVar6 = (int *)FUN_00660800(uVar4);
  param_3 = uVar3 << 8;
  local_32 = 1;
  local_38 = hkRenamedClassNameRegistry::vftable;
  FUN_00756240(param_3);
  local_20[0] = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (FUN_00644790(), local_20[0] != (int *)0x0)) {
    FUN_00644830();
  }
  local_20[0] = piVar6;
  FUN_006601d0(0);
  if (param_1 != (int *)0x0) {
    piVar10 = param_1;
    do {
      if (piVar10[2] != 0) {
        FUN_00660f80(piVar10[2]);
      }
      piVar9 = (int *)*piVar10;
      if (piVar9 != (int *)0x0) {
        iVar7 = *piVar9;
        while (iVar7 != 0) {
          FUN_00756070(iVar7,piVar9[1]);
          piVar1 = piVar9 + 2;
          piVar9 = piVar9 + 2;
          iVar7 = *piVar1;
        }
      }
      piVar10 = (int *)piVar10[3];
    } while (piVar10 != (int *)0x0);
  }
  (**(code **)(*piVar5 + 0x30))(local_30);
  (**(code **)(*piVar6 + 0x24))(local_20);
  uVar8 = 0;
  if (param_1 != (int *)0x0) {
    do {
      piVar6 = (int *)param_1[1];
      if (piVar6 != (int *)0x0) {
        iVar7 = piVar6[3];
        while (iVar7 != 0) {
          if (*piVar6 == -1) {
            (**(code **)(*piVar5 + 0x10))(piVar6[3]);
            iVar7 = FUN_006495f0(0);
            *piVar6 = iVar7;
          }
          if (piVar6[1] == -1) {
            uVar8 = FUN_00756220(piVar6[3],piVar6[3]);
            if (piStack_28 != (int *)0x0) {
              (**(code **)(*piStack_28 + 0x10))(uVar8);
            }
            iVar7 = FUN_006495f0(0);
            piVar6[1] = iVar7;
          }
          iVar7 = piVar6[8];
          piVar6 = piVar6 + 5;
        }
      }
      param_1 = (int *)param_1[3];
    } while (param_1 != (int *)0x0);
    uVar8 = uStack_4;
  }
  iVar7 = *(int *)(*unaff_EBP + 8);
  iVar2 = *(int *)(iVar7 + 0xc);
  while (iVar2 != 0) {
    iVar7 = *(int *)(iVar7 + 0xc);
    iVar2 = *(int *)(iVar7 + 0xc);
  }
  *(undefined4 *)(iVar7 + 0xc) = uVar8;
  FUN_00756290();
  ppuStack_24 = hkBaseObject::vftable;
  ppuStack_40 = hkRenamedClassNameRegistry::vftable;
  if (piStack_28 != (int *)0x0) {
    FUN_00644830();
  }
  FUN_00756290();
  ppuStack_40 = hkBaseObject::vftable;
  FUN_00756290();
  FUN_00756290();
  iVar7 = local_64;
  if (-1 < local_64) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBP,iVar7 * 4,0x18);
  }
  return 0;
}

