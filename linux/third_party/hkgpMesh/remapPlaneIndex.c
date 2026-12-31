// hkgpMesh::remapPlaneIndex(int, int)  Linux 0x13d9bc0

/* hkgpMesh::remapPlaneIndex(int, int) */

void __thiscall hkgpMesh::remapPlaneIndex(hkgpMesh *this,int param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = *(long **)(this + 0x30);
  do {
    plVar2 = plVar1;
    if (plVar1 == (long *)0x0) {
      return;
    }
    while (plVar1 = (long *)*plVar2, *(int *)((long)plVar2 + 0x54) != param_1) {
      plVar2 = plVar1;
      if (plVar1 == (long *)0x0) {
        return;
      }
    }
    *(int *)((long)plVar2 + 0x54) = param_2;
  } while( true );
}

