// hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong>::tryAllocateNode(hkResult&)  Linux 0x13ef9a0

/* hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong>::tryAllocateNode(hkResult&) */

undefined8 __thiscall
hkcdDynamicTree::DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
::tryAllocateNode(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                  *this,hkResult *param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  if (*(long *)(this + 0x10) == 0) {
    iVar2 = reserveNodes(this,1);
    *(int *)param_1 = iVar2;
    if (iVar2 != 0) {
      return 0;
    }
  }
  else {
    *(undefined4 *)param_1 = 0;
  }
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)((long)(int)uVar1 * 0x40 + *(long *)this);
  return uVar1;
}

