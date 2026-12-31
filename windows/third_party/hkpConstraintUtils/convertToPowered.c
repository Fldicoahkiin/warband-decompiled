// hkpConstraintUtils::convertToPowered(hkpConstraintInstance const*, hkpConstraintMotor*, hkBool)  Windows 0x749a80

int FUN_00749a80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 auStack_20e [14];
  undefined1 auStack_200 [512];
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = (**(code **)(*piVar1 + 0x20))();
  uVar6 = param_2;
  if (iVar2 == 2) {
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0xe0,0x2c);
    *(undefined2 *)(iVar2 + 4) = 0xe0;
    uVar3 = FUN_006b78d0();
    FUN_006d3030(piVar1 + 4);
    FUN_006b74e0(param_2);
    FUN_006b7890(0,param_2);
  }
  else {
    if (iVar2 != 7) {
      FUN_00651c90(auStack_200,0x200);
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      pcVar5 = "\" to a powered constraint.";
      FUN_00651600("Cannot convert constraint \"");
      FUN_00651600(uVar4);
      FUN_00651600(pcVar5);
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (1,0xabba1b34,auStack_200,".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp",0x57);
      FUN_00651520();
      FUN_00651c90(auStack_20e + -6,0x200);
      FUN_00651600("Only limited hinges and ragdoll constraints can be powered.");
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (1,0xabba1b34,auStack_20e + -6,".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp",
                 0x58);
      FUN_00651520();
      return 0;
    }
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0x140,0x2c);
    *(undefined2 *)(iVar2 + 4) = 0x140;
    uVar3 = FUN_006ac730();
    FUN_006d31e0(piVar1 + 4);
    FUN_006ac040(param_2);
    FUN_006ac080(param_2);
    FUN_006ac060(param_2);
    FUN_006ac6d0(0,unaff_retaddr);
  }
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(0x38,0x2c);
  *(undefined2 *)(iVar2 + 4) = 0x38;
  iVar2 = FUN_006aeb70(uVar4,uVar6,uVar3,*(undefined1 *)(param_1 + 0x1c));
  FUN_00644830();
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  return iVar2;
}

