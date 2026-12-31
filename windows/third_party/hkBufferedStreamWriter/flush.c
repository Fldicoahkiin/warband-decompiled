// hkBufferedStreamWriter::flush()  Windows 0x652ad0

void __thiscall FUN_00652ad0(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *unaff_retaddr;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 8) == 0) {
    *param_2 = 1;
    return;
  }
  uStack_4 = param_1;
  puVar1 = (undefined1 *)(**(code **)(**(int **)(param_1 + 8) + 0x18))((int)&uStack_4 + 3);
  *unaff_retaddr = *puVar1;
  return;
}

