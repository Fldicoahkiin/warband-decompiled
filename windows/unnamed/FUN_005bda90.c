// FUN_005bda90  Windows 0x5bda90

undefined4 __thiscall
FUN_005bda90(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = (uint)this & 0xffffff00;
  uVar1 = FUN_005aa000(param_1,param_2,param_3,this,param_3,local_4);
  return uVar1;
}

