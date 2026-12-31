// FUN_00439060  Windows 0x439060

int __fastcall FUN_00439060(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0xff;
  puVar2 = (undefined4 *)(param_1 + 0x938);
  do {
    _vector_constructor_iterator_(puVar2 + -0x242,0x10,2,FUN_00432a20);
    _vector_constructor_iterator_(puVar2 + -0x208,0x40,0x20,FUN_004692f0);
    puVar2[-0x209] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 0x250;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}

