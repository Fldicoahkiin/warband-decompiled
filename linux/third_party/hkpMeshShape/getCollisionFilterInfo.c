// hkpMeshShape::getCollisionFilterInfo(unsigned int) const  Linux 0x1236040

/* hkpMeshShape::getCollisionFilterInfo(unsigned int) const */

undefined4 __thiscall hkpMeshShape::getCollisionFilterInfo(hkpMeshShape *this,uint param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  
  lVar1 = (long)(int)(param_1 >> (0x20 - (byte)*(undefined4 *)(this + 0x40) & 0x1f)) * 0x50 +
          *(long *)(this + 0x48);
  if (*(long *)(lVar1 + 0x28) != 0) {
    puVar4 = (ushort *)
             (*(long *)(lVar1 + 0x28) +
             (ulong)((0xffffffffU >> ((byte)*(undefined4 *)(this + 0x40) & 0x1f) & param_1) *
                    *(int *)(lVar1 + 0x30)));
    if (*(char *)(lVar1 + 0x19) == '\x01') {
      uVar2 = (uint)(byte)*puVar4;
    }
    else {
      uVar2 = (uint)*puVar4;
    }
    puVar3 = (undefined4 *)((long)(int)(uVar2 * *(int *)(lVar1 + 0x40)) + *(long *)(lVar1 + 0x38));
    if (puVar3 != (undefined4 *)0x0) {
      return *puVar3;
    }
  }
  return 0;
}

