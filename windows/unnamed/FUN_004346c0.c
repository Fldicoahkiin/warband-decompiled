// FUN_004346c0  Windows 0x4346c0

undefined1 __thiscall
FUN_004346c0(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            ,undefined4 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  
  FUN_00452fb0((void *)((int)this + 0xc),param_1);
  *(undefined4 *)((int)this + 0x9c) = 0;
  if (*(int *)this != 0) {
    FUN_0043b090(*(int *)this);
    *(undefined4 *)this = 0;
  }
  *(undefined4 *)((int)this + 0xb8) = 0;
  uVar1 = FUN_00432c20(param_2,param_3,param_4,param_6,param_5);
  return uVar1;
}

