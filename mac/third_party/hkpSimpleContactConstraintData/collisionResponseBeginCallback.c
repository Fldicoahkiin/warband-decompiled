// hkpSimpleContactConstraintData::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  macOS 0x1007b7720

void FUN_1007b7720(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)(*(long *)(param_1 + 0x38) + 0x20);
  if (puVar2 != (ushort *)0x0) {
    uVar1 = *puVar2;
    while (0x1e < uVar1) {
      switch(uVar1) {
      case 0x1f:
        FUN_1007d2780(puVar2,param_2,param_3,param_4,param_5,param_6);
        break;
      case 0x20:
        FUN_1007d2220(puVar2,param_2,param_3,param_4,param_5,param_6);
        break;
      case 0x22:
        FUN_1007d29b0(puVar2,param_2,param_3,param_4,param_5,param_6);
        break;
      case 0x24:
        FUN_1007d2460(puVar2,param_2,param_3,param_4,param_5,param_6);
      }
      puVar2 = *(ushort **)(puVar2 + 0xc);
      uVar1 = *puVar2;
    }
  }
  return;
}

