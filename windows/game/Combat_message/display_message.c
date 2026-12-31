// Combat_message::display_message()  Windows 0x4df7c0

void __fastcall FUN_004df7c0(int *param_1)

{
  uint uVar1;
  undefined1 local_2bd;
  int local_2bc;
  undefined1 local_2b8 [12];
  int local_2ac;
  undefined1 local_228 [552];
  
  uVar1 = param_1[2];
  FUN_004dee00(local_2b8);
  if ((0 < local_2ac) && (DAT_00dd83c0 != '\0')) {
    if ((DAT_00dd8048 == 1) || ((-1 < param_1[1] && (*(int *)(DAT_008b829c + 0x94) == param_1[1]))))
    {
      local_2bd = 0;
      local_2bc = (-(uint)(1 < uVar1) & 0x221177) - 0x221178;
      FUN_00462a70(local_2b8,&local_2bc,&local_2bd);
    }
    if (((DAT_00dd83c0 != '\0') && (0 < *param_1)) && ((DAT_00dd8048 == 3 || (DAT_00dd8048 == 2))))
    {
      FUN_0047d160();
      FUN_00481c80(local_228,param_1,param_1 + 2,param_1 + 3,param_1 + 0x23);
      FUN_0048afb0(local_228);
    }
  }
  FUN_00452ed0();
  return;
}

