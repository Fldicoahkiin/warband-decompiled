// RealArrayImplementation::setReal(int, float)  Linux 0x1350d80

/* RealArrayImplementation::setReal(int, float) */

void __thiscall
RealArrayImplementation::setReal(RealArrayImplementation *this,int param_1,float param_2)

{
  *(float *)(*(long *)(this + 0x10) + (long)param_1 * 4) = param_2;
  return;
}

