// hkBaseSystem::quit()  Windows 0x646b40

bool FUN_00646b40(void)

{
  char cVar1;
  bool bVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  bVar2 = false;
  if (DAT_02dad264 == '\x01') {
    FUN_00644690(0);
    FUN_00646a70();
    if ((DAT_02dad2d8 != '\0') && (PTR_FUN_008651e0 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_008651e0)();
      DAT_02dad2d8 = '\0';
    }
    if (DAT_02dad2d0 != 0) {
      FUN_00644640();
    }
    DAT_02dad2d0 = 0;
    if (DAT_02dad2d4 != 0) {
      FUN_00644640();
    }
    DAT_02dad2d4 = 0;
    FUN_00646780();
    cVar1 = (**(code **)(*DAT_02dad1f0 + 0x44))();
    if (cVar1 != '\0') {
      uStack_c = 0;
      uStack_8 = 0;
      iStack_4 = 0;
      (**(code **)(*DAT_02dad1f0 + 0x84))(0,1,&uStack_c);
      bVar2 = 0 < iStack_4;
      FUN_00651e60();
    }
    FUN_00644bb0(0);
    DAT_02dad264 = '\0';
  }
  return bVar2;
}

