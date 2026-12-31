// FUN_1007f54b0  macOS 0x1007f54b0

undefined8 FUN_1007f54b0(undefined8 *param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  if (param_2 == 0x19) {
    iVar1 = FUN_10080e760(param_3);
  }
  else {
    lVar2 = FUN_1007fcbd0(param_2);
    iVar1 = (int)*(short *)(lVar2 + 0x10);
  }
  FUN_1007fb270(&DAT_103b87f60,param_1,param_4,iVar1);
  return *param_1;
}

