// rglQuad::write(rglIO_Stream&) const  Windows 0x411a30

void __thiscall FUN_00411a30(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x114);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar3 = 0;
  if (0 < *piVar1) {
    param_1 = param_1 + 0x8c;
    do {
      piVar2 = (int *)(**(code **)(*param_2 + 0xc))(param_1 + -8);
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(param_1 + -4);
      (**(code **)(*piVar2 + 0xc))(param_1);
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x10;
    } while (iVar3 < *piVar1);
    param_1 = unaff_EBX;
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 8);
  return;
}

