// hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x12921a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback
               (hkContactPoint *param_1,hkpSimpleConstraintInfoInitInput *param_2,
               hkpBodyVelocity *param_3,hkpSimpleConstraintInfoInitInput *param_4,
               hkpBodyVelocity *param_5)

{
  undefined8 *in_R9;
  
  _DAT_0487ce40 = *(undefined8 *)param_4;
  uRam000000000487ce48 = *(undefined8 *)(param_4 + 8);
  _DAT_0487ce50 = *(undefined8 *)(param_4 + 0x10);
  uRam000000000487ce58 = *(undefined8 *)(param_4 + 0x18);
  _DAT_0487ce60 = *in_R9;
  uRam000000000487ce68 = in_R9[1];
  _DAT_0487ce70 = in_R9[2];
  uRam000000000487ce78 = in_R9[3];
  return;
}

