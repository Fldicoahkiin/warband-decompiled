// Game::load_state(rglIO_Stream&)  Windows 0x5bbd60

void __thiscall FUN_005bbd60(int param_1,int *param_2)

{
  undefined4 unaff_ESI;
  undefined4 local_8 [2];
  
  (**(code **)(*param_2 + 0x40))(local_8);
  DAT_008b84d4 = local_8[0];
  DAT_008b84d0 = unaff_ESI;
  (**(code **)(*param_2 + 0x4c))(param_1 + 4);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x70c);
  if (0x470 < DAT_008b8538) {
    (**(code **)(*param_2 + 0x4c))(&DAT_00861934);
    (**(code **)(*param_2 + 0x4c))(&DAT_00861938);
    (**(code **)(*param_2 + 0x4c))(&DAT_00861928);
    (**(code **)(*param_2 + 0x4c))(&DAT_0086192c);
    (**(code **)(*param_2 + 0x4c))(&DAT_00861930);
  }
  FUN_0057cd20(param_2);
  FUN_005ac030(param_2);
  FUN_0057dd30(param_2);
  FUN_0057de80(param_2);
  FUN_005ad900(param_2);
  FUN_0057ccb0(param_2);
  FUN_005ad970(param_2);
  FUN_005ad9e0(param_2);
  FUN_005add20(param_2);
  FUN_005ada50(param_2);
  FUN_005b63c0(param_2);
  FUN_005b9bd0(param_2,0);
  FUN_005adc60(param_2);
  FUN_005adbc0(param_2);
  (**(code **)(*param_2 + 0x40))
            (*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x5e0 + *(int *)(param_1 + 0x140f0));
  (**(code **)(*param_2 + 0x40))
            (*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x5e8 + *(int *)(param_1 + 0x140f0));
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x6ec);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x6f4);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x6f0);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x6f8);
  return;
}

