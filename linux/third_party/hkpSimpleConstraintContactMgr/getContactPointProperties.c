// hkpSimpleConstraintContactMgr::getContactPointProperties(unsigned short)  Linux 0x1296800

/* hkpSimpleConstraintContactMgr::getContactPointProperties(unsigned short) */

long __thiscall
hkpSimpleConstraintContactMgr::getContactPointProperties
          (hkpSimpleConstraintContactMgr *this,ushort param_1)

{
  long lVar1;
  
  if (*(byte *)(*(long *)(this + 0x38) + (ulong)param_1) == 0xff) {
    return 0;
  }
  lVar1 = *(long *)(this + 0x60);
  return lVar1 + 0x30 + (ulong)*(ushort *)(lVar1 + 6) * 0x20 +
         (long)(int)((uint)*(byte *)(*(long *)(this + 0x38) + (ulong)param_1) *
                    (uint)*(byte *)(lVar1 + 10));
}

