// hkImage::createImage(hkImage::Descriptor const&)  macOS 0x10072e520

undefined8 FUN_10072e520(undefined8 param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),0x38);
  FUN_10072e270(uVar2,param_1);
  return uVar2;
}

