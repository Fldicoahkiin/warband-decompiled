// rglResource_manager::process_stream(rglString const&, int, bool)  Windows 0x443cc0

void __thiscall FUN_00443cc0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  uchar *puVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 local_5ac [4];
  undefined **local_5a8;
  undefined4 local_5a4 [36];
  undefined4 local_514;
  undefined1 local_510;
  undefined4 local_50c;
  undefined1 local_508;
  undefined4 local_504 [36];
  undefined4 local_474;
  undefined1 local_470;
  undefined1 local_46c [144];
  int local_3dc [8];
  undefined4 local_3bc;
  undefined4 local_3b8;
  int local_3ac [8];
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_37c [36];
  undefined1 local_2ec [144];
  undefined **local_25c;
  undefined4 local_258 [36];
  undefined4 local_1c8;
  undefined1 local_1c4;
  undefined4 local_1c0;
  undefined1 local_1bc;
  undefined4 local_1b8 [37];
  undefined1 local_124;
  undefined1 local_123;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e40(local_37c);
  if (param_3 == 0) {
    uVar5 = FUN_0056d320();
    FUN_00452e60(uVar5);
    FUN_00453740(local_46c);
    FUN_00452ed0();
    FUN_00452e60("CommonRes/");
  }
  else {
    FUN_00452fb0(local_37c,(undefined4 *)(param_1 + 0x544));
    FUN_00452e60("Resource/");
  }
  FUN_00453740(local_46c);
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c3f94);
  puVar8 = local_46c;
  puVar7 = local_120;
  FUN_004544a0(local_90,param_2);
  FUN_004544a0(puVar7,puVar8);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(&DAT_007c3f8c);
  puVar8 = local_46c;
  puVar7 = local_2ec;
  FUN_004544a0(local_90,param_2);
  FUN_004544a0(puVar7,puVar8);
  FUN_00452ed0();
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
    FUN_0041b100(local_5ac,*(int *)(param_1 + 0x4f0),*(int *)(param_1 + 0x4f4));
  }
  bVar1 = false;
  if (DAT_008619a4 != 0) {
    puVar3 = (uchar *)FUN_00452f30();
    iVar4 = __stat64i32(puVar3,local_3dc);
    if (iVar4 != -1) {
      puVar3 = (uchar *)FUN_00452f30();
      iVar4 = __stat64i32(puVar3,local_3ac);
      if (iVar4 != -1) {
        dVar6 = __difftime64(CONCAT44(local_3b8,local_3bc),CONCAT44(local_388,local_38c));
        if (dVar6 <= 0.0) goto LAB_0044407f;
      }
      local_5a8 = rglIO_Stream::vftable;
      FUN_00452e40(local_5a4);
      FUN_00452e40(local_504);
      local_510 = 0;
      local_50c = 0;
      local_470 = 1;
      local_474 = 0;
      local_514 = 0;
      local_508 = 0;
      local_5a8 = rglInput_text_file_stream::vftable;
      uVar5 = FUN_00452f30();
      cVar2 = FUN_00439d80(uVar5);
      if (cVar2 != '\0') {
        uVar5 = FUN_00452f30(&DAT_007c3f88);
        iVar4 = FUN_006270c0(uVar5);
        if (iVar4 != 0) {
          FUN_00455e60(
                      "make sure trf files exported without comma(,); use point(.) floating point seperator "
                      );
        }
        FUN_00443170(&local_5a8,local_2ec,&param_3,param_4);
        local_470 = 1;
        bVar1 = true;
        if ((char)param_4 == '\0') {
          local_25c = rglIO_Stream::vftable;
          FUN_00452e40(local_258);
          FUN_00452e40(local_1b8);
          local_1c4 = 0;
          local_1c0 = 0;
          local_124 = 1;
          local_123 = 0;
          local_1c8 = 0;
          local_1bc = 1;
          local_25c = rglOutput_binary_file_stream::vftable;
          uVar5 = FUN_00452f30();
          FUN_004392e0(uVar5);
          FUN_0043d370(&local_25c);
          FUN_00404510();
          FUN_00452ed0();
          FUN_00452ed0();
        }
      }
      local_5a8 = rglIO_Input_text_file_stream::vftable;
      FUN_00452ed0();
      FUN_00452ed0();
      if (bVar1) goto LAB_00444149;
    }
  }
LAB_0044407f:
  if ((char)param_4 == '\0') {
    local_5a8 = rglIO_Stream::vftable;
    FUN_00452e40(local_5a4);
    FUN_00452e40(local_504);
    local_510 = 0;
    local_50c = 0;
    local_470 = 1;
    local_474 = 0;
    local_514 = 0;
    local_508 = 1;
    local_5a8 = rglInput_binary_file_stream::vftable;
    uVar5 = FUN_00452f30();
    cVar2 = (*(code *)local_5a8[0x1e])(uVar5);
    if (cVar2 == '\0') {
      FUN_00455da0("Unable to open file: %s\n",(char)uVar5);
    }
    FUN_00443170(&local_5a8,local_2ec,&param_3,0);
    local_470 = 1;
    local_5a8 = rglIO_Input_binary_file_stream::vftable;
    FUN_00452ed0();
    FUN_00452ed0();
  }
LAB_00444149:
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

