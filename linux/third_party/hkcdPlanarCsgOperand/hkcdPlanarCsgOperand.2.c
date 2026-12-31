// hkcdPlanarCsgOperand::hkcdPlanarCsgOperand(hkFinishLoadedObjectFlag)  Linux 0x1125040

/* hkcdPlanarCsgOperand::hkcdPlanarCsgOperand(hkFinishLoadedObjectFlag) */

void __thiscall hkcdPlanarCsgOperand::hkcdPlanarCsgOperand(hkcdPlanarCsgOperand *this,int param_2)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarCsgOperand_0196dd90;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

