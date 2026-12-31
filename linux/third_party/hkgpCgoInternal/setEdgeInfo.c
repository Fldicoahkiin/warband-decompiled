// hkgpCgoInternal::setEdgeInfo(hkgpIndexedMeshDefinitions::Edge, hkgpCgoInternal::EdgeInfo*)  Linux 0x13f9dd0

/* hkgpCgoInternal::setEdgeInfo(hkgpIndexedMeshDefinitions::Edge, hkgpCgoInternal::EdgeInfo*) */

void hkgpCgoInternal::setEdgeInfo(long param_1,long param_2,int param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_4 != (long *)0x0) {
    *param_4 = param_2;
    *(int *)(param_4 + 1) = param_3;
  }
  *(long **)((long)*(int *)(param_2 + 0x40) * 0x40 + *(long *)(param_1 + 0x100) + 0x10 +
            (long)param_3 * 8) = param_4;
  uVar1 = *(ulong *)(param_2 + 0x28 + (long)param_3 * 8);
  uVar2 = uVar1 & 0xfffffffffffffffc;
  if (uVar2 != 0) {
    *(undefined8 *)
     ((long)*(int *)(uVar2 + 0x40) * 0x40 + *(long *)(param_1 + 0x100) + 0x10 +
     (ulong)((uint)uVar1 & 3) * 8) = 0;
  }
  return;
}

