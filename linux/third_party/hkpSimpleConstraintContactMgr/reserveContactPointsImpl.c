// hkpSimpleConstraintContactMgr::reserveContactPointsImpl(int)  Linux 0x12967a0

/* hkpSimpleConstraintContactMgr::reserveContactPointsImpl(int) */

bool __thiscall
hkpSimpleConstraintContactMgr::reserveContactPointsImpl
          (hkpSimpleConstraintContactMgr *this,int param_1)

{
  bool bVar1;
  
  bVar1 = (int)(*(ushort *)(*(long *)(this + 0x60) + 0xc) - 1) <=
          (int)((uint)*(ushort *)(*(long *)(this + 0x60) + 4) + param_1 +
               (uint)*(ushort *)(this + 0x18));
  if (!bVar1) {
    *(ushort *)(this + 0x18) = *(ushort *)(this + 0x18) + (short)param_1 & 0xff;
  }
  return bVar1;
}

