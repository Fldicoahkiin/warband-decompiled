// hkResourceHandle::getType() const  Windows 0x658870

undefined * __fastcall FUN_00658870(int param_1)

{
  undefined *puVar1;
  
  puVar1 = *(undefined **)(param_1 + 0x14);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_00833824;
  }
  return puVar1;
}

