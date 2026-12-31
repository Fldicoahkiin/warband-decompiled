// hkJobQueueHwSetup::hkJobQueueHwSetup()  Linux 0x1382520

/* hkJobQueueHwSetup::hkJobQueueHwSetup() */

void __thiscall hkJobQueueHwSetup::hkJobQueueHwSetup(hkJobQueueHwSetup *this)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 1;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  uVar1 = *(undefined4 *)(hkSingleton<hkHardwareInfo>::s_instance + 0xc);
  *(undefined4 *)(this + 8) = 0;
  this[4] = (hkJobQueueHwSetup)0x1;
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}

