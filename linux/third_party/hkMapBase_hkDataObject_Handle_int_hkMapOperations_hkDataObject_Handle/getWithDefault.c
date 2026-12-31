// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::getWithDefault(hkDataObject_Handle, int) const  Linux 0x135fb90

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::getWithDefault(hkDataObject_Handle, int) const */

undefined4
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getWithDefault
          (long *param_1,ulong param_2,ulong param_3,undefined4 param_4)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)((long)param_1 + 0xc);
  if (0 < (int)uVar2) {
    uVar4 = (int)(param_2 >> 4) * -0x61c8864f & uVar2;
    puVar1 = (ulong *)(*param_1 + (ulong)uVar4 * 0x18);
    uVar3 = *puVar1;
    while (uVar3 != 0xffffffffffffffff) {
      if ((uVar3 == param_2) && (puVar1[1] == param_3)) {
        return (int)puVar1[2];
      }
      uVar4 = uVar4 + 1 & uVar2;
      puVar1 = (ulong *)(*param_1 + (ulong)uVar4 * 0x18);
      uVar3 = *puVar1;
    }
  }
  return param_4;
}

