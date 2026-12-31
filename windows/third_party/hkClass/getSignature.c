// hkClass::getSignature(int) const  Windows 0x6495f0

undefined4 __thiscall FUN_006495f0(void *this,byte param_1)

{
  undefined4 uVar1;
  undefined1 local_c [12];
  
  FUN_006554f0(0);
  while ((this != (void *)0x0 && (FUN_006493f0(local_c), (~param_1 & 1) != 0))) {
    this = (void *)FUN_00648cb0();
  }
  uVar1 = FUN_006554e0();
  return uVar1;
}

