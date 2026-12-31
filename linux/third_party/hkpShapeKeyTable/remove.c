// hkpShapeKeyTable::remove(unsigned int)  Linux 0x1318ee0

/* hkpShapeKeyTable::remove(unsigned int) */

void __thiscall hkpShapeKeyTable::remove(hkpShapeKeyTable *this,uint param_1)

{
  int iVar1;
  Block *pBVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  sbyte sVar6;
  Block *pBVar7;
  Block *this_00;
  uint uVar8;
  int *piVar9;
  undefined8 *in_FS_OFFSET;
  
  if (*(long *)this == 0) {
    return;
  }
  uVar8 = (param_1 + 0x63c7 ^ param_1 >> 6) & 0x1f;
  lVar3 = (ulong)uVar8 * 0x110;
  pBVar7 = (Block *)(*(long *)this + lVar3);
  while (*(uint *)(pBVar7 + 0xf8) < param_1) {
    pBVar7 = *(Block **)(pBVar7 + 0x100);
    if (pBVar7 == (Block *)0x0) {
      return;
    }
  }
  lVar5 = 0;
  do {
    uVar4 = (uint)lVar5;
    if (param_1 < *(uint *)(pBVar7 + lVar5 * 4)) {
      return;
    }
    if (*(uint *)(pBVar7 + lVar5 * 4) == param_1) {
      if ((int)uVar4 < 0x3d) {
        hkString::memMove(pBVar7 + (long)(int)uVar4 * 4,pBVar7 + (long)(int)(uVar4 + 1) * 4,
                          ~uVar4 * 4 + 0xfc);
      }
      break;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x3f);
  this_00 = *(Block **)(pBVar7 + 0x100);
  if (this_00 == (Block *)0x0) {
    *(undefined4 *)(pBVar7 + 0xf8) = 0xffffffff;
LAB_01318fe7:
    piVar9 = (int *)(lVar3 + *(long *)this);
    iVar1 = *piVar9;
  }
  else {
    *(undefined4 *)(pBVar7 + 0xf8) = *(undefined4 *)this_00;
    while (hkString::memMove(this_00,this_00 + 4,0xf8), *(int *)this_00 != -1) {
      pBVar2 = *(Block **)(this_00 + 0x100);
      if (pBVar2 == (Block *)0x0) {
        *(undefined4 *)(this_00 + 0xf8) = 0xffffffff;
        goto LAB_01318fe7;
      }
      *(undefined4 *)(this_00 + 0xf8) = *(undefined4 *)pBVar2;
      pBVar7 = this_00;
      this_00 = pBVar2;
    }
    Block::~Block(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x110);
    *(undefined8 *)(pBVar7 + 0x100) = 0;
    piVar9 = (int *)(lVar3 + *(long *)this);
    iVar1 = *piVar9;
  }
  if (iVar1 == -1) {
    sVar6 = (sbyte)uVar8;
    *(uint *)(this + 8) = *(uint *)(this + 8) & (-2 << sVar6 | 0xfffffffeU >> 0x20 - sVar6);
  }
  pBVar7 = *(Block **)(piVar9 + 0x40);
  if (pBVar7 != (Block *)0x0) {
    if (*(int *)pBVar7 != -1) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    Block::~Block(pBVar7);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pBVar7,0x110);
    piVar9[0x40] = 0;
    piVar9[0x41] = 0;
  }
  if (*(int *)(this + 8) == 0) {
    clear(this);
    return;
  }
  return;
}

