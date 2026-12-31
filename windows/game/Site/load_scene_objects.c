// Site::load_scene_objects(int const&, bool const&)  Windows 0x565d30

void __thiscall FUN_00565d30(int param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  HANDLE hFindFile;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_5ac;
  undefined4 local_5a8;
  int iStack_5a4;
  int iStack_5a0;
  undefined **ppuStack_59c;
  undefined4 auStack_598 [36];
  undefined4 uStack_508;
  undefined1 uStack_504;
  undefined4 uStack_500;
  undefined1 uStack_4fc;
  int aiStack_4f8 [3];
  int iStack_4ec;
  undefined4 uStack_468;
  undefined1 uStack_464;
  undefined4 local_460 [36];
  undefined1 local_3d0 [144];
  CHAR local_340 [512];
  _WIN32_FIND_DATAA local_140;
  
  FUN_00452e40(local_460);
  uVar2 = FUN_00452f30();
  FUN_00404380(local_340,0x200,"%s.sco",uVar2);
  local_5a8 = 0x200;
  FUN_004dd420(local_340,&local_5a8);
  if (*param_3 != '\0') {
    hFindFile = FindFirstFileA(local_340,&local_140);
    if (hFindFile != (HANDLE)0xffffffff) {
      FindClose(hFindFile);
      FUN_00453000(local_340);
      goto LAB_00565e6f;
    }
  }
  puVar3 = (undefined4 *)FUN_005651c0(local_3d0);
  FUN_00452fb0(local_460,puVar3);
  FUN_00452ed0();
  FUN_00452e60("SceneObj/");
  FUN_00453740(local_3d0);
  FUN_00452ed0();
  FUN_00453740(param_1 + 0x20);
  FUN_00452e60(&DAT_0080e0a0);
  FUN_00453740(local_3d0);
  FUN_00452ed0();
LAB_00565e6f:
  uVar2 = FUN_00452f30(param_1 + 0x18);
  FUN_0049af50(uVar2);
  ppuStack_59c = rglIO_Stream::vftable;
  FUN_00452e40(auStack_598);
  FUN_00452e40(aiStack_4f8);
  uStack_504 = 0;
  uStack_500 = 0;
  uStack_464 = 1;
  uStack_468 = 0;
  uStack_508 = 0;
  uStack_4fc = 1;
  ppuStack_59c = rglInput_binary_file_stream::vftable;
  uVar2 = FUN_00452f30();
  cVar1 = FUN_0043b930(uVar2);
  if (cVar1 != '\0') {
    iStack_5a4 = 0;
    iStack_5ac = 0;
    (*(code *)ppuStack_59c[0x13])(&iStack_5a0);
    if (iStack_5a0 == -0x2cd) {
      (*(code *)ppuStack_59c[0x13])(&iStack_5a4);
      (**(code **)(iStack_5a0 + 0x4c))(auStack_598 + -6);
    }
    else {
      iStack_5ac = iStack_5a0;
    }
    FUN_004c38c0();
    FUN_00566090(iStack_5ac);
    iVar5 = 0;
    if (0 < iStack_5ac) {
      iVar6 = 0;
      do {
        FUN_00564f90(&ppuStack_59c,iStack_5a4);
        *(undefined4 *)(iVar6 + 0x10 + *(int *)(param_1 + 0x398)) = *param_2;
        *(int *)(iVar6 + 8 + *(int *)(param_1 + 0x398)) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x298;
      } while (iVar5 < iStack_5ac);
    }
    if (3 < iStack_5a4) {
      (*(code *)**(undefined4 **)(param_1 + 0x36d8))();
      (*(code *)ppuStack_59c[0xd])(param_1 + 0x36d8);
    }
    if (aiStack_4f8[0] < iStack_4ec) {
      (*(code *)ppuStack_59c[0x13])(&local_5a8);
      if (iStack_5ac == -0xb52e5a) {
        (*(code *)**(undefined4 **)(param_1 + 0x35a4))();
        (**(code **)(iStack_5a0 + 0x34))(param_1 + 0x35a4);
      }
      else {
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                  ("WARNING unable to find ground_paint_saved_magic for sco file");
        (**(code **)(*piVar4 + 0x2c))(param_1 + 0xb0);
      }
    }
    *(undefined1 *)(param_1 + 0x308) = 1;
    uStack_464 = 1;
  }
  ppuStack_59c = rglIO_Input_binary_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

