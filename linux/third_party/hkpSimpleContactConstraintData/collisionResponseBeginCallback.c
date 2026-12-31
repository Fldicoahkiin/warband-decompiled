// hkpSimpleContactConstraintData::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x12983a0

/* hkpSimpleContactConstraintData::collisionResponseBeginCallback(hkContactPoint const&,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void __thiscall
hkpSimpleContactConstraintData::collisionResponseBeginCallback
          (hkpSimpleContactConstraintData *this,hkContactPoint *param_1,
          hkpSimpleConstraintInfoInitInput *param_2,hkpBodyVelocity *param_3,
          hkpSimpleConstraintInfoInitInput *param_4,hkpBodyVelocity *param_5)

{
  ushort uVar1;
  hkContactPoint *this_00;
  
  this_00 = *(hkContactPoint **)(*(long *)(this + 0x38) + 0x20);
  if (this_00 == (hkContactPoint *)0x0) {
    return;
  }
  uVar1 = *(ushort *)this_00;
joined_r0x012983d8:
  if (uVar1 < 0x1f) {
    return;
  }
  do {
    if (uVar1 == 0x20) {
      hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback
                (this_00,(hkpSimpleConstraintInfoInitInput *)param_1,(hkpBodyVelocity *)param_2,
                 (hkpSimpleConstraintInfoInitInput *)param_3,(hkpBodyVelocity *)param_4);
    }
    else if (uVar1 < 0x21) {
      if (uVar1 == 0x1f) {
        hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback
                  (this_00,(hkpSimpleConstraintInfoInitInput *)param_1,(hkpBodyVelocity *)param_2,
                   (hkpSimpleConstraintInfoInitInput *)param_3,(hkpBodyVelocity *)param_4);
      }
    }
    else if (uVar1 == 0x22) {
      hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback
                (this_00,(hkpSimpleConstraintInfoInitInput *)param_1,(hkpBodyVelocity *)param_2,
                 (hkpSimpleConstraintInfoInitInput *)param_3,(hkpBodyVelocity *)param_4);
    }
    else if (uVar1 == 0x24) break;
    this_00 = *(hkContactPoint **)(this_00 + 0x18);
    uVar1 = *(ushort *)this_00;
    if (uVar1 < 0x1f) {
      return;
    }
  } while( true );
  hkpCenterOfMassChangerModifierConstraintAtom::collisionResponseBeginCallback
            ((hkpCenterOfMassChangerModifierConstraintAtom *)this_00,param_1,param_2,param_3,param_4
             ,param_5);
  this_00 = *(hkContactPoint **)(this_00 + 0x18);
  uVar1 = *(ushort *)this_00;
  goto joined_r0x012983d8;
}

