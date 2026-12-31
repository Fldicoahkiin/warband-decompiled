// Agent::is_charging() const  Linux 0x10831c0

/* Agent::is_charging() const */

undefined8 __thiscall Agent::is_charging(Agent *this)

{
  long lVar1;
  
  if (*(int *)(this + 0x828) - 0x84U < 2) {
    if (*(int *)(this + 0x82c) - 0x84U < 2) goto LAB_010831ec;
  }
  else if ((*(int *)(this + 0x828) == 0x1dc) && (*(int *)(this + 0x82c) == 0x1dc)) {
LAB_010831ec:
    lVar1 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
    return CONCAT71((int7)((ulong)lVar1 >> 8),0.1 < *(float *)(lVar1 + 0xe0));
  }
  return 0;
}

