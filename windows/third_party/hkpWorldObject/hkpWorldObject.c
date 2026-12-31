// hkpWorldObject::hkpWorldObject(hkFinishLoadedObjectFlag)  Windows 0x6b4600

void __thiscall FUN_006b4600(undefined4 *param_1,int param_2)

{
  char cVar1;
  
  *param_1 = hkpWorldObject::vftable;
  cVar1 = (char)param_1;
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)((int)param_1 + 0x52) = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0xc] = 1;
    param_1[0x10] = 0;
    *(char *)((int)param_1 + 0x29) = (cVar1 + '\x10') - (cVar1 + '$');
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x80000000;
  param_1[0x1b] = 0xffffffd1;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  if (param_2 != 0) {
    *(char *)(param_1 + 8) = cVar1 - (cVar1 + '\x10');
  }
  return;
}

