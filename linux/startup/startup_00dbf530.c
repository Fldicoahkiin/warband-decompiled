// _INIT_400  Linux 0xdbf530

void _INIT_400(void)

{
  hkClass::hkClass((hkClass *)hkpAabbPhantomClass,"hkpAabbPhantom",(hkClass *)hkpPhantomClass,0x130,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&hkpAabbPhantom::Members,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  DAT_0487a580 = FUN_00dbf4e0();
  hkpAabbPhantomTypeInfo = "hkpAabbPhantom";
  DAT_0487a568 = "!hkpAabbPhantom";
  DAT_0487a570 = FUN_0124a9c0;
  DAT_0487a578 = FUN_0124a9b0;
  DAT_0487a588 = 0x130;
  return;
}

