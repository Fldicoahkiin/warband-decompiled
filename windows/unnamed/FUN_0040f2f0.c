// FUN_0040f2f0  Windows 0x40f2f0

void * __thiscall
FUN_0040f2f0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = *param_3;
  return this;
}

