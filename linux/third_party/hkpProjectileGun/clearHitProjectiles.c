// hkpProjectileGun::clearHitProjectiles()  Linux 0x132aa70

/* hkpProjectileGun::clearHitProjectiles() */

void __thiscall hkpProjectileGun::clearHitProjectiles(hkpProjectileGun *this)

{
  byte *pbVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = *(int *)(this + 0x48);
  if (0 < iVar3) {
    lVar4 = 0;
    do {
      plVar2 = (long *)(*(long *)(this + 0x40) + lVar4);
      lVar4 = lVar4 + 8;
      pbVar1 = (byte *)(*plVar2 + 0x18);
      *pbVar1 = *pbVar1 & 0xfd;
    } while (lVar4 != (ulong)(iVar3 - 1) * 8 + 8);
  }
  return;
}

