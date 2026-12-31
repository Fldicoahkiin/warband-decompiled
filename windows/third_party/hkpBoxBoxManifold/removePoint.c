// hkpBoxBoxManifold::removePoint(int)  Windows 0x70eb90

void __thiscall FUN_0070eb90(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + param_2 * 4) =
       *(undefined4 *)(param_1 + -4 + (uint)*(byte *)(param_1 + 0x21) * 4);
  *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + -1;
  return;
}

