// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::findKey(hkDataObject_Handle) const  Linux 0x135fb00

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::findKey(hkDataObject_Handle) const */

ulong hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::findKey
                (long *param_1,ulong param_2,ulong param_3)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)((long)param_1 + 0xc);
  if (0 < (int)uVar2) {
    uVar4 = (int)(param_2 >> 4) * -0x61c8864f;
    while( true ) {
      uVar4 = uVar4 & uVar2;
      puVar1 = (ulong *)(*param_1 + (ulong)uVar4 * 0x18);
      uVar3 = *puVar1;
      if (uVar3 == 0xffffffffffffffff) break;
      if ((uVar3 == param_2) && (puVar1[1] == param_3)) {
        return (ulong)uVar4;
      }
      uVar4 = uVar4 + 1;
    }
  }
  return (long)(int)(uVar2 + 1);
}

