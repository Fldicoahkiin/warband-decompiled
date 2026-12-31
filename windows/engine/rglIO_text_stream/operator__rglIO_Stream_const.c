// rglIO_text_stream::operator<<(rglIO_Stream const&)  Windows 0x439d00

int * __fastcall FUN_00439d00(int *param_1)

{
  undefined1 uVar1;
  int unaff_EBX;
  int iVar2;
  undefined4 *unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x4c))(&local_4);
  (**(code **)*unaff_retaddr)();
  if (unaff_EBX == 0) {
    return param_1;
  }
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      uVar1 = *(undefined1 *)(param_1[0x2a] + param_1[0x29]);
      param_1[0x29] = param_1[0x29] + 1;
      FUN_00453220(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}

