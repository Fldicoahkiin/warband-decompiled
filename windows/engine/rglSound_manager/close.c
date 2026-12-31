// rglSound_manager::close()  Windows 0x450930

void __fastcall FUN_00450930(int param_1)

{
  FMOD::System::close(*(void **)(param_1 + 0xe58));
  return;
}

