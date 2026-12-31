// hkpProjectileGun::getFirstActiveProjectile() const  Linux 0x132ac00

/* hkpProjectileGun::getFirstActiveProjectile() const */

long __thiscall hkpProjectileGun::getFirstActiveProjectile(hkpProjectileGun *this)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x48) < 1) {
LAB_0132ac3a:
    lVar2 = 0;
  }
  else {
    lVar2 = **(long **)(this + 0x40);
    if ((*(byte *)(lVar2 + 0x18) & 1) != 0) {
      plVar3 = *(long **)(this + 0x40) + 1;
      plVar1 = plVar3 + (*(int *)(this + 0x48) - 1);
      do {
        if (plVar3 == plVar1) goto LAB_0132ac3a;
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
      } while ((*(byte *)(lVar2 + 0x18) & 1) != 0);
    }
  }
  return lVar2;
}

