// FUN_00419a60  Windows 0x419a60

void * __thiscall FUN_00419a60(void *this,undefined4 *param_1,undefined4 *param_2)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  return this;
}

