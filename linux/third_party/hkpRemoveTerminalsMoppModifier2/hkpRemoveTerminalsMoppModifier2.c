// hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2(hkpMoppCode const*, hkBitField const&)  Linux 0x1237bc0

/* hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2(hkpMoppCode const*, hkBitField
   const&) */

void __thiscall
hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2
          (hkpRemoveTerminalsMoppModifier2 *this,hkpMoppCode *param_1,hkBitField *param_2)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  *(hkBitField **)(this + 0x30) = param_2;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  local_18 = 0x501502f9501502f9;
  uStack_10 = 0x501502f9501502f9;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkpRemoveTerminalsMoppModifier2_019c4970;
  *(undefined ***)(this + 0x10) = &PTR__hkpRemoveTerminalsMoppModifier2_019c49b8;
  local_28 = 0xd01502f9;
  uStack_24 = 0xd01502f9;
  uStack_20 = 0xd01502f9;
  uStack_1c = 0xd01502f9;
  hkMoppModifyVirtualMachine_queryAabb(param_1,&local_28,this + 0x10);
  *(undefined8 *)(this + 0x30) = 0;
  return;
}

