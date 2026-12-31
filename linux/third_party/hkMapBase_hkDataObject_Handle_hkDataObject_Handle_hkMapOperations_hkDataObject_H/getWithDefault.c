// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::getWithDefault(hkDataObject_Handle, hkDataObject_Handle) const  Linux 0x135c5b0

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::getWithDefault(hkDataObject_Handle, hkDataObject_Handle) const */

undefined1  [16]
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
getWithDefault(long *param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  ulong *puVar2;
  undefined1 auVar3 [16];
  
  if (0 < (int)*(uint *)((long)param_1 + 0xc)) {
    uVar1 = (int)(param_2 >> 4) * -0x61c8864f;
    while( true ) {
      uVar1 = uVar1 & *(uint *)((long)param_1 + 0xc);
      puVar2 = (ulong *)((ulong)uVar1 * 0x20 + *param_1);
      if (*puVar2 == 0xffffffffffffffff) break;
      if ((*puVar2 == param_2) && (puVar2[1] == param_3)) {
        return *(undefined1 (*) [16])(puVar2 + 2);
      }
      uVar1 = uVar1 + 1;
    }
  }
  auVar3._8_8_ = param_5;
  auVar3._0_8_ = param_4;
  return auVar3;
}

