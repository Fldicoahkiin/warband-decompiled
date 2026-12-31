// _hkPoweredChain_OverwriteVelocityWithExplicitImpulse  macOS 0x100831980

void FUN_100831980(int param_1,int param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  
  lVar4 = (long)param_1 * 0x40;
  lVar1 = (long)param_2;
  lVar2 = param_3 + lVar4;
  if ((*(byte *)(param_3 + lVar4) >> ((char)param_2 * '\x02' & 0x1fU) & 3) == 1) {
    puVar3 = (undefined4 *)(lVar2 + 4 + lVar1 * 0x14);
  }
  else {
    puVar3 = (undefined4 *)(lVar2 + 8 + lVar1 * 0x14);
  }
  *(undefined4 *)(param_4 + (long)param_1 * 0x20 + 0x10 + lVar1 * 4) = *puVar3;
  return;
}

