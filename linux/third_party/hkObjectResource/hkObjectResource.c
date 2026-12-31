// hkObjectResource::hkObjectResource(hkVariant const&)  Linux 0x13654f0

/* hkObjectResource::hkObjectResource(hkVariant const&) */

ulong __thiscall hkObjectResource::hkObjectResource(hkObjectResource *this,hkVariant *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkObjectResource_019d8430;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 8);
  lVar3 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
  if ((lVar3 != 0) && (*(short *)(lVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar3 + 8);
      LOCK();
      bVar6 = uVar1 == *(uint *)(lVar3 + 8);
      if (bVar6) {
        *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
  }
  *(long *)(this + 0x20) = lVar3;
  uVar4 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x28))();
  uVar5 = uVar4;
  if ((uVar4 != 0) && (*(short *)(uVar4 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(uVar4 + 8);
      LOCK();
      uVar1 = *(uint *)(uVar4 + 8);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(uVar4 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
  }
  *(ulong *)(this + 0x28) = uVar4;
  return uVar5;
}

