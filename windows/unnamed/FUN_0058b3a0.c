// FUN_0058b3a0  Windows 0x58b3a0

undefined4 __thiscall
FUN_0058b3a0(void *this,undefined4 param_1,float param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float10 extraout_ST0;
  
  *(undefined4 *)((int)this + 0x120) = param_1;
  *(undefined1 *)this = 1;
  *(float *)((int)this + 0x118) = param_3;
  *(undefined4 *)((int)this + 0x11c) = param_4;
  FUN_0062a2a0();
  fVar2 = (float)extraout_ST0 * -param_3;
  *(float *)((int)this + 0x108) = fVar2;
  fVar1 = (float)extraout_ST0 * param_3;
  *(float *)((int)this + 0x10c) = fVar1;
  *(float *)((int)this + 0x114) = param_2 * fVar2;
  *(float *)((int)this + 0x110) = fVar1 * param_2;
  uVar3 = FUN_00417b70(this);
  return uVar3;
}

