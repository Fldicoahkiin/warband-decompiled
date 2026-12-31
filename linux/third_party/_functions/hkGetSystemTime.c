// _hkGetSystemTime  Linux 0x13b8920

time_t hkGetSystemTime(void)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  return tVar1;
}

