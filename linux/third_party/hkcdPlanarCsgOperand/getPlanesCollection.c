// hkcdPlanarCsgOperand::getPlanesCollection() const  Linux 0x1125250

/* hkcdPlanarCsgOperand::getPlanesCollection() const */

undefined8 __thiscall hkcdPlanarCsgOperand::getPlanesCollection(hkcdPlanarCsgOperand *this)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(undefined8 *)(*(long *)(this + 0x10) + 0x20);
  }
  if (*(long *)(this + 0x20) == 0) {
    return 0;
  }
  return *(undefined8 *)(*(long *)(this + 0x20) + 0x28);
}

