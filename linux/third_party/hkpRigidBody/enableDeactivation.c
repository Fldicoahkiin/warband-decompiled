// hkpRigidBody::enableDeactivation(bool)  Linux 0x125de70

/* hkpRigidBody::enableDeactivation(bool) */

void __thiscall hkpRigidBody::enableDeactivation(hkpRigidBody *this,bool param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  
  if (!param_1) {
    this[0x15d] = (hkpRigidBody)0xff;
    *(undefined2 *)(this + 0x15e) = 0;
    *(undefined2 *)(this + 0x160) = 0;
    return;
  }
  cVar5 = isDeactivationEnabled(this);
  if (cVar5 == '\0') {
    lVar4 = *(long *)(this + 0x10);
    if (lVar4 == 0) {
      uVar6 = *(uint *)(this + 0x134) & 0xf;
      this[0x15d] = SUB41(uVar6,0);
      *(ushort *)(this + 0x15e) =
           ~-(ushort)((*(uint *)(this + 0x134) & 3) == 0) & 0xc000 |
           *(ushort *)(this + 0x15e) & 0x3fff;
      *(ushort *)(this + 0x160) =
           ~-(ushort)(uVar6 == 0) & 0xc000 | *(ushort *)(this + 0x160) & 0x3fff;
      return;
    }
    bVar1 = *(byte *)(lVar4 + 0x3ef);
    bVar2 = *(byte *)(lVar4 + 0x3ed);
    bVar3 = *(byte *)(lVar4 + 0x3ee);
    uVar6 = *(uint *)(this + 0x134) & 0xf;
    uVar8 = (ushort)bVar2;
    this[0x15d] = SUB41(uVar6,0);
    if ((bVar1 & 3) < ((byte)*(uint *)(this + 0x134) & 3)) {
      uVar8 = ~(ushort)bVar2;
    }
    uVar7 = (ushort)bVar3;
    if (bVar1 < uVar6) {
      uVar7 = ~(ushort)bVar3;
    }
    *(ushort *)(this + 0x15e) = *(ushort *)(this + 0x15e) & 0x3fff | uVar8 << 0xe;
    *(ushort *)(this + 0x160) = *(ushort *)(this + 0x160) & 0x3fff | uVar7 << 0xe;
  }
  return;
}

