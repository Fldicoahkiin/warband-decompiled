// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::getSizeInBytesFor(int)  Linux 0x135fe30

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::getSizeInBytesFor(int) */

int hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::getSizeInBytesFor
              (int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 * 2 < 9) {
    return 0xc0;
  }
  iVar1 = 8;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 * 2;
  } while (iVar1 < param_1 * 2);
  return iVar2 * 0x30;
}

