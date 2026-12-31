// hkcdDynamicAabbTree::reserveLeaves(int)  Linux 0x1175650

/* hkcdDynamicAabbTree::reserveLeaves(int) */

undefined8 __thiscall hkcdDynamicAabbTree::reserveLeaves(hkcdDynamicAabbTree *this,int param_1)

{
  undefined8 uVar1;
  
  if (*(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> **)
       (this + 0x10) ==
      (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *)0x0) {
    return 1;
  }
  uVar1 = hkcdDynamicTree::
          DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
          reserveNodes(*(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                         **)(this + 0x10),param_1 * 2);
  return uVar1;
}

