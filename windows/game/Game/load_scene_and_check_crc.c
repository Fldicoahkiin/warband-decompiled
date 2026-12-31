// Game::load_scene_and_check_crc(int const&, rglString const&, unsigned long long const&, unsigned long long const&)  Windows 0x475e90

int __thiscall FUN_00475e90(int param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  undefined8 uVar5;
  undefined1 local_545;
  undefined4 local_544;
  _WIN32_FIND_DATAA local_540;
  CHAR local_400 [512];
  CHAR local_200 [512];
  
  if ((-1 < *param_2) && (*param_2 < *(int *)(param_1 + 0x14148))) {
    cVar2 = FUN_00453140(param_3);
    if (cVar2 != '\0') {
      uVar5 = FUN_0046cc60();
      if (((int)uVar5 == *param_4) && ((int)((ulonglong)uVar5 >> 0x20) == param_4[1])) {
        uVar5 = FUN_0046ccb0();
        if (((int)uVar5 == *param_5) && ((int)((ulonglong)uVar5 >> 0x20) == param_5[1])) {
          return *param_2;
        }
      }
    }
  }
  uVar3 = FUN_00452f30();
  FUN_00404380(local_200,0x200,"%s.sco",uVar3);
  local_544 = 0x200;
  FUN_004dd420(local_200,&local_544);
  uVar3 = FUN_00452f30();
  FUN_00404380(local_400,0x200,"%s.txt",uVar3);
  local_544 = 0x200;
  FUN_004dd420(local_400,&local_544);
  pvVar4 = FindFirstFileA(local_400,&local_540);
  if (pvVar4 != (HANDLE)0xffffffff) {
    FindClose(pvVar4);
    pvVar4 = FindFirstFileA(local_200,&local_540);
    if (pvVar4 != (HANDLE)0xffffffff) {
      FindClose(pvVar4);
      if (*(char *)(param_1 + 0x1414c) == '\0') {
        *(int *)(param_1 + 0x14148) = *(int *)(param_1 + 0x14148) + 1;
        *(undefined1 *)(param_1 + 0x1414c) = 1;
      }
      local_540.dwFileAttributes = (DWORD)rglIO_Stream::vftable;
      FUN_00452e40(&local_540.ftCreationTime.dwLowDateTime);
      FUN_00452e40((undefined4 *)(local_540.cFileName + 0x78));
      local_540.cFileName[0x6c] = '\0';
      local_540.cFileName[0x70] = '\0';
      local_540.cFileName[0x71] = '\0';
      local_540.cFileName[0x72] = '\0';
      local_540.cFileName[0x73] = '\0';
      local_540.cAlternateFileName[8] = '\x01';
      local_540.cAlternateFileName[4] = '\0';
      local_540.cAlternateFileName[5] = '\0';
      local_540.cAlternateFileName[6] = '\0';
      local_540.cAlternateFileName[7] = '\0';
      local_540.cFileName[0x68] = '\0';
      local_540.cFileName[0x69] = '\0';
      local_540.cFileName[0x6a] = '\0';
      local_540.cFileName[0x6b] = '\0';
      local_540.cFileName[0x74] = '\0';
      local_540.dwFileAttributes = (DWORD)rglInput_text_file_stream::vftable;
      cVar2 = FUN_00439d80(local_400);
      if (cVar2 != '\0') {
        FUN_00475cc0(&local_540);
        local_545 = 1;
        local_544 = 0;
        FUN_00565d30(&local_544,&local_545);
        if (*(char *)(*(int *)(param_1 + 0x14144) + *(int *)(param_1 + 0x14148) * 0x38b0 + -0x35a8)
            != '\0') {
          if ((*param_4 == 0 && param_4[1] == 0) && (*param_5 == 0 && param_5[1] == 0)) {
LAB_00476132:
            iVar1 = *(int *)(param_1 + 0x14148);
            FUN_0043abc0(&local_540.dwFileAttributes);
            return iVar1 + -1;
          }
          uVar5 = FUN_0046cc60();
          if (((int)uVar5 == *param_4) && ((int)((ulonglong)uVar5 >> 0x20) == param_4[1])) {
            uVar5 = FUN_0046ccb0();
            if (((int)uVar5 == *param_5) && ((int)((ulonglong)uVar5 >> 0x20) == param_5[1]))
            goto LAB_00476132;
          }
          FUN_0043abc0(&local_540.dwFileAttributes);
          return -1;
        }
      }
      local_540.dwFileAttributes = (DWORD)rglIO_Input_text_file_stream::vftable;
      FUN_00452ed0();
      FUN_00452ed0();
      return -2;
    }
  }
  return -1;
}

