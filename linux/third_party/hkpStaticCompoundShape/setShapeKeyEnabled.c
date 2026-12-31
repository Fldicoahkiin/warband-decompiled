// hkpStaticCompoundShape::setShapeKeyEnabled(unsigned int, unsigned int)  Linux 0x12e9d40

/* hkpStaticCompoundShape::setShapeKeyEnabled(unsigned int, unsigned int) */

void __thiscall
hkpStaticCompoundShape::setShapeKeyEnabled(hkpStaticCompoundShape *this,uint param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  
  lVar4 = (long)(int)(param_1 >> ((byte)this[0x28] & 0x1f)) * 0x50 + *(long *)(this + 0x30);
  uVar2 = *(uint *)(lVar4 + 0xc);
  uVar6 = uVar2 & 0x7f;
  if ((uVar2 & 1) == 0) {
    uVar5 = *(uint *)(this + 0x2c) & param_1;
    if (uVar5 < 0x25) {
      if ((param_2 == 0) || ((uVar2 & 0x20) != 0)) {
        if (uVar5 < 0xd) {
          bVar3 = (char)uVar5 + 0xb;
          lVar1 = lVar4;
        }
        else {
          bVar3 = (char)uVar5 - 0xd;
          uVar2 = *(uint *)(lVar4 + 0x2c);
          lVar1 = lVar4 + 0x20;
        }
        uVar5 = 1 << (bVar3 & 0x1f);
        if (param_2 == 0) {
          *(uint *)(lVar1 + 0xc) = uVar2 | uVar5 | 0x3f000000;
          *(uint *)(lVar4 + 0xc) = *(uint *)(lVar4 + 0xc) & 0xc0ffff80 | uVar6 | 0x3f000020;
        }
        else {
          *(uint *)(lVar1 + 0xc) = ~uVar5 & uVar2 | 0x3f000000;
        }
      }
    }
    else if (param_2 == 0) {
      hkpShapeKeyTable::insert((hkpShapeKeyTable *)(this + 0x50),param_1);
      *(uint *)(lVar4 + 0xc) = *(uint *)(lVar4 + 0xc) & 0xc0ffff80 | uVar6 | 0x3f000040;
    }
    else if (((uVar2 & 0x40) != 0) &&
            (hkpShapeKeyTable::remove((hkpShapeKeyTable *)(this + 0x50),param_1),
            *(int *)(this + 0x58) == 0)) {
      *(uint *)(lVar4 + 0xc) = uVar2 & 0x3f | *(uint *)(lVar4 + 0xc) & 0xc0ffff80 | 0x3f000000;
    }
  }
  else {
    uVar5 = uVar2 & 0x6f;
    if (param_2 == 0) {
      uVar5 = uVar6 | 0x10;
    }
    *(uint *)(lVar4 + 0xc) = uVar2 & 0xc0ffff80 | 0x3f000000 | uVar5;
  }
  return;
}

