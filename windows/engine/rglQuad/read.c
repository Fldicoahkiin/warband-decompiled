// rglQuad::read(rglIO_Stream&)  Windows 0x411980

void __thiscall FUN_00411980(int *param_1,int *param_2)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x45);
  iVar2 = 0;
  if (0 < param_1[0x45]) {
    param_1 = param_1 + 0x21;
    do {
      piVar1 = (int *)(**(code **)(*param_2 + 0x38))(param_1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_1 + 1);
      (**(code **)(*piVar1 + 0x38))(param_1 + 2);
      param_1[-0x10] = *param_1;
      param_1[-0xf] = param_1[1];
      param_1[-0xe] = param_1[2];
      param_1[-0xd] = param_1[3];
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 4;
    } while (iVar2 < unaff_EBX[0x45]);
    param_1 = unaff_EBX;
  }
  (**(code **)(*param_2 + 0x4c))(param_1 + 2);
  param_1[0x46] = -1;
  FUN_00411670();
  (**(code **)(*param_1 + 0x38))();
  return;
}

