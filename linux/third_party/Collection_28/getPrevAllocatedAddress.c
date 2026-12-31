// hkcdPlanarGeometryPrimitives::Collection<28>::getPrevAllocatedAddress(int) const  Linux 0x1134570

/* hkcdPlanarGeometryPrimitives::Collection<28>::getPrevAllocatedAddress(int) const */

int __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::getPrevAllocatedAddress
          (Collection<28> *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  
  lVar2 = *(long *)(this + 0x10);
  do {
    if (*(int *)(lVar2 + (long)(param_1 + -1) * 4) < 0) {
      param_1 = param_1 - *(int *)(lVar2 + (long)(param_1 + -2) * 4);
    }
    else {
      iVar4 = param_1 + -2;
      if ((-1 < iVar4) && ((*(byte *)(lVar2 + 3 + (long)iVar4 * 4) & 0x40) == 0)) {
        puVar3 = (uint *)(lVar2 + -4 + (long)iVar4 * 4);
        do {
          iVar4 = iVar4 + -1;
          if (iVar4 == -1) break;
          uVar1 = *puVar3;
          puVar3 = puVar3 + -1;
        } while ((uVar1 & 0x40000000) == 0);
      }
      param_1 = iVar4 + 1;
    }
    if (param_1 < 1) {
      return param_1;
    }
    if (-1 < *(int *)(lVar2 + (long)param_1 * 4)) {
      return param_1;
    }
  } while( true );
}

