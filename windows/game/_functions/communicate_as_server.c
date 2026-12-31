// communicate_as_server(void*)  Windows 0x47f050

void __fastcall FUN_0047f050(uint param_1)

{
  undefined1 auStackY_94 [128];
  
  while (DAT_0087c339 != '\0') {
    FUN_0046b610(1);
    param_1 = param_1 & 0xffffff;
    FUN_0046e970(DAT_0087c36c,auStackY_94 + 0x93);
    FUN_00497ef0(DAT_0087c36c);
    FUN_0046b630(1);
    Sleep(1);
  }
  FUN_0047ea90(param_1);
  DAT_0087c380 = 0;
  return;
}

