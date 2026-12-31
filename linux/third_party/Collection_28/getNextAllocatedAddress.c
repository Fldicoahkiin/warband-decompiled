// hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(unsigned int) const  Linux 0x1134500

/* hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(unsigned int) const */

uint __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress
          (Collection<28> *this,uint param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  
  lVar1 = *(long *)(this + 0x10);
  lVar5 = (long)(int)param_1;
  iVar4 = *(int *)(lVar1 + lVar5 * 4);
  do {
    if (iVar4 < 0) {
      uVar2 = param_1 + *(int *)(lVar1 + 8 + lVar5 * 4);
    }
    else {
      do {
        uVar3 = param_1 + 1;
        uVar2 = uVar3;
        if ((*(byte *)(lVar1 + 3 + (long)(int)param_1 * 4) & 0x40) != 0) break;
        param_1 = param_1 + 2;
        uVar2 = param_1;
      } while ((*(byte *)(lVar1 + 3 + (long)(int)uVar3 * 4) & 0x40) == 0);
    }
    param_1 = uVar2;
    if (*(int *)(this + 0x18) - 4U <= param_1) {
      return 0;
    }
    lVar5 = (long)(int)param_1;
    iVar4 = *(int *)(lVar1 + lVar5 * 4);
    if (-1 < iVar4) {
      return param_1;
    }
  } while( true );
}

