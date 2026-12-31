// Game_header::load(rglIO_Stream&)  Windows 0x57cbc0

undefined4 __thiscall FUN_0057cbc0(int param_1,int *param_2)

{
  int *piVar1;
  
  (**(code **)(*param_2 + 0x4c))(param_1 + 300);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x130) = 0;
  (**(code **)(*param_2 + 0x4c))((undefined4 *)(param_1 + 0x130));
  (**(code **)(*param_2 + 0x54))(param_1);
  piVar1 = (int *)(**(code **)(*param_2 + 0x54))(param_1 + 0x90);
  (**(code **)(*piVar1 + 0x4c))(param_1 + 0x120);
  (**(code **)(*param_2 + 0x38))(param_1 + 0x124);
  return 1;
}

