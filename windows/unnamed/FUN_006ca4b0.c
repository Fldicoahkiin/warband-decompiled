// FUN_006ca4b0  Windows 0x6ca4b0

void __thiscall FUN_006ca4b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x1d) != '\0') {
    local_2c = 0x20;
    local_20 = *(undefined2 *)(in_EAX + 0x10);
    local_2a = 0xffff;
    local_1c = *(undefined4 *)(in_EAX + 0x14);
    local_18 = *(undefined4 *)(in_EAX + 0x18);
    local_14 = *(undefined4 *)(in_EAX + 0x1c);
    local_30 = 5;
    local_2f = 0;
    local_2e = 2;
    FUN_00759350(param_3,&local_30,0);
  }
  return;
}

