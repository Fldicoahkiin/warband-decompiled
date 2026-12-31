// FUN_006f4bb0  Windows 0x6f4bb0

void __fastcall FUN_006f4bb0(undefined4 param_1,int *param_2)

{
  ushort *in_EAX;
  
  if (*param_2 != 0) {
    *in_EAX = (1 - (*in_EAX >> 7 & 1)) * 0x10;
    if (1 < (byte)in_EAX[4]) {
      *in_EAX = 0x10;
      in_EAX[1] = 0;
      if ((byte)in_EAX[4] == 3) {
        *(undefined1 *)(in_EAX + 4) = 2;
        in_EAX[2] = in_EAX[3];
      }
    }
  }
  if ((param_2[1] != 0) &&
     (in_EAX[(byte)in_EAX[4]] = (1 - (in_EAX[(byte)in_EAX[4]] >> 7 & 1)) * 0x10,
     1 < *(byte *)((int)in_EAX + 9))) {
    in_EAX[(byte)in_EAX[4]] = 0x10;
    in_EAX[(byte)in_EAX[4] + 1] = 0;
    if (*(char *)((int)in_EAX + 9) == '\x03') {
      *(undefined1 *)((int)in_EAX + 9) = 2;
    }
  }
  return;
}

