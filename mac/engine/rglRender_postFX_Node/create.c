// rglRender_postFX_Node::create(rglString const&, int, int, _D3DFORMAT, bool, rglTexture*)  macOS 0x1008f2e06

ulong FUN_1008f2e06(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   long *param_9,undefined8 param_10,uint param_11,uint param_12,uint param_13)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 unaff_R12;
  undefined7 uVar7;
  ulong uVar6;
  undefined8 extraout_XMM0_Qa;
  undefined1 uVar8;
  
  uVar3 = (ulong)param_13;
  FUN_100ab1816(param_9 + 2);
  *(undefined4 *)(param_9 + 0x15) = 0;
  if (*param_9 != 0) {
    *(undefined4 *)(*param_9 + 0xa0) = 0;
    *param_9 = 0;
  }
  *(undefined4 *)((long)param_9 + 0xc4) = 0;
  *(uint *)(param_9 + 1) = param_11;
  *(uint *)((long)param_9 + 0xc) = param_12;
  uVar7 = (undefined7)((ulong)unaff_R12 >> 8);
  uVar6 = CONCAT71(uVar7,1);
  if (param_13 != 0) {
    uVar8 = 0;
    uVar4 = 1;
    uVar5 = 0;
    lVar1 = FUN_100a5cfd8(&DAT_10384ba20,param_11,param_12);
    *param_9 = lVar1;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    "cannot get postFX render target w:%d h:%d",(ulong)param_11,(ulong)param_12,
                    uVar3,uVar4,uVar5,uVar8);
    }
    *(undefined4 *)(lVar1 + 0xb8) = 0x300000;
    cVar2 = *(char *)(lVar1 + 0xac);
    if (cVar2 == '\0') {
      FUN_100905d84(lVar1);
      if (*param_9 == 0) goto LAB_1008f2ec1;
      cVar2 = *(char *)(*param_9 + 0xac);
    }
    uVar6 = CONCAT71(uVar7,cVar2 != '\0');
  }
LAB_1008f2ec1:
  return uVar6 & 0xffffffff;
}

