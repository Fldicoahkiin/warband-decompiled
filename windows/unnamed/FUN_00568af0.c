// FUN_00568af0  Windows 0x568af0

void FUN_00568af0(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_EBX;
  uint uVar5;
  uint unaff_EDI;
  undefined4 local_7e4;
  undefined1 local_7dc [120];
  undefined1 auStack_764 [16];
  undefined1 auStack_754 [752];
  undefined1 auStack_464 [16];
  undefined1 auStack_454 [496];
  undefined1 auStack_264 [612];
  
  FUN_00453000();
  FUN_00568720();
  FUN_00452e60();
  FUN_00453740();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00453740();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00453740();
  FUN_00452ed0();
  FUN_00568670();
  FUN_00452e60();
  FUN_00453740();
  FUN_00452ed0();
  FUN_00567b50();
  if (DAT_00a6ed00 != (int *)0x0) {
    FUN_00452e60("-- GPU:\n");
    FUN_00453740(local_7dc);
    FUN_00452ed0();
    local_7e4 = 0xffffffff;
    uVar1 = (**(code **)(*DAT_00a6ed00 + 0x10))(DAT_00a6ed00);
    uVar2 = (**(code **)(*DAT_00a6ed04 + 0x10))(DAT_00a6ed04);
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        _memset(auStack_454,0,0x44c);
        (**(code **)(*DAT_00a6ed04 + 0x14))(DAT_00a6ed04,uVar5,0,auStack_454);
        FUN_00404380(auStack_764,0x200," - D3D9 Adapter: %d / Driver: %s / Description: %s\n",uVar5,
                     auStack_464,auStack_264);
        FUN_00452e60(auStack_764);
        FUN_00453740(local_7dc + -0x18);
        FUN_00452ed0();
        uVar3 = (**(code **)(*DAT_00a6ed04 + 0x3c))(DAT_00a6ed04,uVar5);
        iVar4 = FUN_005683e0(uVar3,local_7dc + -0xc);
        if (-1 < iVar4) {
          unaff_EBX = unaff_EDI >> 0x14;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
    FUN_00404380(auStack_754,0x200," - Texture Memory: %d ( Available Texture Memory: %d )\n\n",
                 unaff_EBX,uVar1 >> 0x14);
    FUN_00452e60(auStack_754);
    FUN_00453740(&local_7e4);
    FUN_00452ed0();
  }
  return;
}

