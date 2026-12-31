// rglString::~rglString()  Windows 0x452ed0

void __fastcall FUN_00452ed0(int param_1)

{
  if (*(void **)(param_1 + 4) != (void *)(param_1 + 0x10)) {
    _free(*(void **)(param_1 + 4));
  }
  return;
}

