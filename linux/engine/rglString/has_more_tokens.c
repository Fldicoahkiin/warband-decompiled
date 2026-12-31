// rglString::has_more_tokens()  Linux 0xdec360

/* rglString::has_more_tokens() */

undefined8 __thiscall rglString::has_more_tokens(rglString *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = *(uint *)this;
  uVar2 = *(uint *)(this + 0x14);
  if ((int)uVar1 < (int)uVar2) {
    uVar4 = (ulong)uVar1;
    if (uVar2 <= uVar1) {
LAB_00dec3c1:
                    /* WARNING: Subroutine does not return */
      FUN_00deb820();
    }
    lVar3 = *(long *)(this + 8);
    if (0x20 < *(byte *)(lVar3 + (ulong)uVar1)) {
LAB_00dec3b4:
      return CONCAT71((int7)(uVar4 >> 8),0x20 < *(byte *)(lVar3 + uVar4));
    }
    *(uint *)this = uVar1 + 1;
    uVar1 = uVar1 + 1;
    while (uVar2 != uVar1) {
      uVar4 = (ulong)uVar1;
      if (0x20 < *(byte *)(lVar3 + uVar4)) {
        if (uVar1 < uVar2) goto LAB_00dec3b4;
        goto LAB_00dec3c1;
      }
      *(uint *)this = uVar1 + 1;
      uVar1 = uVar1 + 1;
    }
  }
  return 0;
}

