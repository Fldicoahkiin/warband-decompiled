// hkgpConvexHull::subdivide(int, hkArray<hkgpConvexHull*, hkContainerHeapAllocator>&, float) const  Windows 0x764ca0

void FUN_00764ca0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  int local_34;
  int local_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  float afStack_20 [7];
  
  param_2[1] = 0;
  uVar3 = FUN_007632c0();
  if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
    FUN_00645410(param_2,4);
  }
  *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar3;
  param_2[1] = param_2[1] + 1;
  if (0 < param_1) {
    local_30 = param_1;
    do {
      iVar1 = param_2[1];
      local_34 = 0;
      if (0 < iVar1) {
        do {
          puVar6 = *(undefined4 **)(*param_2 + local_34 * 4);
          FUN_00762910();
          ppuVar8 = &puStack_24;
          ppuVar7 = &puStack_28;
          uVar3 = param_3;
          uVar4 = FUN_00761ce0(puVar6,afStack_20);
          iVar5 = FUN_00764c70(uVar4,ppuVar7,ppuVar8,uVar3);
          puVar2 = puStack_28;
          if (iVar5 == 3) {
            if (puStack_28 == (undefined4 *)0x0) {
LAB_00764dbe:
              if (puStack_24 == (undefined4 *)0x0) goto LAB_00764dce;
              puVar6 = (undefined4 *)*puStack_24;
            }
            else {
              if (puStack_24 == (undefined4 *)0x0) {
                (**(code **)*puStack_28)(1);
                goto LAB_00764dbe;
              }
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_00645410(param_2,4);
              }
              *(undefined4 **)(*param_2 + param_2[1] * 4) = puVar2;
              param_2[1] = param_2[1] + 1;
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_00645410(param_2,4);
              }
              *(undefined4 **)(*param_2 + param_2[1] * 4) = puStack_24;
              iVar5 = param_2[1];
              param_2[1] = iVar5;
              *(undefined4 *)(*param_2 + local_34 * 4) = *(undefined4 *)(*param_2 + iVar5 * 4);
              if (puVar6 == (undefined4 *)0x0) goto LAB_00764dce;
              puVar6 = (undefined4 *)*puVar6;
            }
            (*(code *)*puVar6)(1);
          }
LAB_00764dce:
          local_34 = local_34 + 1;
        } while (local_34 < iVar1);
      }
      local_30 = local_30 + -1;
    } while (local_30 != 0);
  }
  return;
}

