// rglWidget_base::check_event(rglWindow_event)  Windows 0x4588f0

bool __thiscall FUN_004588f0(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 0xd8) & param_2) != 0;
}

