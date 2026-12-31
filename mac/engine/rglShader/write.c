// rglShader::write(rglIO_Stream&)  macOS 0x100a5cd06

void FUN_100a5cd06(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0xac);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0xb4);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0x288);
  (**(code **)(*param_2 + 0x30))(param_2,(int *)(param_1 + 0xb8));
  if (0 < *(int *)(param_1 + 0xb8)) {
    lVar2 = param_1 + 0xc0;
    lVar1 = 0;
    do {
      (**(code **)(*param_2 + 0x18))(param_2,lVar2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x98;
    } while (lVar1 < *(int *)(param_1 + 0xb8));
  }
  (**(code **)(*param_2 + 0x30))(param_2,(int *)(param_1 + 0x370));
  if (0 < *(int *)(param_1 + 0x370)) {
    lVar1 = param_1 + 0x32c;
    lVar2 = 0;
    do {
      (**(code **)(*param_2 + 0x30))(param_2,lVar1 + -0xc);
      (**(code **)(*param_2 + 0x38))(param_2,lVar1 + -8);
      (**(code **)(*param_2 + 0x38))(param_2,lVar1 + -4);
      (**(code **)(*param_2 + 0x38))(param_2,lVar1);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x14;
    } while (lVar2 < *(int *)(param_1 + 0x370));
  }
  return;
}

