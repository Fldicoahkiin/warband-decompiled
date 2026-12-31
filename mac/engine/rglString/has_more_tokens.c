// rglString::has_more_tokens()  macOS 0x100924416

void FUN_100924416(long param_1)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  while( true ) {
    if ((int)*(uint *)(param_1 + 0xc4) <= (int)uVar1) {
      lVar2 = param_1 + 0x10;
      if (*(long *)(param_1 + 0x10) != 0) {
        lVar2 = *(long *)(param_1 + 0x10);
      }
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("Unexpected End of File while reading file: %s",lVar2);
    }
    if (*(uint *)(param_1 + 0xc4) <= uVar1) break;
    if (0x20 < *(byte *)(*(long *)(param_1 + 0xb8) + (ulong)uVar1)) {
      return;
    }
    uVar1 = uVar1 + 1;
    *(uint *)(param_1 + 0xb0) = uVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length");
}

