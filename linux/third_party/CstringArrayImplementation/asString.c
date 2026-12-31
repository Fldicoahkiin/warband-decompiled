// CstringArrayImplementation::asString(int) const  Linux 0x1351000

/* CstringArrayImplementation::asString(int) const */

undefined8 __thiscall
CstringArrayImplementation::asString(CstringArrayImplementation *this,int param_1)

{
  return *(undefined8 *)(*(long *)(this + 0x10) + (long)param_1 * 8);
}

