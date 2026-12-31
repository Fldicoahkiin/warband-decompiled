// communicate_as_client(void*)  Windows 0x484a80

void FUN_00484a80(int *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  undefined4 unaff_EDI;
  char *pcVar12;
  DWORD_PTR dwThreadAffinityMask;
  undefined1 uStack_525;
  int iStack_524;
  int iStack_520;
  int iStack_51c;
  int iStack_518;
  uint uStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  uint uStack_508;
  undefined4 uStack_504;
  ULONG_PTR UStack_500;
  ULONG_PTR UStack_4fc;
  undefined1 auStack_4f8 [144];
  undefined1 auStack_468 [140];
  undefined1 auStack_3dc [4];
  undefined4 auStack_3d8 [36];
  undefined4 auStack_348 [36];
  undefined1 auStack_2b8 [144];
  undefined1 auStack_228 [552];
  
  pcVar12 = "Network Thread";
  DVar4 = GetCurrentThreadId();
  FUN_0056f5c0(DVar4,pcVar12);
  pvVar5 = GetCurrentProcess();
  GetProcessAffinityMask(pvVar5,&UStack_4fc,&UStack_500);
  if (DAT_008619a8 != 0) {
    dwThreadAffinityMask = 1;
    pvVar5 = GetCurrentThread();
    SetThreadAffinityMask(pvVar5,dwThreadAffinityMask);
  }
  iStack_520 = *(int *)param_1[1];
  iStack_51c = param_1[2];
  iStack_518 = *param_1;
  iVar9 = *(int *)param_1[3];
  iVar1 = ((int *)param_1[3])[1];
  uVar6 = FUN_00452f30();
  FUN_00498840(&DAT_01d9addc,uVar6);
  DAT_01d9ade0 = (undefined2)iStack_520;
  DAT_0087c374 = 1;
  if ((iVar1 != 0) || (iVar9 != 0)) {
    piVar7 = (int *)SteamUser();
    DAT_01d9add4 = (**(code **)(*piVar7 + 0xc))
                             (&DAT_01d9a5d1,0x800,iVar9,iVar1,
                              (DAT_01d9addc << 0x10 | DAT_01d9addc & 0xff00) << 8 |
                              DAT_01d9addc >> 8 & 0xff00 | DAT_01d9addc >> 0x18,DAT_01d9ade0,1);
    if (DAT_01d9add4 == 0) {
      DAT_0087c339 = '\0';
      DAT_0087c370 = 8;
      DAT_0087c374 = 0;
      goto LAB_00485183;
    }
    DAT_01d9add8 = 1;
  }
  if (DAT_0087c339 == '\0') goto LAB_00485183;
  FUN_00452e40(auStack_348);
  cVar3 = FUN_00453050("Napoleonic Wars");
  if (cVar3 == '\0') {
    cVar3 = FUN_00453050("Viking Conquest");
    if (cVar3 == '\0') {
      pcVar12 = "serial_key";
    }
    else {
      pcVar12 = "serial_key_vc";
    }
  }
  else {
    pcVar12 = "serial_key_nw";
  }
  FUN_00488350(pcVar12,auStack_348);
  FUN_00452e60("&serial=");
  FUN_00453740(auStack_348);
  FUN_00452e60(&DAT_0080ded0);
  FUN_00453740(auStack_4f8);
  FUN_00452ed0();
  FUN_00453740(iStack_518);
  if (iStack_520 != 0x1c48) {
    FUN_00452e60(&DAT_0080decc);
    FUN_00453740(auStack_4f8);
    FUN_00452ed0();
    FUN_00453780(&iStack_520);
  }
  cVar3 = FUN_00453050("Napoleonic Wars");
  if (cVar3 == '\0') {
    cVar3 = FUN_00453050("Viking Conquest");
    if (cVar3 != '\0') {
      FUN_00452e60("&gametype=vc");
      goto LAB_00484d08;
    }
  }
  else {
    FUN_00452e60("&gametype=nw");
LAB_00484d08:
    FUN_00453740(auStack_4f8);
    FUN_00452ed0();
  }
  DAT_0087c374 = 2;
  FUN_00452e40(auStack_3d8);
  while( true ) {
    if (DAT_00861a1c == 0) {
      FUN_00452e60("chkserial");
      puVar8 = (undefined4 *)FUN_0047efc0(auStack_4f8);
    }
    else {
      FUN_00452e60("chkserial");
      puVar8 = (undefined4 *)FUN_0047e610(auStack_2b8,auStack_4f8,auStack_468);
    }
    FUN_00452fb0(auStack_3d8,puVar8);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00454150();
    piVar7 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Main server response: ");
    piVar7 = (int *)(**(code **)(*piVar7 + 0x2c))(auStack_3dc);
    (**(code **)(*piVar7 + 0x28))(&DAT_007bf1fc);
    FUN_00452e60(&DAT_0080de84);
    cVar3 = FUN_00453140(auStack_4f8);
    FUN_00452ed0();
    if (cVar3 != '\0') {
      DAT_0087c339 = '\0';
      DAT_0087c370 = 6;
      cVar3 = FUN_00453050("Napoleonic Wars");
      if (cVar3 == '\0') {
        cVar3 = FUN_00453050("Viking Conquest");
        if (cVar3 == '\0') {
          FUN_00452e60(&DAT_007c0dd8);
          pcVar12 = "serial_key";
        }
        else {
          FUN_00452e60(&DAT_007c0dd8);
          pcVar12 = "serial_key_vc";
        }
      }
      else {
        FUN_00452e60(&DAT_007c0dd8);
        pcVar12 = "serial_key_nw";
      }
      FUN_004883c0(pcVar12,auStack_4f8);
      FUN_00452ed0();
      goto LAB_00485155;
    }
    FUN_00452e60(&DAT_0080de80);
    cVar3 = FUN_00453140(auStack_4f8);
    FUN_00452ed0();
    if (cVar3 != '\0') {
      DAT_0087c370 = 0xb;
      goto LAB_0048514e;
    }
    uStack_525 = 0x7c;
    iVar9 = FUN_00454720(&uStack_525,&iStack_50c);
    if (iStack_50c == 2) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      DAT_0087c374 = 7;
      iStack_524 = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 4000 + 1;
      FUN_00479e50(&iStack_524,&DAT_01d9addc);
      pcVar12 = (char *)FUN_00452f30();
      FID_conflict__sscanf(pcVar12,"%I64d",&uStack_514);
      uStack_508 = uStack_514;
      uStack_504 = uStack_510;
      FUN_0046b610(1);
      FUN_0047d160();
      uStack_514 = -(uint)(DAT_008619b4 != 0) & DAT_00861900;
      if (((DAT_00dd817c == '\0') || (DAT_00dd82ac < 1)) ||
         (cVar3 = FUN_004dcf50(&DAT_00dd82a0), cVar3 == '\0')) {
        puVar11 = (undefined *)(DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8);
      }
      else {
        puVar11 = &DAT_00dd82a0;
      }
      pcVar12 = (char *)FUN_00452f30();
      FID_conflict__sscanf(pcVar12,"%I32d",&iStack_524);
      iVar1 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
      FUN_00483f80(auStack_228,&iStack_524,&uStack_508,puVar11,iStack_51c,iVar1 + 0x90,iVar1 + 0x94,
                   iVar1 + 0x98,&uStack_514,&DAT_00861908);
      if ((DAT_00dd9e10 == '\0') && ((DAT_00dd8048 == 1 || (DAT_00dd9df0 != 0)))) {
        FUN_004772a0(auStack_228);
      }
      FUN_0046b630(1);
      if (iVar9 != 0) {
        iVar1 = *(int *)(iVar9 + -4);
        while (iVar1 = iVar1 + -1, -1 < iVar1) {
          FUN_00452ed0();
        }
        FUN_00625b52(iVar9 + -4);
      }
      goto LAB_0048515f;
    }
    if (iVar9 != 0) {
      iVar1 = *(int *)(iVar9 + -4);
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        FUN_00452ed0();
      }
      FUN_00625b52(iVar9 + -4);
    }
    if (DAT_00861a1c == 0) break;
    DAT_00861a1c = 0;
  }
  DAT_0087c370 = 8;
LAB_0048514e:
  DAT_0087c339 = '\0';
LAB_00485155:
  DAT_0087c374 = 0;
LAB_0048515f:
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
LAB_00485183:
  iVar9 = iStack_518;
  if (iStack_518 != 0) {
    FUN_00452ed0();
    FUN_00624159(iVar9);
  }
  FUN_00624159(param_1[1]);
  iVar9 = iStack_51c;
  if (iStack_51c != 0) {
    FUN_00452ed0();
    FUN_00624159(iVar9);
  }
  FUN_00624159(param_1[3]);
  FUN_00625b52(param_1);
  while (DAT_0087c339 != '\0') {
    FUN_0046b610(1);
    iVar9 = DAT_008b829c;
    if (DAT_00dd9df0 == 0) {
      if ((DAT_008b829c != 0) && (cVar3 = FUN_0046ea20(), cVar3 == '\0')) {
        *(undefined1 *)(iVar9 + 0xbd30) = 1;
        uVar10 = FUN_00624870();
        uVar2 = (&DAT_008b84c8)[*(int *)(iVar9 + 0xbd20) * 2];
        iVar1 = (&DAT_008b84cc)[*(int *)(iVar9 + 0xbd20) * 2];
        *(uint *)(iVar9 + 0xbd28) = uVar2 - uVar10;
        *(uint *)(iVar9 + 0xbd2c) = (iVar1 - ((int)uVar10 >> 0x1f)) - (uint)(uVar2 < uVar10);
      }
      DAT_0087c370 = (-(uint)(DAT_0087c3f8 != '\0') & 3) + 9;
      DAT_0087c339 = '\0';
      DAT_0087c374 = 0;
    }
    else {
      cVar3 = SteamAPI_IsSteamRunning();
      if (cVar3 == '\0') {
        FUN_00455da0("Steam not running!",(char)unaff_EDI);
      }
      uStack_525 = 0;
      FUN_0046e970(DAT_0087c36c,&uStack_525);
      if (DAT_00dd9cf8 == '\0') {
        FUN_00497ef0(DAT_0087c36c);
      }
    }
    FUN_0046b630(1);
    Sleep(10);
  }
  if ((DAT_008b829c != 0) && (cVar3 = FUN_0046ea20(), cVar3 == '\0')) {
    FUN_0046eae0(0);
  }
  FUN_00453000(&DAT_007c0dd8);
  FUN_0047ea90();
  DAT_0087c380 = 0;
  DAT_00dd817c = 0;
  return;
}

