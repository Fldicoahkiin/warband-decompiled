// hkDataClass::getCinfo(hkDataClass::Cinfo&) const  macOS 0x10084f3f0

void FUN_10084f3f0(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar4 = (**(code **)(*(long *)*param_1 + 0x18))();
  *param_2 = uVar4;
  uVar2 = (**(code **)(*(long *)*param_1 + 0x20))();
  *(undefined4 *)(param_2 + 1) = uVar2;
  lVar5 = (**(code **)(*(long *)*param_1 + 0x28))();
  uVar4 = 0;
  if (lVar5 != 0) {
    plVar6 = (long *)(**(code **)(*(long *)*param_1 + 0x28))();
    uVar4 = (**(code **)(*plVar6 + 0x18))(plVar6);
  }
  param_2[2] = uVar4;
  iVar3 = (**(code **)(*(long *)*param_1 + 0x38))();
  uVar7 = *(uint *)((long)param_2 + 0x24) & 0x3fffffff;
  if ((int)uVar7 < iVar3) {
    iVar8 = uVar7 * 2;
    if (iVar8 < iVar3) {
      iVar8 = iVar3;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2 + 3,iVar8,0x18);
  }
  *(int *)(param_2 + 4) = iVar3;
  if (0 < iVar3) {
    iVar8 = 0;
    lVar5 = 8;
    do {
      local_48 = 0;
      uStack_40 = 0;
      local_58 = 0;
      uStack_50 = 0;
      (**(code **)(*(long *)*param_1 + 0x40))((long *)*param_1,iVar8,&local_58);
      lVar1 = param_2[3];
      *(undefined8 *)(lVar1 + -8 + lVar5) = local_58;
      *(undefined8 *)(lVar1 + lVar5) = local_48;
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 0x18;
    } while (iVar3 != iVar8);
  }
  return;
}

