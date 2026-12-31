// FUN_0042c100  Windows 0x42c100

undefined4 __fastcall FUN_0042c100(void *param_1)

{
  int iVar1;
  FILE *_File;
  int iVar2;
  size_t _Size;
  void *local_4;
  
  local_4 = param_1;
  if ((*(int *)((int)param_1 + 0x18af94) == 0) && (iVar1 = FUN_0042c070(), iVar1 < 0)) {
    return 0xffffffff;
  }
  if (*(int *)((int)param_1 + 0x180024) < 1) {
    return 0;
  }
  _Size = *(int *)((int)param_1 + 0x180024) * 0x30;
  iVar1 = -1;
  iVar2 = 0;
  do {
    if (-1 < iVar1) {
      if (iVar2 < 10) {
        return 0;
      }
      break;
    }
    iVar1 = (**(code **)(**(int **)((int)param_1 + 0x18af94) + 0x2c))
                      (*(int **)((int)param_1 + 0x18af94),0,_Size,&local_4,0x2000);
    if (-1 < iVar1) {
      _memcpy(local_4,(void *)((int)param_1 + 0x24),_Size);
      (**(code **)(**(int **)((int)param_1 + 0x18af94) + 0x30))(*(int **)((int)param_1 + 0x18af94));
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  DAT_00861a18 = 0;
  _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
  FUN_00404550(_File);
  _fclose(_File);
  FUN_0043e550();
  return 0xffffffff;
}

