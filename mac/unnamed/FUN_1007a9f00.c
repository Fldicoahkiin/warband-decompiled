// FUN_1007a9f00  macOS 0x1007a9f00

void FUN_1007a9f00(long param_1,undefined8 param_2,uint *param_3,int param_4,long *param_5)

{
  uint uVar1;
  
  uVar1 = -1 << (*(byte *)(param_1 + 0x11) & 0x1f);
  if (0 < param_4) {
    do {
      (**(code **)(*param_5 + 0x20))(param_5,*param_3 & uVar1,(*param_3 & ~uVar1) + 1);
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

