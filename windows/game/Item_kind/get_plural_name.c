// Item_kind::get_plural_name() const  Windows 0x5426e0

int __fastcall FUN_005426e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60(0x812ccc);
  uVar1 = FUN_004544a0(local_90,local_120);
  iVar2 = FUN_004a5860(uVar1);
  FUN_00452ed0();
  FUN_00452ed0();
  if (iVar2 == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}

