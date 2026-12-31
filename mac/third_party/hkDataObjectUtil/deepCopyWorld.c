// hkDataObjectUtil::deepCopyWorld(hkDataWorld&, hkDataWorld const&)  macOS 0x100847270

undefined4 FUN_100847270(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined1 local_28 [16];
  long local_18;
  uint local_10;
  int iStack_c;
  
  FUN_1008497d0(local_28,param_1,param_2);
  uVar3 = FUN_10084ab20(local_28);
  if (-1 < iStack_c) {
    iVar4 = iStack_c + 1;
    lVar5 = 0;
    do {
      *(undefined8 *)(local_18 + lVar5) = 0xffffffffffffffff;
      lVar5 = lVar5 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar1 = CONCAT44(iStack_c,local_10);
  uVar2 = local_10 & 0x80000000;
  local_10 = local_10 & 0x80000000;
  if (uVar2 == 0) {
    (**(code **)(DAT_103b87f60 + 0x18))
              (&DAT_103b87f60,local_18,(int)(uVar1 >> 0x1b) + 0x20U & 0xffffffe0);
  }
  return uVar3;
}

