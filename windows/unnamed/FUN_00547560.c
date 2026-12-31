// FUN_00547560  Windows 0x547560

uint __thiscall FUN_00547560(int param_1,uint param_2)

{
  uint uVar1;
  
  while( true ) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    uVar1 = FUN_004a1f70(param_2);
    uVar1 = *(uint *)((uVar1 & 0xf) * 0x5d28 +
                      *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x274);
    if ((int)uVar1 < 0) break;
    param_2 = uVar1;
  }
  return param_2;
}

