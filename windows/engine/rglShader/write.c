// rglShader::write(rglIO_Stream&)  Windows 0x43a700

void __thiscall FUN_0043a700(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*param_2 + 0x2c))(param_1 + 4);
  (**(code **)(*param_2 + 0x1c))(param_1 + 0xa0);
  (**(code **)(*param_2 + 0x1c))(param_1 + 0xa8);
  (**(code **)(*param_2 + 0x2c))(param_1 + 0x260);
  piVar1 = (int *)(param_1 + 0xac);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar2 = 0;
  if (0 < *piVar1) {
    iVar3 = param_1 + 0xb0;
    do {
      (**(code **)(*param_2 + 0x2c))(iVar3);
      iVar3 = iVar3 + 0x90;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  piVar1 = (int *)(param_1 + 0x340);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar2 = 0;
  if (0 < *piVar1) {
    param_1 = param_1 + 0x2f8;
    do {
      (**(code **)(*param_2 + 0x20))(param_1 + -8);
      (**(code **)(*param_2 + 0x1c))(param_1 + -4);
      (**(code **)(*param_2 + 0x1c))(param_1);
      (**(code **)(*param_2 + 0x1c))(param_1 + 4);
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 0x14;
    } while (iVar2 < *piVar1);
  }
  return;
}

