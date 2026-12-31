// FUN_100aad420  macOS 0x100aad420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100aad420(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (DAT_101465228 == 0) {
    _DAT_101846ac0 = param_1[7];
    uVar1 = param_1[6];
    _DAT_101846ab0 = param_1[5];
    uVar2 = param_1[4];
    _DAT_101846aa0 = param_1[3];
    uVar3 = param_1[2];
    _DAT_101846a88 = *param_1;
    _DAT_101846a90 = param_1[1];
    DAT_101846ab8 = (undefined4)uVar1;
    local_38 = DAT_101846ab8;
    DAT_101846abc = (undefined4)((ulong)uVar1 >> 0x20);
    local_34 = DAT_101846abc;
    local_30 = DAT_101846ac0;
    DAT_101846aa8 = (uint)uVar2;
    local_28 = DAT_101846aa8 ^ 0x80000000;
    DAT_101846aac = (uint)((ulong)uVar2 >> 0x20);
    local_24 = DAT_101846aac ^ 0x80000000;
    local_20 = DAT_101846ab0 ^ 0x80000000;
    DAT_101846a98 = (undefined4)uVar3;
    local_18 = DAT_101846a98;
    DAT_101846a9c = (undefined4)((ulong)uVar3 >> 0x20);
    local_14 = DAT_101846a9c;
    local_10 = DAT_101846aa0;
    _DAT_101846a98 = uVar3;
    _DAT_101846aa8 = uVar2;
    _DAT_101846ab8 = uVar1;
    FMOD::System::set3DListenerAttributes
              (DAT_101846728,0,(FMOD_VECTOR *)&local_38,(FMOD_VECTOR *)0x0,(FMOD_VECTOR *)&local_28,
               (FMOD_VECTOR *)&local_18);
    return;
  }
  return;
}

