// hkpBoxBoxManifold::addPoint(hkpCdBody const&, hkpCdBody const&, hkpFeatureContactPoint&)  Windows 0x70ebf0

uint __thiscall FUN_0070ebf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  
  puVar2 = param_4;
  bVar1 = *(byte *)(param_1 + 0x21);
  if (8 < bVar1) {
    return 0xffffffff;
  }
  pcVar3 = (char *)FUN_0070ec40(&param_4,param_4);
  if ((*pcVar3 == '\0') && (uVar4 = (uint)bVar1, uVar4 < 8)) {
    *(undefined4 *)(param_1 + uVar4 * 4) = *puVar2;
    *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + '\x01';
    return uVar4;
  }
  return 0xffffffff;
}

