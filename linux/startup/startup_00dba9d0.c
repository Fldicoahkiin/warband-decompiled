// _INIT_361  Linux 0xdba9d0

void _INIT_361(void)

{
  hkClass::hkClass((hkClass *)hkpTypedBroadPhaseHandleClass,"hkpTypedBroadPhaseHandle",
                   (hkClass *)hkpBroadPhaseHandleClass,0xc,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpTypedBroadPhaseHandle::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTypedBroadPhaseHandleTypeInfo = "hkpTypedBroadPhaseHandle";
  DAT_04875a28 = "!hkpTypedBroadPhaseHandle";
  DAT_04875a30 = FUN_01222f00;
  DAT_04875a38 = FUN_01222f10;
  DAT_04875a40 = 0;
  DAT_04875a48 = 0xc;
  return;
}

