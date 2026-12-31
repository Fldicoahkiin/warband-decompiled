// hkDataArrayNative::setObject(int, hkDataObjectImpl*)  Linux 0x1358460

/* hkDataArrayNative::setObject(int, hkDataObjectImpl*) */

void __thiscall
hkDataArrayNative::setObject(hkDataArrayNative *this,int param_1,hkDataObjectImpl *param_2)

{
  if (*(int *)(this + 0x28) != 0x19) {
    hkVariantDataUtil::setPointer
              (*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x10),
               *(long *)(this + 0x18) + (long)(*(int *)(this + 0x24) * param_1),1);
  }
  return;
}

