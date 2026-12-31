// hkAgent3Bridge::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  macOS 0x100883d60

undefined8 * FUN_100883d60(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  *param_2 = *param_2 & 8 | 6;
  lVar1 = *(long *)param_1[3];
  if ((int)((long *)param_1[3])[5] == 0) {
    lVar2 = lVar1 + 0x2b0;
  }
  else {
    lVar2 = lVar1 + 0x779;
  }
  uVar3 = (**(code **)(lVar1 + 0xc48 +
                      (ulong)*(byte *)((ulong)*(byte *)(*(long *)param_1[1] + 0xc) +
                                      (ulong)*(byte *)(*(long *)*param_1 + 0xc) * 0x23 + lVar2) *
                      0x28))();
  *param_3 = uVar3;
  param_2[2] = 0xff;
  return param_3 + 2;
}

