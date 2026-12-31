// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::findKey(hkDataObject_Handle) const  Linux 0x135c520

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::findKey(hkDataObject_Handle) const */

ulong hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
      findKey(long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong *puVar4;
  
  uVar1 = *(uint *)((long)param_1 + 0xc);
  if (0 < (int)uVar1) {
    uVar3 = (int)(param_2 >> 4) * -0x61c8864f;
    while( true ) {
      uVar3 = uVar3 & uVar1;
      puVar4 = (ulong *)((ulong)uVar3 * 0x20 + *param_1);
      uVar2 = *puVar4;
      if (uVar2 == 0xffffffffffffffff) break;
      if ((uVar2 == param_2) && (puVar4[1] == param_3)) {
        return (ulong)uVar3;
      }
      uVar3 = uVar3 + 1;
    }
  }
  return (long)(int)(uVar1 + 1);
}

