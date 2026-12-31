// rglRenderer::create_postFX_nodes(int, int, bool, bool)  Windows 0x42c400

undefined4 __thiscall FUN_0042c400(int param_1,int param_2,int param_3,char param_4,char param_5)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 local_120 [144];
  undefined4 local_90 [36];
  
  FUN_0042b380();
  if (((param_5 != '\0') || (DAT_0085f0a0 != param_3)) || (DAT_0085f09c != param_2)) {
    FUN_0043e2f0(0);
    DAT_0085f0a0 = param_3;
    DAT_0085f09c = param_2;
  }
  if (DAT_008b8042 != '\0') {
    if (DAT_008b8043 == '\0') {
      FUN_00452e60("postFX_DofBlurLDR_Depth");
      uVar10 = 0x16;
    }
    else {
      FUN_00452e60("postFX_DofBlurHDR_Depth");
      uVar10 = 0x24;
    }
    cVar1 = FUN_004346c0((void *)(param_1 + 0x18b420),local_120,param_2 / 2,param_3 / 2,uVar10,0,0);
    FUN_00452ed0();
    if (cVar1 == '\0') {
      DAT_00861a04 = 0;
      DAT_008b8042 = cVar1;
      FUN_00455b50("Disabled \"Depth Effects\": Could not create required render target");
      return 0;
    }
  }
  if (DAT_008b8043 != '\0') {
    FUN_00452e60("postFX_Convert_FP2I");
    bVar2 = FUN_004346c0((void *)(param_1 + 0x18af9c),local_120,param_2 / 2,param_3 / 2,0x24,0,0);
    bVar2 = bVar2 & 1;
    FUN_00452ed0();
    bVar3 = 0;
    if (bVar2 != 0) {
      if (DAT_00861a0c != 0) {
        FUN_00452e60("postFX_Average");
        bVar3 = FUN_004346c0((void *)(param_1 + 0x18b4dc),local_120,0x40,0x40,0x70,0,0);
        FUN_00452ed0();
        FUN_00452e60("postFX_AverageAvgMax");
        bVar4 = FUN_004346c0((void *)(param_1 + 0x18b598),local_120,0x10,0x10,0x70,0,0);
        FUN_00452ed0();
        FUN_00452e60("postFX_AverageAvgMax");
        bVar5 = FUN_004346c0((void *)(param_1 + 0x18b654),local_120,4,4,0x70,0,0);
        FUN_00452ed0();
        FUN_00452e60("postFX_AverageAvgMax_Smooth");
        bVar6 = FUN_004346c0((void *)(param_1 + 0x18b710),local_120,1,1,0x70,0,0);
        FUN_00452ed0();
        FUN_00452e60("postFX_AverageAvgMax_Smooth");
        bVar7 = FUN_004346c0((void *)(param_1 + 0x18b7cc),local_120,1,1,0x70,0,0);
        bVar2 = bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
        FUN_00452ed0();
      }
      bVar3 = 0;
      if (bVar2 != 0) {
        if (DAT_00861a0c == 0) {
          FUN_00452e60("postFX_brightPass");
        }
        else {
          FUN_00452e60("postFX_brightPass_WithLuminance");
        }
        bVar4 = FUN_004346c0((void *)(param_1 + 0x18b058),local_120,param_2 / 2,param_3 / 2,0x24,0,0
                            );
        FUN_00452ed0();
        FUN_00452e60("postFX_blurX");
        iVar9 = (int)(param_3 + (param_3 >> 0x1f & 3U)) >> 2;
        iVar8 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
        bVar5 = FUN_004346c0((void *)(param_1 + 0x18b114),local_120,iVar8,iVar9,0x24,0,0);
        FUN_00452ed0();
        FUN_00452e60("postFX_blurY");
        bVar3 = FUN_004346c0((void *)(param_1 + 0x18b1d0),local_120,iVar8,iVar9,0x24,0,0);
        bVar3 = bVar2 & bVar4 & bVar5 & bVar3;
        FUN_00452ed0();
      }
    }
    if (DAT_00861a08 == 2) {
      FUN_00452e60("postFX_blurX");
      iVar9 = (int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3;
      iVar8 = (int)(param_2 + (param_2 >> 0x1f & 7U)) >> 3;
      bVar2 = FUN_004346c0((void *)(param_1 + 0x18b28c),local_120,iVar8,iVar9,0x24,0,0);
      FUN_00452ed0();
      FUN_00452e60("postFX_blurY");
      bVar4 = FUN_004346c0((void *)(param_1 + 0x18b348),local_120,iVar8,iVar9,0x24,0,0);
      bVar3 = bVar3 & bVar2 & bVar4;
      FUN_00452ed0();
    }
    if (bVar3 == 0) {
      DAT_00861a08 = 0;
      DAT_00861a0c = 0;
      DAT_008b8043 = 0;
      FUN_00455b50("Disabled \"HDR Mode\": Could not create required render target");
      FUN_0043d970(0,1);
      FUN_0043d820();
      return 0;
    }
  }
  FUN_0042b300(local_90,DAT_008b8042,-(uint)(DAT_008b8043 != '\0') & DAT_00861a08,0 < DAT_00861a0c);
  FUN_00452fb0((void *)(param_1 + 0x18b894),local_90);
  *(undefined4 *)(param_1 + 0x18b924) = 0;
  if (*(int *)(param_1 + 0x18b888) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b888));
    *(undefined4 *)(param_1 + 0x18b888) = 0;
  }
  *(undefined4 *)(param_1 + 0x18b940) = 0;
  *(undefined4 *)(param_1 + 0x18b88c) = 0;
  *(undefined4 *)(param_1 + 0x18b890) = 0;
  if (*(int *)(param_1 + 0x18b888) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b888));
    *(undefined4 *)(param_1 + 0x18b888) = 0;
  }
  if (param_4 != '\0') {
    if (DAT_008b8042 != '\0') {
      FUN_00432da0(*(undefined4 *)(param_1 + 0x18b420),0xffffffff);
    }
    if (DAT_008b8043 != '\0') {
      FUN_00432da0(*(undefined4 *)(param_1 + 0x18af9c),0);
      FUN_00432da0(*(undefined4 *)(param_1 + 0x18b058),0);
      FUN_00432da0(*(undefined4 *)(param_1 + 0x18b114),0);
      FUN_00432da0(*(undefined4 *)(param_1 + 0x18b1d0),0);
      if (DAT_00861a08 == 2) {
        FUN_00432da0(*(undefined4 *)(param_1 + 0x18b28c),0);
        FUN_00432da0(*(undefined4 *)(param_1 + 0x18b348),0);
      }
      if (DAT_00861a0c != 0) {
        FUN_00432da0(*(undefined4 *)(param_1 + 0x18b4dc),0xff37ffff);
        FUN_00432da0(*(undefined4 *)(param_1 + 0x18b598),0xff37ffff);
        FUN_00432da0(*(undefined4 *)(param_1 + 0x18b654),0xff37ffff);
        FUN_00432da0(*(undefined4 *)(param_1 + 0x18b710),0xff37ffff);
        FUN_00432da0(*(undefined4 *)(param_1 + 0x18b7cc),0xff37ffff);
      }
    }
  }
  FUN_00452ed0();
  return 1;
}

