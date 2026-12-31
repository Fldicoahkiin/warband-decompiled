// FUN_005912c0  Windows 0x5912c0

void __thiscall FUN_005912c0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_124 [2];
  undefined1 auStack_122 [2];
  undefined4 local_120 [36];
  undefined4 local_90 [36];
  
  FUN_00452e40(local_90);
  FUN_00452e40(local_120);
  (**(code **)(*param_2 + 0x54))(local_90);
  (**(code **)(*param_2 + 0x54))(auStack_124);
  (**(code **)(*param_2 + 0x4c))(auStack_124 + -8);
  (**(code **)(*param_2 + 0x4c))(param_1 + 1);
  if (*param_1 != 0) {
    FUN_0046bd70(3);
    *param_1 = 0;
  }
  iVar3 = param_1[1];
  piVar1 = (int *)FUN_00623e32();
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = piVar1 + 1;
    *piVar1 = iVar3;
    _vector_constructor_iterator_(piVar2,0xa4,iVar3,FUN_0057a9f0);
  }
  iVar3 = 0;
  *param_1 = (int)piVar2;
  if (0 < param_1[1]) {
    do {
      FUN_0057aa10(param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[1]);
  }
  FUN_00572690();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

