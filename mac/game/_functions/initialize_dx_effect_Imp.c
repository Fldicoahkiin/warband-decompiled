// initialize_dx_effect_Imp()  macOS 0x100927e7e

void FUN_100927e7e(void)

{
  int iVar1;
  int iVar2;
  int local_20;
  int iStack_1c;
  
  DAT_101843a60 = 0x400;
  if (DAT_101465254 - 1U < 3) {
    DAT_101843a60 = *(int *)(&DAT_100b4ef9c + (long)(int)(DAT_101465254 - 1U) * 4);
  }
  iVar1 = DAT_101843a60;
  DAT_101843a5c = DAT_101843a60;
  _glGetIntegerv(0xd33,&local_20);
  _glGetIntegerv(0xd33,&iStack_1c);
  iVar2 = DAT_101843a60;
  if (iVar1 <= local_20) {
    _glGetIntegerv(0xd33,&local_20);
    _glGetIntegerv(0xd33,&iStack_1c);
    if (iVar2 <= iStack_1c) {
      return;
    }
  }
  _glGetIntegerv(0xd33,&local_20);
  _glGetIntegerv(0xd33,&iStack_1c);
  DAT_101843a5c = local_20;
  DAT_101843a60 = iStack_1c;
  return;
}

