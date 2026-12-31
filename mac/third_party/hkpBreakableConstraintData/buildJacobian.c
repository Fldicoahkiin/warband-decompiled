// hkpBreakableConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x1007e7790

void FUN_1007e7790(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined1 local_38 [16];
  short *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  lVar1 = *(long *)(param_3 + 8);
  uVar4 = (ulong)*(ushort *)(param_1 + 0x40);
  if (*(char *)(uVar4 + lVar1) == '\0') {
    lVar2 = *(long *)(param_2 + 0x30);
    lVar3 = *(long *)(param_2 + 0x38);
    *(undefined4 *)(lVar1 + 4 + uVar4) = *(undefined4 *)(lVar2 + 0x10);
    *(undefined4 *)(lVar1 + 8 + uVar4) = *(undefined4 *)(lVar2 + 0x14);
    *(undefined4 *)(lVar1 + 0xc + uVar4) = *(undefined4 *)(lVar2 + 0x18);
    *(undefined4 *)(lVar1 + 0x10 + uVar4) = *(undefined4 *)(lVar3 + 0x10);
    *(undefined4 *)(lVar1 + 0x14 + uVar4) = *(undefined4 *)(lVar3 + 0x14);
    *(undefined4 *)(lVar1 + 0x18 + uVar4) = *(undefined4 *)(lVar3 + 0x18);
    *(undefined4 *)(lVar1 + 0x1c + uVar4) = *(undefined4 *)(lVar2 + 0x20);
    *(undefined4 *)(lVar1 + 0x20 + uVar4) = *(undefined4 *)(lVar2 + 0x24);
    *(undefined4 *)(lVar1 + 0x24 + uVar4) = *(undefined4 *)(lVar2 + 0x28);
    *(undefined4 *)(lVar1 + 0x28 + uVar4) = *(undefined4 *)(lVar3 + 0x20);
    *(undefined4 *)(lVar1 + 0x2c + uVar4) = *(undefined4 *)(lVar3 + 0x24);
    *(undefined4 *)(lVar1 + 0x30 + uVar4) = *(undefined4 *)(lVar3 + 0x28);
    local_1c = 0;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x30))(*(long **)(param_1 + 0x18),local_38);
    if (*local_28 == 0x1e) {
      FUN_10077cce0(local_28,param_2,1,param_3);
    }
    else {
      FUN_100760500(local_28,local_20,param_2,param_3);
    }
  }
  else {
    (**(code **)(param_2 + 0x78))(param_2,param_3,0,8);
    if (*(char *)(param_1 + 0x48) != '\0') {
      FUN_1007beac0(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x60) + 0x28) + 0x10));
    }
  }
  return;
}

