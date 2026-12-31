// _INIT_419  Linux 0xdc0730

void _INIT_419(void)

{
  hkClass::hkClass((hkClass *)hkpDefaultWorldMemoryWatchDogClass,"hkpDefaultWorldMemoryWatchDog",
                   (hkClass *)hkWorldMemoryAvailableWatchDogClass,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&hkpDefaultWorldMemoryWatchDog::Members,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkpDefaultWorldMemoryWatchDogTypeInfo = "hkpDefaultWorldMemoryWatchDog";
  DAT_0487b248 = "!hkpDefaultWorldMemoryWatchDog";
  DAT_0487b250 = FUN_012528e0;
  DAT_0487b258 = FUN_012528f0;
  DAT_0487b268 = 0x10;
  DAT_0487b260 = &PTR__hkpDefaultWorldMemoryWatchDog_019ccbf0;
  return;
}

