// hkpConvexListAgent::switchToStreamMode(hkpConstraintOwner&)  Windows 0x68cc30

void __thiscall FUN_0068cc30(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x30);
  FUN_00701220(puVar1,*(undefined4 *)(param_1 + 8),param_2);
  *(undefined1 *)(param_1 + 0x84) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0x80000000;
  }
  FUN_006fb8c0(puVar1);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 0x86) = 0x19;
  return;
}

