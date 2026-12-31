// hkpConstraintProjector::setPreset(hkpConstraintProjector::Preset)  Windows 0x6e0a70

undefined4 __thiscall FUN_006e0a70(void *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 4) = 2;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  *(undefined4 *)((int)this + 8) = 2;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined1 *)((int)this + 0x3d) = 0;
  if (param_1 == 1) {
    *(undefined1 *)((int)this + 0x3c) = 1;
    *(undefined1 *)((int)this + 0x3d) = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -2;
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 4) = 1;
      *(undefined4 *)((int)this + 0xc) = 0x3f000000;
      *(undefined4 *)((int)this + 8) = 1;
      *(undefined4 *)((int)this + 0x38) = 0x3f333333;
      *(undefined1 *)((int)this + 0x3c) = 1;
      return 0;
    }
  }
  return iVar1;
}

