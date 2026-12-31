// hkpCollisionDispatcher::updateHasAlternateType(hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, int)  Linux 0x11feb50

/* hkpCollisionDispatcher::updateHasAlternateType(hkcdShapeType::ShapeTypeEnum,
   hkcdShapeType::ShapeTypeEnum, int) */

void __thiscall
hkpCollisionDispatcher::updateHasAlternateType
          (hkpCollisionDispatcher *this,int param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  *(uint *)(this + (long)param_2 * 4 + 0x220) =
       *(uint *)(this + (long)param_2 * 4 + 0x220) | *(uint *)(this + (long)param_3 * 4 + 0x220);
  if (0 < *(int *)(this + 0x2930)) {
    do {
      if (((undefined4 *)(*(long *)(this + 0x2928) + lVar2))[1] == param_2) {
        updateHasAlternateType
                  (this,*(undefined4 *)(*(long *)(this + 0x2928) + lVar2),param_2,param_4 + 1);
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar1 < *(int *)(this + 0x2930));
  }
  return;
}

