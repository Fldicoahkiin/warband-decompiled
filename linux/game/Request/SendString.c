// Request::SendString(int, rglString const&)  Linux 0x1076510

/* Request::SendString(int, rglString const&) */

void Request::SendString(int param_1,rglString *param_2)

{
  int iVar1;
  void *__buf;
  
  iVar1 = *(int *)(param_2 + 0x14);
  __buf = (void *)rglString::char_p(param_2);
  send(param_1,__buf,(long)iVar1,0);
  return;
}

