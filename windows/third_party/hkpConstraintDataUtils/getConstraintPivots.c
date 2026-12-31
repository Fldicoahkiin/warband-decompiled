// hkpConstraintDataUtils::getConstraintPivots(hkpConstraintData const*, hkVector4f&, hkVector4f&)  Windows 0x749610

undefined4 FUN_00749610(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [512];
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  switch(uVar2) {
  case 0:
    *param_2 = piVar1[8];
    param_2[1] = piVar1[9];
    param_2[2] = piVar1[10];
    param_2[3] = piVar1[0xb];
    *param_3 = piVar1[0xc];
    param_3[1] = piVar1[0xd];
    param_3[2] = piVar1[0xe];
    param_3[3] = piVar1[0xf];
    return 0;
  case 1:
  case 2:
  case 7:
    *param_2 = piVar1[0x14];
    param_2[1] = piVar1[0x15];
    param_2[2] = piVar1[0x16];
    param_2[3] = piVar1[0x17];
    *param_3 = piVar1[0x24];
    param_3[1] = piVar1[0x25];
    param_3[2] = piVar1[0x26];
    param_3[3] = piVar1[0x27];
    return 0;
  default:
    FUN_00651c90(auStack_200,0x200);
    FUN_00651600("Unsupported type of constraint in prepareSystemForRagdoll()");
    (**(code **)(*DAT_02dad2d0 + 0xc))
              (1,0xabbabf3b,auStack_200,".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp",0xca);
    FUN_00651520();
    return 1;
  }
}

