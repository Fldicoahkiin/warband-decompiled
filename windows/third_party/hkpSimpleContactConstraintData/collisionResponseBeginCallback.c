// hkpSimpleContactConstraintData::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Windows 0x6dec00

void __thiscall
FUN_006dec00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)(*(int *)(param_1 + 0x24) + 0x10);
  if (puVar2 != (ushort *)0x0) {
    uVar1 = *puVar2;
    while (0x16 < uVar1) {
      switch(uVar1) {
      case 0x17:
        FUN_006b1a70(param_2,param_3,param_4,param_5,param_6);
        break;
      case 0x18:
        FUN_006b1550(param_2,param_3,param_4,param_5,param_6);
        break;
      case 0x1a:
        FUN_006b1b10(param_2,param_3,param_4,param_5,param_6);
        break;
      case 0x1c:
        FUN_006b1680(param_2,param_3,param_4,param_5,param_6);
      }
      puVar2 = *(ushort **)(puVar2 + 10);
      uVar1 = *puVar2;
    }
  }
  return;
}

