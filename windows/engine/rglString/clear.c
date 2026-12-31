// rglString::clear()  Windows 0x453200

void __fastcall FUN_00453200(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(undefined1 **)(param_1 + 4) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 4) = 0;
  }
  return;
}

