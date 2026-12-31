// rglWidget_base::open_tooltip()  macOS 0x100a1a0e0

void FUN_100a1a0e0(long param_1)

{
  float local_38;
  float local_34;
  undefined1 local_28 [16];
  float local_18;
  float local_14;
  
  if (DAT_101465049 == '\0') {
    *(undefined4 *)(param_1 + 0x180) = 2;
    DAT_10383efd4 = 1;
    FUN_100924a7c(&DAT_10383a160,0,1);
    FUN_100a1a638(0x3ca3d70a,param_1 + 0xe8,0xffffffff,1);
    FUN_1008dc9c4(DAT_10383adc0,&local_38,local_28,0);
    local_18 = (DAT_10383a180 - local_38) + 0.01;
    local_14 = (DAT_10383a184 - local_34) + 0.01;
    FUN_100a1abf2(&local_18,0);
  }
  return;
}

