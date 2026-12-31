// FUN_00588320  Windows 0x588320

int * FUN_00588320(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_98 [2];
  undefined1 auStack_96 [2];
  undefined4 auStack_94 [37];
  
  (**(code **)(*param_1 + 0x38))(param_2 + 0x18);
  FUN_00452e40(auStack_94);
  (**(code **)(*param_1 + 0x54))(auStack_94);
  uVar1 = FUN_0043d290(auStack_98);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x4c))(param_2 + 0x20);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))(param_2 + 0x24);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x44))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x44))(auStack_98 + -0x10);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x38))(param_2 + 0x128);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(param_2 + 300);
  (**(code **)(*piVar3 + 0x38))(param_2 + 0x130);
  (**(code **)(*piVar2 + 0x38))(param_2 + 0x138);
  iVar5 = 0;
  pfVar4 = (float *)(param_2 + 8);
  do {
    *pfVar4 = -1.0;
    uVar6 = param_2 + 4U >> ((byte)iVar5 & 0x1f) & 0xff;
    if (uVar6 == 0) {
      *pfVar4 = -1.0;
    }
    else {
      *pfVar4 = (float)uVar6 / 255.0;
    }
    iVar5 = iVar5 + 8;
    pfVar4 = pfVar4 + 1;
  } while (iVar5 < 0x20);
  FUN_005797a0();
  FUN_00452ed0();
  return param_1;
}

