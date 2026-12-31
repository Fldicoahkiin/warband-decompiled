// hkpConstraintDataUtils::getConstraintMotors(hkpConstraintData const*, hkpConstraintMotor*&, hkpConstraintMotor*&, hkpConstraintMotor*&)  Windows 0x749750

undefined4 FUN_00749750(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [512];
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  if (iVar1 == 2) {
    *param_2 = param_1[0x2c];
    *param_3 = 0;
    *param_4 = 0;
    return 0;
  }
  if (iVar1 == 7) {
    iVar1 = FUN_006abff0();
    *param_2 = iVar1;
    uVar2 = FUN_006ac050();
    *param_3 = uVar2;
    uVar2 = FUN_006ac070();
    *param_4 = uVar2;
    return 0;
  }
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  FUN_00651c90(auStack_200,0x200);
  FUN_00651600("This type of constraint does not have motors");
  (**(code **)(*DAT_02dad2d0 + 0xc))
            (1,0xabbae233,auStack_200,".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp",0xec);
  FUN_00651520();
  return 1;
}

