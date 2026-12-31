// FUN_00647be0  Windows 0x647be0

undefined4 * __thiscall FUN_00647be0(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  FUN_00644c20(param_2);
  *param_1 = hkPoolMemory::vftable;
  FUN_0064e0a0(4000,1);
  param_1[0x289] = 0;
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  param_1[0x288] = 0;
  param_1[0x287] = 0;
  param_1[0x360] = 0;
  param_1[0x362] = 0;
  param_1[0x361] = 0;
  iVar4 = 0x10;
  puVar3 = param_1 + 0x358;
  do {
    puVar3[-0xb3] = 0;
    *puVar3 = 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  iVar4 = 0;
  do {
    if (iVar4 < 0x11) {
      iVar2 = 1;
    }
    else if (iVar4 < 0x21) {
      iVar2 = 2;
    }
    else if (iVar4 < 0x31) {
      iVar2 = 3;
    }
    else if (iVar4 < 0x41) {
      iVar2 = 4;
    }
    else if (iVar4 < 0x61) {
      iVar2 = 5;
    }
    else if (iVar4 < 0x81) {
      iVar2 = 6;
    }
    else if (iVar4 < 0xa1) {
      iVar2 = 7;
    }
    else if (iVar4 < 0xc1) {
      iVar2 = 8;
    }
    else if (iVar4 < 0x101) {
      iVar2 = 9;
    }
    else if (iVar4 < 0x141) {
      iVar2 = 10;
    }
    else if (iVar4 < 0x201) {
      iVar2 = 0xb;
    }
    else if (iVar4 < 0x221) {
      iVar2 = 0xc;
    }
    else if (iVar4 < 0x401) {
      iVar2 = 0xd;
    }
    else if (iVar4 < 0x801) {
      iVar2 = 0xe;
    }
    else if (iVar4 < 0x1001) {
      iVar2 = 0xf;
    }
    else {
      if (0x2000 < iVar4) {
        pcVar1 = (code *)swi(3);
        puVar3 = (undefined4 *)(*pcVar1)();
        return puVar3;
      }
      iVar2 = 0x10;
    }
    *(char *)((int)param_1 + iVar4 + 0xadc) = (char)iVar2;
    param_1[iVar2 + 0x2a6] = iVar4;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x221);
  iVar4 = 0x400;
  piVar5 = param_1 + 0x340;
  do {
    if (iVar4 < 0x11) {
      iVar2 = 1;
    }
    else if (iVar4 < 0x21) {
      iVar2 = 2;
    }
    else if (iVar4 < 0x31) {
      iVar2 = 3;
    }
    else if (iVar4 < 0x41) {
      iVar2 = 4;
    }
    else if (iVar4 < 0x61) {
      iVar2 = 5;
    }
    else if (iVar4 < 0x81) {
      iVar2 = 6;
    }
    else if (iVar4 < 0xa1) {
      iVar2 = 7;
    }
    else if (iVar4 < 0xc1) {
      iVar2 = 8;
    }
    else if (iVar4 < 0x101) {
      iVar2 = 9;
    }
    else if (iVar4 < 0x141) {
      iVar2 = 10;
    }
    else if (iVar4 < 0x201) {
      iVar2 = 0xb;
    }
    else if (iVar4 < 0x221) {
      iVar2 = 0xc;
    }
    else if (iVar4 < 0x401) {
      iVar2 = 0xd;
    }
    else if (iVar4 < 0x801) {
      iVar2 = 0xe;
    }
    else if (iVar4 < 0x1001) {
      iVar2 = 0xf;
    }
    else {
      if (0x2000 < iVar4) {
        pcVar1 = (code *)swi(3);
        puVar3 = (undefined4 *)(*pcVar1)();
        return puVar3;
      }
      iVar2 = 0x10;
    }
    *piVar5 = iVar2;
    param_1[iVar2 + 0x2a6] = iVar4;
    iVar4 = iVar4 + 0x400;
    piVar5 = piVar5 + 1;
  } while (iVar4 < 0x2400);
  param_1[0x359] = 0;
  param_1[0x35a] = 0;
  param_1[0x35b] = 0;
  param_1[0x35c] = 0;
  param_1[0x35f] = 0;
  param_1[6] = 0;
  param_1[0x35d] = 0x2000;
  param_1[0x35e] = 0x40;
  return param_1;
}

