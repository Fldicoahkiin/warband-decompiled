// hkThreadMemory::initLookupTables()  Linux 0x11209a0

/* hkThreadMemory::initLookupTables() */

void __thiscall hkThreadMemory::initLookupTables(hkThreadMemory *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  hkThreadMemory *phVar4;
  
  iVar1 = 1;
  phVar4 = this + 0x16c;
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    iVar2 = iVar2 + 1;
    *phVar4 = SUB41(iVar1,0);
    *(int *)(this + (long)iVar1 * 4 + 0x128) = iVar3;
    if (iVar2 == 0x29) break;
    iVar1 = 1;
    iVar3 = iVar2 * 0x10;
    if ((((((0x10 < iVar3) && (iVar1 = 2, 0x20 < iVar3)) && (iVar1 = 3, 0x30 < iVar3)) &&
         ((iVar1 = 4, 0x40 < iVar3 && (iVar1 = 5, 0x60 < iVar3)))) &&
        ((iVar1 = 6, 0x80 < iVar3 && ((iVar1 = 7, 0xa0 < iVar3 && (iVar1 = 8, 0xc0 < iVar3)))))) &&
       ((iVar1 = 9, 0x100 < iVar3 && (iVar1 = 10, 0x140 < iVar3)))) {
      iVar1 = FUN_009de8ba(iVar3);
    }
    phVar4 = phVar4 + 1;
  }
  iVar1 = FUN_009de8ba(0x400);
  *(int *)(this + 0x198) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0x400;
  iVar1 = FUN_009de8ba(0x800);
  *(int *)(this + 0x19c) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0x800;
  iVar1 = FUN_009de8ba(0xc00);
  *(int *)(this + 0x1a0) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0xc00;
  iVar1 = FUN_009de8ba(0x1000);
  *(int *)(this + 0x1a4) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0x1000;
  iVar1 = FUN_009de8ba(0x1400);
  *(int *)(this + 0x1a8) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0x1400;
  iVar1 = FUN_009de8ba(0x1800);
  *(int *)(this + 0x1ac) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0x1800;
  iVar1 = FUN_009de8ba(0x1c00);
  *(int *)(this + 0x1b0) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0x1c00;
  iVar1 = FUN_009de8ba(0x2000);
  *(int *)(this + 0x1b4) = iVar1;
  *(undefined4 *)(this + (long)iVar1 * 4 + 0x128) = 0x2000;
  return;
}

