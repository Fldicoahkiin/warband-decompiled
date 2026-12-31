// rglWidget_base::open_tooltip()  Windows 0x4655c0

void __fastcall FUN_004655c0(int param_1)

{
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  
  if (DAT_00dd83c1 == '\0') {
    *(undefined4 *)(param_1 + 0x178) = 2;
    DAT_00870bbc = 1;
    FUN_00456dc0(0,1);
    FUN_004633c0(&DAT_0086c2a8,(undefined4 *)(param_1 + 0xe8),0.02,-NAN,1.4013e-45);
    FUN_00459200(&local_10,&local_20,0);
    local_20 = (DAT_0086c2bc - local_10) + 0.01;
    local_1c = (DAT_0086c2c0 - local_c) + 0.01;
    FUN_0045b600(&local_20,0);
  }
  return;
}

