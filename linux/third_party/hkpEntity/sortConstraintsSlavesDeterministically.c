// hkpEntity::sortConstraintsSlavesDeterministically()  Linux 0x1254250

/* hkpEntity::sortConstraintsSlavesDeterministically() */

void __thiscall hkpEntity::sortConstraintsSlavesDeterministically(hkpEntity *this)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  if (this[0x15c] == (hkpEntity)0x5) {
    iVar6 = *(int *)(this + 0x110);
    if (1 < iVar6) {
      FUN_012529a0(*(undefined8 *)(this + 0x108),0,iVar6 + -1);
      iVar6 = *(int *)(this + 0x110);
    }
    if (0 < iVar6) {
      lVar8 = 0;
      iVar6 = 0;
      do {
        while( true ) {
          lVar2 = *(long *)(*(long *)(this + 0x108) + lVar8);
          uVar4 = *(ulong *)(lVar2 + 0x30) ^ *(ulong *)(lVar2 + 0x28) ^ (ulong)this;
          uVar1 = *(ushort *)(uVar4 + 0x100);
          if (uVar1 != 0) break;
LAB_012542e5:
          iVar6 = iVar6 + 1;
          lVar8 = lVar8 + 8;
          if (*(int *)(this + 0x110) <= iVar6) {
            return;
          }
        }
        plVar5 = *(long **)(uVar4 + 0xf8);
        iVar7 = 0;
        lVar3 = *plVar5;
        while (lVar3 != lVar2) {
          plVar5 = plVar5 + 10;
          iVar7 = iVar7 + 1;
          if ((int)(uint)uVar1 <= iVar7) goto LAB_012542e5;
          lVar3 = *plVar5;
        }
        *(short *)((long)plVar5 + 0x42) = (short)iVar6;
        iVar6 = iVar6 + 1;
        lVar8 = lVar8 + 8;
        if (*(int *)(this + 0x110) <= iVar6) {
          return;
        }
      } while( true );
    }
  }
  return;
}

