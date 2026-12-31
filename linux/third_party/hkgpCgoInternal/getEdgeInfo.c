// hkgpCgoInternal::getEdgeInfo(hkgpIndexedMeshDefinitions::Edge) const  Linux 0x13f9d70

/* hkgpCgoInternal::getEdgeInfo(hkgpIndexedMeshDefinitions::Edge) const */

long hkgpCgoInternal::getEdgeInfo(long param_1,long param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)((long)*(int *)(param_2 + 0x40) * 0x40 + *(long *)(param_1 + 0x100) + 0x10 +
                   (long)param_3 * 8);
  if (lVar1 == 0) {
    uVar2 = *(ulong *)(param_2 + 0x28 + (long)param_3 * 8);
    uVar3 = uVar2 & 0xfffffffffffffffc;
    if (uVar3 != 0) {
      return *(long *)(*(long *)(param_1 + 0x100) + (long)*(int *)(uVar3 + 0x40) * 0x40 + 0x10 +
                      (ulong)((uint)uVar2 & 3) * 8);
    }
  }
  return lVar1;
}

