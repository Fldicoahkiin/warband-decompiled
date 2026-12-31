// hkgpIndexedMesh::appendFromGeometry(hkGeometry const&)  Linux 0x13d4c60

/* hkgpIndexedMesh::appendFromGeometry(hkGeometry const&) */

void __thiscall hkgpIndexedMesh::appendFromGeometry(hkgpIndexedMesh *this,hkGeometry *param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      appendTriangle(this,(Triangle *)(uVar2 * 0x10 + *(long *)(param_1 + 0x20)),uVar2);
      iVar1 = (int)uVar2;
      uVar2 = uVar2 + 1;
    } while (iVar1 + 1 < *(int *)(param_1 + 0x28));
  }
  return;
}

