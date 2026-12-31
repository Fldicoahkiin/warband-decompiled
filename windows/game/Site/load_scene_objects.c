// Site::load_scene_objects(int const&, bool const&)  Windows 0x565d30

void __thiscall FUN_00565d30(int param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  HANDLE hFindFile;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_5ac;
  undefined **local_5a8;
  int iStack_5a4;
  int iStack_5a0;
  undefined **appuStack_59c [37];
  undefined4 uStack_508;
  undefined1 uStack_504;
  undefined4 uStack_500;
  undefined1 uStack_4fc;
  int iStack_4f8;
  int iStack_4ec;
  undefined4 uStack_468;
  undefined1 uStack_464;
  undefined1 local_3d0 [144];
  CHAR local_340 [512];
  _WIN32_FIND_DATAA local_140;
  
  FUN_00452e40();
  uVar2 = FUN_00452f30();
  FUN_00404380(local_340,0x200,"%s.sco",uVar2);
  local_5a8 = (undefined **)0x200;
  FUN_004dd420(local_340,&local_5a8);
  if (*param_3 != '\0') {
    hFindFile = FindFirstFileA(local_340,&local_140);
    if (hFindFile != (HANDLE)0xffffffff) {
      FindClose(hFindFile);
      FUN_00453000(local_340);
      goto LAB_00565e6f;
    }
  }
  uVar2 = FUN_005651c0(local_3d0);
  FUN_00452fb0(uVar2);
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
  appuStack_59c[0] = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  uStack_504 = 0;
  uStack_500 = 0;
  uStack_464 = 1;
  uStack_468 = 0;
  uStack_508 = 0;
  uStack_4fc = 1;
  appuStack_59c[0] = rglInput_binary_file_stream::vftable;
  uVar2 = FUN_00452f30();
  cVar1 = FUN_0043b930(uVar2);
  if (cVar1 != '\0') {
    iStack_5a4 = 0;
    iStack_5ac = 0;
    (*(code *)appuStack_59c[0][0x13])(&iStack_5a0);
    if (iStack_5a0 == -0x2cd) {
      (*(code *)appuStack_59c[0][0x13])(&iStack_5a4);
      (**(code **)(iStack_5a0 + 0x4c))(appuStack_59c + -5);
    }
    else {
      iStack_5ac = iStack_5a0;
    }
    FUN_004c38c0();
    FUN_00566090(iStack_5ac);
    iVar4 = 0;
    if (0 < iStack_5ac) {
      iVar5 = 0;
      do {
        FUN_00564f90(appuStack_59c,iStack_5a4);
        *(undefined4 *)(iVar5 + 0x10 + *(int *)(param_1 + 0x398)) = *param_2;
        *(int *)(iVar5 + 8 + *(int *)(param_1 + 0x398)) = iVar4;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x298;
      } while (iVar4 < iStack_5ac);
    }
    if (3 < iStack_5a4) {
      (*(code *)**(undefined4 **)(param_1 + 0x36d8))();
      (*(code *)appuStack_59c[0][0xd])(param_1 + 0x36d8);
    }
    if (iStack_4f8 < iStack_4ec) {
      (*(code *)appuStack_59c[0][0x13])(&local_5a8);
      if (iStack_5ac == -0xb52e5a) {
        (*(code *)**(undefined4 **)(param_1 + 0x35a4))();
        (**(code **)(iStack_5a0 + 0x34))(param_1 + 0x35a4);
      }
      else {
        piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                  ("WARNING unable to find ground_paint_saved_magic for sco file");
        (**(code **)(*piVar3 + 0x2c))(param_1 + 0xb0);
      }
    }
    *(undefined1 *)(param_1 + 0x308) = 1;
    uStack_464 = 1;
  }
  appuStack_59c[0] = rglIO_Input_binary_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

