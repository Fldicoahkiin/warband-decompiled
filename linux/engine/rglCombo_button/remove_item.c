// rglCombo_button::remove_item(int const&)  Linux 0xf1f5a0

/* rglCombo_button::remove_item(int const&) */

void __thiscall rglCombo_button::remove_item(rglCombo_button *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  std::vector<rglString,std::allocator<rglString>>::_M_erase
            ((vector<rglString,std::allocator<rglString>> *)(this + 0x328),
             *(long *)(this + 0x328) + (long)*param_1 * 0x98);
  iVar2 = *(int *)(this + 0x300) + -2;
  iVar1 = *(int *)(this + 0x2f8);
  if (*(int *)(this + 0x2f8) <= iVar2) {
    iVar1 = iVar2;
  }
  *(int *)(this + 0x300) = *(int *)(this + 0x300) + -1;
                    /* WARNING: Could not recover jumptable at 0x00f1f5ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x88))(this,iVar1);
  return;
}

