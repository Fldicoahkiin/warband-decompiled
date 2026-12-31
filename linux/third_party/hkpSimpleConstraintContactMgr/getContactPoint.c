// hkpSimpleConstraintContactMgr::getContactPoint(unsigned short)  Linux 0x12967e0

/* hkpSimpleConstraintContactMgr::getContactPoint(unsigned short) */

long __thiscall
hkpSimpleConstraintContactMgr::getContactPoint(hkpSimpleConstraintContactMgr *this,ushort param_1)

{
  return *(long *)(this + 0x60) + 0x30 +
         (ulong)*(byte *)(*(long *)(this + 0x38) + (ulong)param_1) * 0x20;
}

