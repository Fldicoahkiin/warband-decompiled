// FUN_00402d50  Windows 0x402d50

undefined4 __fastcall FUN_00402d50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_6c [27];
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    iVar2 = FUN_00402b30();
    if (iVar2 < 0) {
      FUN_00401550(0x8200000c,1);
      return 0x80004005;
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0x48);
  FUN_0040c840(param_1 + 0x1c,puVar1);
  iVar2 = FUN_0040e770(*(undefined4 *)(param_1 + 0xc0));
  if (iVar2 == 1) {
    puVar3 = local_6c;
    puVar4 = puVar1;
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(param_1 + 0xb4) = *(undefined1 *)puVar1;
    FUN_00402150();
    FUN_00402230();
    if (*(char *)(param_1 + 0xbb) == '\0') {
      *(undefined1 *)(param_1 + 0xbc) = 1;
      FUN_0040e890(1);
      FUN_0040e890(2);
    }
  }
  return 0;
}

