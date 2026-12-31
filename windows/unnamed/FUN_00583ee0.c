// FUN_00583ee0  Windows 0x583ee0

void FUN_00583ee0(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 local_108;
  undefined1 local_104 [260];
  
  FUN_00404380(local_104,0x104,&DAT_007c0dd8);
  local_108 = 0x104;
  FUN_004dd630(local_104,&local_108);
  pcVar2 = (char *)(*(int *)(DAT_008b82a0 + 0x6e0) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
  if (*pcVar2 == '\0') {
    FUN_004a5860(pcVar2 + 0x1b4);
  }
  uVar1 = FUN_00452f30();
  FUN_00404380(param_1,0x200,"%s/%s.txt",local_104,uVar1);
  return;
}

