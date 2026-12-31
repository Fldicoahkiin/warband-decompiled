// FUN_00542c80  Windows 0x542c80

void FUN_00542c80(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0x2a) {
    iVar1 = FUN_0048b460(param_1);
    FUN_00542b90(param_1,iVar1 + param_2);
  }
  return;
}

