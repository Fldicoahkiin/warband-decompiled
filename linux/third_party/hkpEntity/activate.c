// hkpEntity::activate()  Linux 0x1253db0

/* hkpEntity::activate() */

void __thiscall hkpEntity::activate(hkpEntity *this)

{
  hkpSimulationIsland *phVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  
  phVar1 = *(hkpSimulationIsland **)(this + 0x128);
  if ((((phVar1 != (hkpSimulationIsland *)0x0) && (((byte)phVar1[0x32] & 4) != 0)) ||
      (this[0x15c] == (hkpEntity)0x5)) || (*(hkpWorld **)(this + 0x10) == (hkpWorld *)0x0)) {
    return;
  }
  *(undefined2 *)(this + 0x15e) = 0;
  *(undefined2 *)(this + 0x160) = 0;
  hkpWorldOperationUtil::markIslandActive(*(hkpWorld **)(this + 0x10),phVar1);
  lVar2 = *(long *)(this + 0x10);
  if (((byte)*(hkpEntity *)(lVar2 + 0x3ef) & 3) < ((byte)this[0x15d] & 3)) {
    uVar3 = ~(ushort)*(byte *)(lVar2 + 0x3ed) << 0xe;
  }
  else {
    uVar3 = (ushort)*(byte *)(lVar2 + 0x3ed) << 0xe;
  }
  uVar4 = (ushort)*(byte *)(lVar2 + 0x3ee);
  if ((byte)*(hkpEntity *)(lVar2 + 0x3ef) < (byte)this[0x15d]) {
    uVar4 = ~(ushort)*(byte *)(lVar2 + 0x3ee);
  }
  *(ushort *)(this + 0x15e) = *(ushort *)(this + 0x15e) & 0x3fff | uVar3;
  *(ushort *)(this + 0x160) = *(ushort *)(this + 0x160) & 0x3fff | uVar4 << 0xe;
  return;
}

