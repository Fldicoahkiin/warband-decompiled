// hkRefCountedProperties::accessProperty(unsigned short) const  Linux 0x111f9d0

/* hkRefCountedProperties::accessProperty(unsigned short) const */

undefined8 __thiscall
hkRefCountedProperties::accessProperty(hkRefCountedProperties *this,ushort param_1)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(this + 8) + -1;
  if (-1 < iVar4) {
    puVar1 = (undefined8 *)(*(long *)this + (long)iVar4 * 0x10);
    uVar2 = *(ushort *)(puVar1 + 1);
    puVar3 = (undefined8 *)(*(long *)this + -0x10 + (long)iVar4 * 0x10);
    while( true ) {
      if (uVar2 == param_1) {
        return *puVar1;
      }
      iVar4 = iVar4 + -1;
      if (iVar4 == -1) break;
      uVar2 = *(ushort *)(puVar3 + 1);
      puVar1 = puVar3;
      puVar3 = puVar3 + -2;
    }
  }
  return 0;
}

