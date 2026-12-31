// hkTypeManager::_isValidClassName(char const*)  Linux 0x136a0f0

/* hkTypeManager::_isValidClassName(char const*) */

undefined8 hkTypeManager::_isValidClassName(char *param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  if ((param_1 != (char *)0x0) && (bVar1 = *param_1, bVar1 != 0)) {
    if ((0x19 < (byte)((bVar1 & 0xdf) + 0xbf)) && (bVar1 != 0x5f)) {
      return 0;
    }
    bVar1 = param_1[1];
    pbVar2 = (byte *)(param_1 + 1);
    while( true ) {
      if (bVar1 == 0) {
        return 1;
      }
      if ((((0x19 < (byte)((bVar1 & 0xdf) + 0xbf)) && (9 < (byte)(bVar1 - 0x30))) && (bVar1 != 0x5f)
          ) && (bVar1 != 0x3a)) break;
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
    }
  }
  return 0;
}

