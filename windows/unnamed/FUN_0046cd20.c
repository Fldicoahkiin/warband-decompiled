// FUN_0046cd20  Windows 0x46cd20

undefined4 * __thiscall FUN_0046cd20(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 4);
  param_1[1] = *(undefined4 *)((int)this + 8);
  uVar1 = *(undefined4 *)((int)this + 0x10);
  param_1[2] = *(undefined4 *)((int)this + 0xc);
  param_1[3] = uVar1;
  return param_1;
}

