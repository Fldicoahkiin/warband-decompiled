// hkgpIndexedMesh::appendFromMesh(hkgpIndexedMesh const&)  Linux 0x13d4ca0

/* hkgpIndexedMesh::appendFromMesh(hkgpIndexedMesh const&) */

void __thiscall hkgpIndexedMesh::appendFromMesh(hkgpIndexedMesh *this,hkgpIndexedMesh *param_1)

{
  undefined8 *puVar1;
  ulong local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  for (puVar1 = *(undefined8 **)(param_1 + 0x30); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    local_38 = *(ulong *)(puVar1[2] + 0x10);
    local_30 = *(undefined8 *)(puVar1[3] + 0x10);
    local_28 = *(undefined8 *)(puVar1[4] + 0x10);
    appendTriangle(this,&local_38,puVar1[8],*(int *)((long)puVar1 + 0x4c),0);
  }
  return;
}

