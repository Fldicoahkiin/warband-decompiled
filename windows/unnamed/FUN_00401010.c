// FUN_00401010  Windows 0x401010

bool FUN_00401010(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    bVar2 = 0x20;
  }
  else if (param_2 == 1) {
    bVar2 = 0x80;
  }
  else if (param_2 == 2) {
    bVar2 = 0x40;
  }
  else {
    bVar2 = (param_2 != 3) - 1U & 0x50;
  }
  iVar1 = (**(code **)(*DAT_0086bac0 + 0xc))(param_1,bVar2,param_3,param_4);
  return -1 < iVar1;
}

