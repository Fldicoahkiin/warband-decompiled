// FUN_00567b50  Windows 0x567b50

/* WARNING: Removing unreachable block (ram,0x00568065) */
/* WARNING: Removing unreachable block (ram,0x00567fea) */
/* WARNING: Removing unreachable block (ram,0x00567f3c) */
/* WARNING: Removing unreachable block (ram,0x00567f1a) */
/* WARNING: Removing unreachable block (ram,0x00567d7d) */
/* WARNING: Removing unreachable block (ram,0x00567c85) */
/* WARNING: Removing unreachable block (ram,0x00567c6a) */
/* WARNING: Removing unreachable block (ram,0x00567c47) */
/* WARNING: Removing unreachable block (ram,0x00567c1c) */
/* WARNING: Removing unreachable block (ram,0x00567b5b) */

void FUN_00567b50(void)

{
  byte bVar1;
  char cVar2;
  uint *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar11;
  uint local_614;
  uint local_610;
  uint local_60c;
  uint local_608;
  uint local_604;
  uint local_600;
  int local_5fc;
  undefined4 local_5f8;
  uint local_5f4;
  uint local_5f0;
  undefined1 local_5ec;
  undefined1 local_5e8 [144];
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined1 local_528;
  undefined1 local_524 [36];
  char local_500 [4];
  undefined1 local_4fc [252];
  undefined1 local_400 [1024];
  
  puVar3 = (uint *)cpuid_basic_info(0);
  local_614 = *puVar3;
  local_5f8 = puVar3[1];
  local_5f0 = puVar3[3];
  local_5f4 = puVar3[2];
  local_5ec = 0;
  pcVar9 = "AuthenticAMD";
  pbVar5 = (byte *)&local_5f8;
  do {
    bVar1 = *pbVar5;
    bVar11 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00567bc0:
      iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_00567bc5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar11 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_00567bc0;
    pbVar5 = pbVar5 + 2;
    pcVar9 = pcVar9 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_00567bc5:
  if (iVar6 == 0) {
    local_5fc = 1;
  }
  else {
    pcVar9 = "GenuineIntel";
    pbVar5 = (byte *)&local_5f8;
    do {
      bVar1 = *pbVar5;
      bVar11 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00567c00:
        iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_00567c05;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar11 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00567c00;
      pbVar5 = pbVar5 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00567c05:
    local_5fc = (-(uint)(iVar6 != 0) & 0xfffffffe) + 2;
  }
  iVar6 = local_5fc;
  puVar3 = (uint *)cpuid(0x80000000);
  local_610 = *puVar3;
  local_60c = puVar3[1];
  local_604 = puVar3[2];
  local_608 = puVar3[3];
  local_600 = local_610;
  if (local_610 < 0x80000004) {
    FUN_00452e60(&local_5f8);
    FUN_00453740(local_5e8);
    FUN_00452ed0();
    FUN_00452e60(&DAT_007bf1fc);
  }
  else {
    puVar4 = (undefined4 *)cpuid_brand_part1_info(0x80000002);
    local_558 = *puVar4;
    local_554 = puVar4[1];
    local_550 = puVar4[3];
    local_54c = puVar4[2];
    puVar4 = (undefined4 *)cpuid_brand_part2_info(0x80000003);
    local_548 = *puVar4;
    local_544 = puVar4[1];
    local_540 = puVar4[3];
    local_53c = puVar4[2];
    puVar4 = (undefined4 *)cpuid_brand_part3_info(0x80000004);
    local_538 = *puVar4;
    local_534 = puVar4[1];
    local_530 = puVar4[3];
    local_52c = puVar4[2];
    pcVar9 = (char *)&local_558;
    local_528 = 0;
    do {
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    for (pcVar9 = pcVar9 + (-1 - ((int)&local_558 + 1));
        (-1 < (int)pcVar9 && (local_5e8[(int)(pcVar9 + 0x90)] == ' ')); pcVar9 = pcVar9 + -1) {
      local_5e8[(int)(pcVar9 + 0x90)] = 0;
    }
    FUN_00404380(local_400,0x400,"%s (%s)\n",&local_558,&local_5f8);
    FUN_00452e60(local_400);
  }
  FUN_00453740(local_5e8);
  FUN_00452ed0();
  local_500[0] = '\0';
  if (local_614 != 0) {
    puVar3 = (uint *)cpuid_Version_info(1);
    local_610 = *puVar3;
    local_60c = puVar3[1];
    local_604 = puVar3[2];
    local_608 = puVar3[3];
    if ((local_604 & 1) != 0) {
      puVar4 = (undefined4 *)(local_524 + 0x23);
      do {
        puVar7 = puVar4;
        puVar4 = (undefined4 *)((int)puVar7 + 1);
      } while (*(char *)((int)puVar7 + 1) != '\0');
      *(undefined4 *)((int)puVar7 + 1) = 0x20555046;
      *(undefined1 *)((int)puVar7 + 5) = 0;
    }
    if ((local_604 & 0x800000) != 0) {
      puVar4 = (undefined4 *)(local_524 + 0x23);
      do {
        puVar7 = puVar4;
        puVar4 = (undefined4 *)((int)puVar7 + 1);
      } while (*(char *)((int)puVar7 + 1) != '\0');
      *(undefined4 *)((int)puVar7 + 1) = 0x20584d4d;
      *(undefined1 *)((int)puVar7 + 5) = 0;
    }
    if ((local_604 & 0x2000000) != 0) {
      puVar4 = (undefined4 *)(local_524 + 0x23);
      do {
        puVar7 = puVar4;
        puVar4 = (undefined4 *)((int)puVar7 + 1);
      } while (*(char *)((int)puVar7 + 1) != '\0');
      *(undefined4 *)((int)puVar7 + 1) = 0x20455353;
      *(undefined1 *)((int)puVar7 + 5) = 0;
    }
    if ((local_604 & 0x4000000) != 0) {
      puVar4 = (undefined4 *)(local_524 + 0x23);
      do {
        puVar7 = puVar4;
        puVar4 = (undefined4 *)((int)puVar7 + 1);
      } while (*(char *)((int)puVar7 + 1) != '\0');
      *(undefined4 *)((int)puVar7 + 1) = 0x32455353;
      *(undefined2 *)((int)puVar7 + 5) = 0x20;
    }
    if ((local_608 & 1) != 0) {
      puVar4 = (undefined4 *)(local_524 + 0x23);
      do {
        puVar7 = puVar4;
        puVar4 = (undefined4 *)((int)puVar7 + 1);
      } while (*(char *)((int)puVar7 + 1) != '\0');
      *(undefined4 *)((int)puVar7 + 1) = 0x33455353;
      *(undefined2 *)((int)puVar7 + 5) = 0x20;
    }
    if (local_5fc == 2) {
      if ((local_608 & 0x200) != 0) {
        puVar4 = (undefined4 *)(local_524 + 0x23);
        do {
          puVar7 = puVar4;
          puVar4 = (undefined4 *)((int)puVar7 + 1);
        } while (*(char *)((int)puVar7 + 1) != '\0');
        *(undefined4 *)((int)puVar7 + 1) = 0x45535353;
        *(undefined2 *)((int)puVar7 + 5) = 0x2033;
        *(undefined1 *)((int)puVar7 + 7) = 0;
      }
      if ((char)local_608 < '\0') {
        puVar4 = (undefined4 *)(local_524 + 0x23);
        do {
          puVar7 = puVar4;
          puVar4 = (undefined4 *)((int)puVar7 + 1);
        } while (*(char *)((int)puVar7 + 1) != '\0');
        *(undefined4 *)((int)puVar7 + 1) = 0x20545345;
        *(undefined1 *)((int)puVar7 + 5) = 0;
      }
    }
    iVar6 = local_5fc;
    if ((local_604 & 0x10000000) != 0) {
      puVar4 = (undefined4 *)(local_524 + 0x23);
      do {
        puVar7 = puVar4;
        puVar4 = (undefined4 *)((int)puVar7 + 1);
      } while (*(char *)((int)puVar7 + 1) != '\0');
      *(undefined4 *)((int)puVar7 + 1) = 0x20545448;
      *(undefined1 *)((int)puVar7 + 5) = 0;
    }
  }
  if (iVar6 == 1) {
    puVar3 = (uint *)cpuid(0x80000000);
    local_610 = *puVar3;
    local_60c = puVar3[1];
    local_604 = puVar3[2];
    local_608 = puVar3[3];
    if (0x80000000 < local_600) {
      puVar3 = (uint *)cpuid(0x80000001);
      local_610 = *puVar3;
      local_60c = puVar3[1];
      local_604 = puVar3[2];
      local_608 = puVar3[3];
      if ((int)local_604 < 0) {
        puVar4 = (undefined4 *)(local_524 + 0x23);
        do {
          puVar7 = puVar4;
          puVar4 = (undefined4 *)((int)puVar7 + 1);
        } while (*(char *)((int)puVar7 + 1) != '\0');
        *(undefined4 *)((int)puVar7 + 1) = 0x6f4e4433;
        *(undefined4 *)((int)puVar7 + 5) = 0x202177;
      }
      if ((local_604 & 0x40000000) != 0) {
        puVar4 = (undefined4 *)(local_524 + 0x23);
        do {
          puVar7 = puVar4;
          puVar4 = (undefined4 *)((int)puVar7 + 1);
        } while (*(char *)((int)puVar7 + 1) != '\0');
        *(undefined4 *)((int)puVar7 + 1) = 0x44337845;
        *(undefined4 *)((int)puVar7 + 5) = 0x21776f4e;
        *(undefined2 *)((int)puVar7 + 9) = 0x20;
      }
      if ((local_604 & 0x400000) != 0) {
        puVar4 = (undefined4 *)(local_524 + 0x23);
        do {
          puVar7 = puVar4;
          puVar4 = (undefined4 *)((int)puVar7 + 1);
        } while (*(char *)((int)puVar7 + 1) != '\0');
        *(undefined4 *)((int)puVar7 + 1) = 0x45786d4d;
        *(undefined4 *)((int)puVar7 + 5) = 0x207478;
      }
    }
    if (0x80000004 < local_600) {
      puVar3 = (uint *)cpuid(0x80000005);
      local_610 = *puVar3;
      local_60c = puVar3[1];
      local_604 = puVar3[2];
      local_608 = puVar3[3];
      FUN_00452e60(" - L1 cache size: ");
      FUN_00453740(local_5e8);
      FUN_00452ed0();
      local_614 = local_608 >> 0x18;
      FUN_00453810(&local_614);
      FUN_00452e60(&DAT_0081497c);
      FUN_00453740(local_5e8);
      FUN_00452ed0();
    }
  }
  if (0x80000005 < local_600) {
    puVar3 = (uint *)cpuid(0x80000006);
    local_610 = *puVar3;
    local_60c = puVar3[1];
    local_604 = puVar3[2];
    local_608 = puVar3[3];
    FUN_00452e60(" - L2 cache size: ");
    FUN_00453740(local_5e8);
    FUN_00452ed0();
    local_614 = local_608 >> 0x10;
    FUN_00453810(&local_614);
    FUN_00452e60(&DAT_0081497c);
    FUN_00453740(local_5e8);
    FUN_00452ed0();
  }
  FUN_00452e60(" - CPU Features: ");
  FUN_00453740(local_5e8);
  FUN_00452ed0();
  FUN_00452e60(local_500);
  FUN_00453740(local_5e8);
  FUN_00452ed0();
  FUN_00452e60(&DAT_007bf1fc);
  FUN_00453740(local_5e8);
  FUN_00452ed0();
  GetSystemInfo((LPSYSTEM_INFO)local_524);
  FUN_00452e60(" - Number of CPUs: ");
  FUN_00453740(local_5e8);
  FUN_00452ed0();
  local_614 = local_524._20_4_;
  FUN_00453780(&local_614);
  FUN_00452e60(" ( Speed: ");
  FUN_00453740(local_5e8);
  FUN_00452ed0();
  uVar10 = 0;
  if (local_524._20_4_ != 0) {
    do {
      uVar8 = FUN_00567ac0(uVar10);
      FUN_00404380(local_400,0x400,"~%dMHz ",uVar8);
      FUN_00452e60(local_400);
      FUN_00453740(local_5e8);
      FUN_00452ed0();
      if (uVar10 != local_524._20_4_ - 1) {
        FUN_00452e60(&DAT_00814928);
        FUN_00453740(local_5e8);
        FUN_00452ed0();
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)local_524._20_4_);
  }
  FUN_00452e60(&DAT_00814924);
  FUN_00453740(local_5e8);
  FUN_00452ed0();
  return;
}

