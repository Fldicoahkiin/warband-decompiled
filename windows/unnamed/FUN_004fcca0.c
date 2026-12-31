// FUN_004fcca0  Windows 0x4fcca0

undefined4 * __thiscall FUN_004fcca0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x68);
  param_1[1] = *(undefined4 *)((int)this + 0x6c);
  uVar1 = *(undefined4 *)((int)this + 0x74);
  param_1[2] = *(undefined4 *)((int)this + 0x70);
  param_1[3] = uVar1;
  return param_1;
}

