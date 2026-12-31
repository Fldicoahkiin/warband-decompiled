// FUN_00475cc0  Windows 0x475cc0

void __thiscall FUN_00475cc0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_00475480(param_1);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x20);
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x140);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x144);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x1d4);
  piVar2 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x264);
  (**(code **)(*piVar2 + 0x38))();
  piVar2 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x26c);
  (**(code **)(*piVar2 + 0x38))(param_1 + 0x270);
  (**(code **)(*param_2 + 0x38))(param_1 + 0x274);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x278);
  piVar2 = (int *)(param_1 + 0x34c);
  (**(code **)(*param_2 + 0x4c))(piVar2);
  if (0x10 < *piVar2) {
    cVar1 = FUN_00452f30(0x10);
    FUN_00455da0("Number of passages for site %s exceeds %d.",cVar1);
  }
  iVar3 = 0;
  if (0 < *piVar2) {
    iVar4 = param_1 + 0x30c;
    do {
      (**(code **)(*param_2 + 0x4c))(iVar4);
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar2);
  }
  piVar2 = (int *)(param_1 + 0x390);
  (**(code **)(*param_2 + 0x4c))(piVar2);
  iVar3 = 0;
  if (0 < *piVar2) {
    iVar4 = param_1 + 0x350;
    do {
      if (iVar3 < 0x10) {
        (**(code **)(*param_2 + 0x4c))(iVar4);
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar2);
  }
  (**(code **)(*param_2 + 0x54))(param_1 + 0x381c);
  FUN_0040faf0();
  FUN_004744d0(param_1 + 0x36d8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (param_1 + 0xb0 != 0) {
    FUN_00624159(param_1 + 0xb0);
  }
  if (param_1 + 0x268 != 0) {
    FUN_00624159(param_1 + 0x268);
  }
  return;
}

