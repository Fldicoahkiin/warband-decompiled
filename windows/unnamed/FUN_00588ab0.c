// FUN_00588ab0  Windows 0x588ab0

void __thiscall FUN_00588ab0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_126 [2];
  undefined1 auStack_124 [4];
  undefined4 local_120 [36];
  undefined4 local_90 [36];
  
  FUN_00452e40(local_90);
  FUN_00452e40(local_120);
  (**(code **)(*param_2 + 0x54))(local_90);
  (**(code **)(*param_2 + 0x54))(auStack_124);
  (**(code **)(*param_2 + 0x4c))(auStack_126 + -6);
  piVar1 = param_1 + 1;
  (**(code **)(*param_2 + 0x4c))(piVar1);
  if (*param_1 != 0) {
    FUN_0046bcb0(3);
    *param_1 = 0;
  }
  iVar4 = *piVar1;
  param_1[2] = 0;
  piVar3 = (int *)FUN_00623e32();
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = iVar4;
    piVar3 = piVar3 + 1;
    _vector_constructor_iterator_(piVar3,0x134,iVar4,FUN_00572960);
  }
  iVar4 = 0;
  *param_1 = (int)piVar3;
  if (0 < *piVar1) {
    do {
      cVar2 = FUN_00572990(param_2);
      if (cVar2 != '\0') {
        param_1[2] = param_1[2] + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
  }
  FUN_00572a50();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

