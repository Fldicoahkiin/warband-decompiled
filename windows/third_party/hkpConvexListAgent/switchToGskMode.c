// hkpConvexListAgent::switchToGskMode(hkpConstraintOwner&)  Windows 0x68c590

void __thiscall FUN_0068c590(int param_1,undefined4 param_2)

{
  FUN_006fc9c0((undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 8),param_2);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x84) = 1;
  return;
}

