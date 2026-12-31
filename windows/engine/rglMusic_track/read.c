// rglMusic_track::read(rglIO_Stream&, rglString const&)  Windows 0x4524d0

void __thiscall FUN_004524d0(uint *param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  uint uVar4;
  _WIN32_FIND_DATAA a_Stack_404 [3];
  
  param_1[0x28] = 0;
  (**(code **)(*param_2 + 0x54))(param_1 + 4);
  uVar2 = FUN_00452f30();
  uVar2 = FUN_00452f30(uVar2);
  FUN_00404380(a_Stack_404,0x400,"%smusic/%s",uVar2);
  pvVar3 = FindFirstFileA((LPCSTR)a_Stack_404,(LPWIN32_FIND_DATAA)((int)register0x00000010 + -0x544)
                         );
  if (pvVar3 == (HANDLE)0xffffffff) {
    uVar2 = FUN_00452f30();
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(a_Stack_404,0x400,"%sMusic/%s",uVar2);
    pvVar3 = FindFirstFileA((LPCSTR)a_Stack_404,
                            (LPWIN32_FIND_DATAA)((int)register0x00000010 + -0x544));
    if (pvVar3 == (HANDLE)0xffffffff) {
      uVar2 = FUN_00452f30();
      uVar2 = FUN_0056d320(uVar2);
      FUN_00404380(a_Stack_404,0x400,"%smusic/%s",uVar2);
      pvVar3 = FindFirstFileA((LPCSTR)a_Stack_404,
                              (LPWIN32_FIND_DATAA)((int)register0x00000010 + -0x544));
      if (pvVar3 == (HANDLE)0xffffffff) {
        uVar2 = FUN_00452f30();
        uVar2 = FUN_0056d320(uVar2);
        FUN_00404380(a_Stack_404,0x400,"%sMusic/%s",uVar2);
      }
      else {
        FindClose(pvVar3);
      }
    }
    else {
      FindClose(pvVar3);
    }
  }
  else {
    FindClose(pvVar3);
  }
  FUN_00453000(a_Stack_404);
  (**(code **)(*param_2 + 0x4c))(param_1);
  puVar1 = param_1 + 1;
  (**(code **)(*param_2 + 0x4c))(puVar1);
  *puVar1 = *puVar1 | *param_1;
  uVar4 = *param_1 & 0x3f;
  param_1[2] = uVar4;
  if (uVar4 == 0) {
    param_1[2] = 0x3f;
  }
  param_1[3] = *puVar1 & 0x3f | param_1[2];
  return;
}

