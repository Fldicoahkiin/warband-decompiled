// hkpExtendedMeshShape::getMeshMaterial(unsigned int) const  Linux 0x1234290

/* hkpExtendedMeshShape::getMeshMaterial(unsigned int) const */

long __thiscall hkpExtendedMeshShape::getMeshMaterial(hkpExtendedMeshShape *this,uint param_1)

{
  int iVar1;
  hkpExtendedMeshShape *phVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar4 = (param_1 & 0x7fffffff) >> (0x20 - (byte)*(undefined4 *)(this + 0xe8) & 0x1f);
  if ((int)param_1 < 0) {
    phVar2 = (hkpExtendedMeshShape *)((long)(int)uVar4 * 0x50 + *(long *)(this + 0x100));
  }
  else {
    phVar2 = this + 0x30;
    if (*(int *)(this + 0xf8) != 1) {
      phVar2 = (hkpExtendedMeshShape *)((long)(int)uVar4 * 0x90 + *(long *)(this + 0xf0));
    }
  }
  iVar1 = (int)(short)*(ushort *)(phVar2 + 4);
  if ((iVar1 < 1) || (*(long *)(phVar2 + 8) == 0)) {
    return 0;
  }
  puVar3 = (ushort *)
           (*(long *)(phVar2 + 8) +
           (long)(int)((uint)*(ushort *)(phVar2 + 6) *
                      (0xffffffffU >> ((byte)*(undefined4 *)(this + 0xe8) & 0x1f) & param_1)));
  if ((*(ushort *)phVar2 & 6) == 2) {
    return (long)(int)((uint)(byte)*puVar3 * iVar1) + *(long *)(phVar2 + 0x10);
  }
  return (long)(int)((uint)*puVar3 * iVar1) + *(long *)(phVar2 + 0x10);
}

