// hkpConstraintChainUtil::buildPoweredChain(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&, hkBool)  Windows 0x749e00

int FUN_00749e00(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *local_264;
  int *local_260;
  int *local_25c;
  int local_258;
  int *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [16];
  undefined1 local_210 [524];
  
  TlsGetValue(DAT_02dad240);
  iVar6 = FUN_00645ab0(0x40,0x2c);
  *(undefined2 *)(iVar6 + 4) = 0x40;
  iVar7 = FUN_006b6110();
  TlsGetValue(DAT_02dad240);
  iVar6 = FUN_00645ab0(0x48,0x2c);
  *(undefined2 *)(iVar6 + 4) = 0x48;
  iVar8 = FUN_006c0a00(iVar7);
  iVar6 = *(int *)*param_1;
  iVar9 = *(int *)(iVar6 + 0x14);
  if ((1 < param_1[1]) &&
     ((iVar1 = ((int *)*param_1)[1], iVar9 == *(int *)(iVar1 + 0x14) ||
      (iVar9 == *(int *)(iVar1 + 0x18))))) {
    iVar9 = *(int *)(iVar6 + 0x18);
  }
  FUN_006c09a0(iVar9);
  local_258 = 0;
  if (0 < param_1[1]) {
    do {
      iVar6 = FUN_00749610(*(undefined4 *)(*param_1 + local_258 * 4),&local_240,&local_230);
      uVar5 = local_234;
      uVar4 = local_238;
      uVar3 = local_23c;
      uVar2 = local_240;
      if (iVar6 == 1) {
        FUN_00651c90(local_210,0x200);
        FUN_00651600("Not supported types of constraints used to build a chain!");
        (**(code **)(*DAT_02dad2d0 + 0xc))
                  (1,0xabbad88d,local_210,".\\Constraint\\Chain\\hkpConstraintChainUtil.cpp",0xb7);
LAB_0074a0c8:
        FUN_00651520();
        FUN_00644830();
        FUN_00644830();
        return 0;
      }
      local_254 = (int *)(local_258 * 4 + *param_1);
      if (*(int *)(*local_254 + 0x14) !=
          *(int *)(*(int *)(iVar8 + 0x38) + -4 + *(int *)(iVar8 + 0x3c) * 4)) {
        local_250 = local_240;
        local_24c = local_23c;
        local_248 = local_238;
        local_244 = local_234;
        local_240 = local_230;
        local_23c = local_22c;
        local_238 = local_228;
        local_234 = local_224;
        local_230 = uVar2;
        local_22c = uVar3;
        local_228 = uVar4;
        local_224 = uVar5;
        if (*(int *)(*local_254 + 0x18) !=
            *(int *)(*(int *)(iVar8 + 0x38) + -4 + *(int *)(iVar8 + 0x3c) * 4)) {
          FUN_00651c90(local_210,0x200);
          FUN_00651600(
                      "Constraints are not ordered properly ! Two consecutive constraint share no common hkpEntity."
                      );
          (**(code **)(*DAT_02dad2d0 + 0xc))
                    (1,0xabbad88d,local_210,".\\Constraint\\Chain\\hkpConstraintChainUtil.cpp",0xc2)
          ;
          goto LAB_0074a0c8;
        }
      }
      FUN_006ba710(*(int *)(*local_254 + 0x14) + 0x160,*(int *)(*local_254 + 0x18) + 0x160);
      FUN_00749750(*(undefined4 *)(*local_254 + 0xc),&local_264,&local_260,&local_25c);
      if (local_264 == (int *)0x0) {
        FUN_00651c90(local_210,0x200);
        FUN_00651600("No motors extracted from the original constraint.");
        (**(code **)(*DAT_02dad2d0 + 0xc))
                  (1,0xabba88d3,local_210,".\\Constraint\\Chain\\hkpConstraintChainUtil.cpp",0xcf);
        goto LAB_0074a0c8;
      }
      if (local_260 == (int *)0x0) {
        local_260 = local_264;
      }
      if (local_25c == (int *)0x0) {
        local_25c = local_264;
      }
      if (param_2 != '\0') {
        local_264 = (int *)(**(code **)(*local_264 + 0xc))();
        local_260 = (int *)(**(code **)(*local_260 + 0xc))();
        local_25c = (int *)(**(code **)(*local_25c + 0xc))();
      }
      FUN_006b6000(&local_240,&local_230,local_220,local_264,local_260,local_25c);
      iVar6 = *(int *)(*(int *)(local_258 * 4 + *param_1) + 0x14);
      if (iVar6 == *(int *)(*(int *)(iVar8 + 0x38) + -4 + *(int *)(iVar8 + 0x3c) * 4)) {
        *(undefined1 *)(*(int *)(iVar7 + 0x1c) * 0x50 + -4 + *(int *)(iVar7 + 0x18)) = 1;
        iVar6 = *(int *)(*(int *)(local_258 * 4 + *param_1) + 0x18);
      }
      FUN_006c09a0(iVar6);
      local_258 = local_258 + 1;
    } while (local_258 < param_1[1]);
  }
  FUN_00644830();
  return iVar8;
}

