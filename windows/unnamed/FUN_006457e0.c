// FUN_006457e0  Windows 0x6457e0

void __thiscall FUN_006457e0(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  *param_1 = hkThreadMemory::vftable;
  param_1[5] = 1;
  iVar5 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  puVar2 = param_1 + 0xe;
  iVar4 = 0x10;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = *(int *)(param_2 + 0x14);
  param_1[4] = param_2;
  if (0xffffffe < iVar4) {
    iVar4 = 0xfffffff;
  }
  param_1[0xd] = iVar4;
  do {
    iVar4 = iVar5 * 0x10;
    if (iVar4 < 0x11) {
      iVar3 = 1;
    }
    else if (iVar4 < 0x21) {
      iVar3 = 2;
    }
    else if (iVar4 < 0x31) {
      iVar3 = 3;
    }
    else if (iVar4 < 0x41) {
      iVar3 = 4;
    }
    else if (iVar4 < 0x61) {
      iVar3 = 5;
    }
    else if (iVar4 < 0x81) {
      iVar3 = 6;
    }
    else if (iVar4 < 0xa1) {
      iVar3 = 7;
    }
    else if (iVar4 < 0xc1) {
      iVar3 = 8;
    }
    else if (iVar4 < 0x101) {
      iVar3 = 9;
    }
    else if (iVar4 < 0x141) {
      iVar3 = 10;
    }
    else if (iVar4 < 0x201) {
      iVar3 = 0xb;
    }
    else if (iVar4 < 0x221) {
      iVar3 = 0xc;
    }
    else if (iVar4 < 0x401) {
      iVar3 = 0xd;
    }
    else if (iVar4 < 0x801) {
      iVar3 = 0xe;
    }
    else if (iVar4 < 0x1001) {
      iVar3 = 0xf;
    }
    else {
      if (0x2000 < iVar4) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar3 = 0x10;
    }
    *(char *)((int)param_1 + iVar5 + 0x104) = (char)iVar3;
    iVar5 = iVar5 + 1;
    param_1[iVar3 + 0x30] = iVar4;
  } while (iVar5 < 0x23);
  iVar4 = 0x400;
  piVar6 = param_1 + 0x4a;
  do {
    if (iVar4 < 0x11) {
      iVar5 = 1;
    }
    else if (iVar4 < 0x21) {
      iVar5 = 2;
    }
    else if (iVar4 < 0x31) {
      iVar5 = 3;
    }
    else if (iVar4 < 0x41) {
      iVar5 = 4;
    }
    else if (iVar4 < 0x61) {
      iVar5 = 5;
    }
    else if (iVar4 < 0x81) {
      iVar5 = 6;
    }
    else if (iVar4 < 0xa1) {
      iVar5 = 7;
    }
    else if (iVar4 < 0xc1) {
      iVar5 = 8;
    }
    else if (iVar4 < 0x101) {
      iVar5 = 9;
    }
    else if (iVar4 < 0x141) {
      iVar5 = 10;
    }
    else if (iVar4 < 0x201) {
      iVar5 = 0xb;
    }
    else if (iVar4 < 0x221) {
      iVar5 = 0xc;
    }
    else if (iVar4 < 0x401) {
      iVar5 = 0xd;
    }
    else if (iVar4 < 0x801) {
      iVar5 = 0xe;
    }
    else if (iVar4 < 0x1001) {
      iVar5 = 0xf;
    }
    else {
      if (0x2000 < iVar4) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar5 = 0x10;
    }
    *piVar6 = iVar5;
    param_1[iVar5 + 0x30] = iVar4;
    iVar4 = iVar4 + 0x400;
    piVar6 = piVar6 + 1;
  } while (iVar4 < 0x2400);
  return;
}

