// Request::ValidHostChar(char)  Linux 0x1076540

/* Request::ValidHostChar(char) */

bool Request::ValidHostChar(char param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = isalpha((int)param_1);
  bVar2 = true;
  if ((iVar1 == 0) && (9 < (int)param_1 - 0x30U)) {
    bVar2 = (byte)(param_1 - 0x2dU) < 2 || param_1 == ':';
  }
  return bVar2;
}

