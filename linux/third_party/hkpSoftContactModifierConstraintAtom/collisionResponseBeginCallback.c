// hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Linux 0x12921a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&,
   hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&,
   hkpBodyVelocity&) */

void hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback
               (void *result,hkContactPoint *param_2,hkpSimpleConstraintInfoInitInput *param_3,
               hkpBodyVelocity *param_4,hkpSimpleConstraintInfoInitInput *param_5,
               hkpBodyVelocity *param_6)

{
  _DAT_0487ce40 = *(undefined8 *)param_4;
  uRam000000000487ce48 = *(undefined8 *)(param_4 + 8);
  _DAT_0487ce50 = *(undefined8 *)(param_4 + 0x10);
  uRam000000000487ce58 = *(undefined8 *)(param_4 + 0x18);
  _DAT_0487ce60 = *(undefined8 *)param_6;
  uRam000000000487ce68 = *(undefined8 *)(param_6 + 8);
  _DAT_0487ce70 = *(undefined8 *)(param_6 + 0x10);
  uRam000000000487ce78 = *(undefined8 *)(param_6 + 0x18);
  return;
}

