// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::isOk() const  Linux 0x135c830

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::isOk() const */

undefined8 __thiscall
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::isOk
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *this)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  
  uVar1 = *(uint *)(this + 0xc);
  if (-1 < (int)uVar1) {
    puVar2 = *(ulong **)this;
    puVar5 = puVar2;
    do {
      uVar3 = *puVar5;
      if (uVar3 != 0xffffffffffffffff) {
        uVar4 = (int)(uVar3 >> 4) * -0x61c8864f;
        while( true ) {
          if ((uVar3 == puVar2[(ulong)(uVar4 & uVar1) * 4]) &&
             ((puVar2 + (ulong)(uVar4 & uVar1) * 4)[1] == puVar5[1])) break;
          uVar4 = (uVar4 & uVar1) + 1;
        }
      }
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar2 + (long)(int)uVar1 * 4 + 4);
  }
  return 1;
}

