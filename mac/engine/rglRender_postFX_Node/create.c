// rglRender_postFX_Node::create(rglString const&, int, int, _D3DFORMAT, bool, rglTexture*)  macOS 0x1008f2e06

ulong FUN_1008f2e06(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5)

{
  undefined8 in_RAX;
  uint uVar2;
  long lVar1;
  char cVar3;
  undefined8 unaff_R12;
  undefined7 uVar5;
  ulong uVar4;
  
  uVar2 = (uint)((ulong)in_RAX >> 0x20);
  FUN_100ab1816(param_1 + 2);
  *(undefined4 *)(param_1 + 0x15) = 0;
  if (*param_1 != 0) {
    *(undefined4 *)(*param_1 + 0xa0) = 0;
    *param_1 = 0;
  }
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 1) = param_3;
  *(undefined4 *)((long)param_1 + 0xc) = param_4;
  uVar5 = (undefined7)((ulong)unaff_R12 >> 8);
  uVar4 = CONCAT71(uVar5,1);
  if (param_5 != 0) {
    lVar1 = FUN_100a5cfd8(&DAT_10384ba20,param_3,param_4,param_5,1,0,(ulong)uVar2 << 0x20);
    *param_1 = lVar1;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("cannot get postFX render target w:%d h:%d",param_3,param_4);
    }
    *(undefined4 *)(lVar1 + 0xb8) = 0x300000;
    cVar3 = *(char *)(lVar1 + 0xac);
    if (cVar3 == '\0') {
      FUN_100905d84(lVar1);
      if (*param_1 == 0) goto LAB_1008f2ec1;
      cVar3 = *(char *)(*param_1 + 0xac);
    }
    uVar4 = CONCAT71(uVar5,cVar3 != '\0');
  }
LAB_1008f2ec1:
  return uVar4 & 0xffffffff;
}

