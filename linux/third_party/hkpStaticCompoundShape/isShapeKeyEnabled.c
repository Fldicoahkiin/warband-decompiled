// hkpStaticCompoundShape::isShapeKeyEnabled(unsigned int) const  Linux 0x12e9ea0

/* hkpStaticCompoundShape::isShapeKeyEnabled(unsigned int) const */

uint __thiscall hkpStaticCompoundShape::isShapeKeyEnabled(hkpStaticCompoundShape *this,uint param_1)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  
  do {
    lVar4 = (long)(int)(param_1 >> ((byte)this[0x28] & 0x1f)) * 0x50 + *(long *)(this + 0x30);
    uVar2 = *(uint *)(lVar4 + 0xc);
    if ((uVar2 & 0x10) != 0) {
      return 0;
    }
    uVar5 = *(uint *)(this + 0x2c) & param_1;
    bVar3 = (byte)uVar5;
    if (uVar5 < 0x25) {
      if ((uVar2 & 0x20) != 0) {
        if (uVar5 < 0xd) {
          bVar1 = bVar3 + 0xb;
        }
        else {
          bVar1 = bVar3 - 0xd;
          uVar2 = *(uint *)(lVar4 + 0x2c);
        }
        bVar1 = (uVar2 & 0xc0ffffff & 1 << (bVar1 & 0x1f)) == 0;
        goto LAB_012e9f33;
      }
    }
    else if ((uVar2 & 0x40) != 0) {
      bVar1 = hkpShapeKeyTable::exists((hkpShapeKeyTable *)(this + 0x50),param_1);
      bVar1 = bVar1 ^ 1;
LAB_012e9f33:
      if (bVar1 == 0) {
        return 0;
      }
    }
    this = *(hkpStaticCompoundShape **)(lVar4 + 0x30);
    if (this[0xc] == (hkpStaticCompoundShape)0x8) {
      if (uVar5 < 0x100) {
        return 1 << (bVar3 & 0x1f) & *(uint *)(this + (ulong)(uVar5 >> 5) * 4 + 0x60);
      }
      return 1;
    }
    if (this[0xc] != (hkpStaticCompoundShape)0x10) {
      return 1;
    }
    param_1 = uVar5;
  } while( true );
}

