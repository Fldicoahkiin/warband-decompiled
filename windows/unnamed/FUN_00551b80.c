// FUN_00551b80  Windows 0x551b80

undefined4 __thiscall FUN_00551b80(int param_1,int *param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_008b84d0;
  local_4 = DAT_008b84d4;
  (**(code **)(*param_2 + 0x14))(&local_8);
  (**(code **)(*param_2 + 0x20))(param_1 + 4);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x70c);
  (**(code **)(*param_2 + 0x20))(&DAT_00861934);
  (**(code **)(*param_2 + 0x20))(&DAT_00861938);
  (**(code **)(*param_2 + 0x20))(&DAT_00861928);
  (**(code **)(*param_2 + 0x20))(&DAT_0086192c);
  (**(code **)(*param_2 + 0x20))(&DAT_00861930);
  FUN_005401f0(param_2);
  FUN_00542030(param_2);
  FUN_0053f030(param_2);
  FUN_0053f190(param_2);
  FUN_00545000(param_2);
  FUN_005401a0(param_2);
  FUN_00545050(param_2);
  FUN_005450a0(param_2);
  FUN_00547a70(param_2);
  FUN_005450f0(param_2);
  FUN_005519c0(param_2);
  FUN_00548190(param_2);
  FUN_005451c0(param_2);
  FUN_00545170(param_2);
  (**(code **)(*param_2 + 0x14))
            (*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x5e0 + *(int *)(param_1 + 0x140f0));
  (**(code **)(*param_2 + 0x14))
            (*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x5e8 + *(int *)(param_1 + 0x140f0));
  (**(code **)(*param_2 + 0x20))(param_1 + 0x6ec);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x6f4);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x6f0);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x6f8);
  return 0;
}

