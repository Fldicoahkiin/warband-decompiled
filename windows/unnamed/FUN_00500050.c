// FUN_00500050  Windows 0x500050

void __thiscall FUN_00500050(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EDI;
  undefined4 *this;
  char cVar3;
  
  FUN_004fedb0();
  param_2[0x1f1] = *(int *)(param_1 + 0x9f8) + 1;
  param_2[0x1f2] = *(int *)(param_1 + 0x9fc) + 1;
  *param_2 = 0xd;
  iVar1 = 0;
  puVar2 = (undefined4 *)&DAT_02d54098;
  this = param_2 + 3;
  do {
    this[0x24] = iVar1;
    FUN_00452fb0(this,puVar2);
    cVar3 = (char)unaff_EDI;
    puVar2 = puVar2 + 0x2c;
    iVar1 = iVar1 + 1;
    this = this + 0x26;
  } while ((int)puVar2 < 0x2d54828);
  param_2[1] = 0xb;
  param_2[2] = 0xc;
  param_2[0x1c9] = 0xffffe18f;
  param_2[param_2[2] * 0x26 + 0x27] = 0xffffceeb;
  FUN_00453000(PTR_s_ground_elevation_00860f10);
  FUN_00453000(PTR_s_ground_leveling_00860f14);
  if ((0x1a4 < (int)param_2[0x1f1]) || (0x1a4 < (int)param_2[0x1f2])) {
    FUN_00455da0("Illegal terrain size",cVar3);
  }
  return;
}

