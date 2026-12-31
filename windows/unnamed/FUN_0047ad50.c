// FUN_0047ad50  Windows 0x47ad50

undefined4 * __thiscall FUN_0047ad50(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)this;
  uVar2 = *(undefined4 *)((int)this + 4);
  FUN_00479cb0(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}

